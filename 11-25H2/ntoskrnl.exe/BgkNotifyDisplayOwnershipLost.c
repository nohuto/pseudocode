/*
 * XREFs of BgkNotifyDisplayOwnershipLost
 * Callers:
 *     <none>
 * Callees:
 *     BgkNotifyDisplayOwnershipChange
 *     MmMapIoSpaceEx
 */

PVOID __fastcall BgkNotifyDisplayOwnershipLost(__int64 a1)
{
  PVOID result; // rax

  if ( a1 )
  {
    qword_140E66068 = a1;
  }
  result = (PVOID)BgkNotifyDisplayOwnershipChange(0, (__int64)BgkpResetDisplay);
  if ( dword_140E3EF98 != 2 )
  {
    return MmMapIoSpaceEx((PHYSICAL_ADDRESS)655360LL, 0x20000uLL, 0x204u);
  }
  return result;
}
