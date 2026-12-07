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
  _SLIST_ENTRY v16; // [rsp+80h] [rbp-38h] BYREF
  ULONG v17; // [rsp+90h] [rbp-28h]
  ULONG v18; // [rsp+94h] [rbp-24h]
  LONGLONG QuadPart; // [rsp+98h] [rbp-20h]
  char v20; // [rsp+A0h] [rbp-18h]
  int v21; // [rsp+A1h] [rbp-17h]
  __int16 v22; // [rsp+A5h] [rbp-13h]
  char v23; // [rsp+A7h] [rbp-11h]

  QuadPart = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( DefaultTimeout )
  {
    v20 = 1;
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
    v20 = 0;
  }
  LODWORD(v16.Next) = NamedPipeType;
  HIDWORD(v16.Next) = ReadMode;
  *((_DWORD *)&v16.Next + 2) = CompletionMode;
  *((_DWORD *)&v16.Next + 3) = MaximumInstances;
  v17 = InboundQuota;
  v18 = OutboundQuota;
  LODWORD(NumberOfBytes) = 0;
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (_SLIST_ENTRY *)ObjectAttributes,
           (NTSTATUS *)&IoStatusBlock->0,
           0LL,
           0,
           ShareAccess,
           CreateDisposition,
           CreateOptions,
           0LL,
           NumberOfBytes,
           1,
           &v16,
           0,
           0,
           0LL);
}
