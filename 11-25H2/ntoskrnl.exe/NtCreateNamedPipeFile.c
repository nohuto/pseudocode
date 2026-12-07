/*
 * XREFs of NtCreateNamedPipeFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     IopCreateFile
 */

NTSTATUS NtCreateNamedPipeFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        ULONG NamedPipeType,
        ULONG ReadMode,
        ULONG CompletionMode,
        ULONG MaximumInstances,
        ULONG InboundQuota,
        ULONG OutboundQuota,
        PLARGE_INTEGER DefaultTimeout)
{
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-68h]
  _DWORD v16[6]; // [rsp+80h] [rbp-38h] BYREF
  LONGLONG QuadPart; // [rsp+98h] [rbp-20h]
  char v18; // [rsp+A0h] [rbp-18h]
  int v19; // [rsp+A1h] [rbp-17h]
  __int16 v20; // [rsp+A5h] [rbp-13h]
  char v21; // [rsp+A7h] [rbp-11h]

  QuadPart = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( DefaultTimeout )
  {
    v18 = 1;
    if ( KeGetCurrentThread()->PreviousMode )
    {
      if ( ((unsigned __int8)DefaultTimeout & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      QuadPart = DefaultTimeout->QuadPart;
    }
    else
    {
      QuadPart = DefaultTimeout->QuadPart;
    }
  }
  else
  {
    v18 = 0;
  }
  v16[0] = NamedPipeType;
  v16[1] = ReadMode;
  v16[2] = CompletionMode;
  v16[3] = MaximumInstances;
  v16[4] = InboundQuota;
  v16[5] = OutboundQuota;
  LODWORD(NumberOfBytes) = 0;
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (NTSTATUS *)&IoStatusBlock->0,
           0LL,
           0,
           ShareAccess,
           CreateDisposition,
           CreateOptions,
           0LL,
           NumberOfBytes,
           1,
           v16,
           0,
           0,
           0LL);
}
