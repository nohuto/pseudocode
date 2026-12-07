/*
 * XREFs of BiModifyBootEntry
 * Callers:
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ZwModifyBootEntry
 */

__int64 __fastcall BiModifyBootEntry(PBOOT_ENTRY BootEntry)
{
  NTSTATUS v2; // ebx
  NTSTATUS v3; // eax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = BiAcquirePrivilege(0x16u, (__int64)&v5);
  if ( v2 >= 0 )
  {
    v3 = ZwModifyBootEntry(BootEntry);
    v2 = v3;
    if ( v3 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to modify boot entry 0x%x. Status: %x", BootEntry->Id, (unsigned int)v3);
    }
    BiReleasePrivilege((__int64)&v5);
  }
  return (unsigned int)v2;
}
