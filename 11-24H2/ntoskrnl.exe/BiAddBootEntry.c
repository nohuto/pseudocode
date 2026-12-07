/*
 * XREFs of BiAddBootEntry
 * Callers:
 *     BiCreateEfiEntry
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ZwAddBootEntry
 */

__int64 __fastcall BiAddBootEntry(PBOOT_ENTRY BootEntry, PULONG Id)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v5 = ZwAddBootEntry(BootEntry, Id);
    v4 = v5;
    if ( v5 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to add boot entry. Status: %x", (unsigned int)v5);
    }
    BiReleasePrivilege((__int64)&v7);
  }
  return (unsigned int)v4;
}
