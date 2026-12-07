/*
 * XREFs of NtCreateMailslotFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     IopCreateFile
 */

NTSTATUS NtCreateMailslotFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CreateOptions,
        ULONG MailslotQuota,
        ULONG MaximumMessageSize,
        PLARGE_INTEGER ReadTimeout)
{
  SIZE_T v9; // [rsp+50h] [rbp-58h]
  __int64 v10[2]; // [rsp+80h] [rbp-28h] BYREF
  __int64 v11; // [rsp+90h] [rbp-18h]

  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  if ( ReadTimeout )
  {
    LOBYTE(v11) = 1;
    if ( KeGetCurrentThread()->PreviousMode )
    {
      if ( ((unsigned __int8)ReadTimeout & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v10[1] = ReadTimeout->QuadPart;
    }
    else
    {
      v10[1] = ReadTimeout->QuadPart;
    }
  }
  LODWORD(v10[0]) = MailslotQuota;
  HIDWORD(v10[0]) = MaximumMessageSize;
  LODWORD(v9) = 0;
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (_SLIST_ENTRY *)ObjectAttributes,
           (NTSTATUS *)&IoStatusBlock->0,
           0LL,
           0,
           3,
           2u,
           CreateOptions,
           0LL,
           v9,
           2,
           (_SLIST_ENTRY *)v10,
           0,
           0,
           0LL);
}
