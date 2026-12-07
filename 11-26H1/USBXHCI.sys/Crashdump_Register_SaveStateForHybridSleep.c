/*
 * XREFs of Crashdump_Register_SaveStateForHybridSleep
 * Callers:
 *     Crashdump_Cleanup
 * Callees:
 *     <none>
 */

__int64 __fastcall Crashdump_Register_SaveStateForHybridSleep(__int64 a1)
{
  _DWORD *v1; // rdi
  int v2; // eax
  unsigned int i; // ebx
  int v4; // eax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = *(_DWORD **)(*(_QWORD *)a1 + 32LL);
  v2 = v1[1];
  if ( (v2 & 1) == 0 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Controller not halted\n");
    return 3221225666LL;
  }
  if ( (v2 & 0x300) != 0 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Controller State Save or Restore operation in progress\n");
    return 3221225666LL;
  }
  *v1 |= 0x100u;
  _InterlockedOr(v6, 0);
  for ( i = 0; i < 0x14; ++i )
  {
    v4 = v1[1];
    if ( (v4 & 0x400) != 0 )
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Controller State Save failed\n");
      v1[1] = 1024;
      _InterlockedOr(v6, 0);
      return 3221225666LL;
    }
    if ( (v4 & 0x100) == 0 )
    {
      DbgPrintEx(0x93u, 3u, "XHCIDUMP: Controller State Save successful\n");
      return 0LL;
    }
    KeStallExecutionProcessor(0xC8u);
  }
  if ( i != 20 )
  {
    return 0LL;
  }
  DbgPrintEx(0x93u, 1u, "XHCIDUMP: Controller State Save failed to complete\n");
  return 3221225653LL;
}
