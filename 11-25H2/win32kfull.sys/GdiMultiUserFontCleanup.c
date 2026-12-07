/*
 * XREFs of GdiMultiUserFontCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?bCleanupFontTable@@YAHPEAPEAVPFT@@@Z
 *     ?CleanUpEUDC@@YAXXZ
 *     ?vCleanUpFntCache@@YAXXZ
 *     ?vCleanupPrintKViewList@@YAXXZ
 */

void __fastcall GdiMultiUserFontCleanup(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  struct PFT **v3; // rcx

  CleanUpEUDC(a1);
  v2 = *(_QWORD *)(W32GetSessionState(v1) + 96);
  if ( *(_QWORD *)(v2 + 20408) )
  {
    bCleanupFontTable((struct PFT **)(v2 + 20408));
  }
  if ( *(_QWORD *)(v2 + 20416) )
  {
    bCleanupFontTable((struct PFT **)(v2 + 20416));
  }
  v3 = (struct PFT **)(v2 + 20424);
  if ( *(_QWORD *)(v2 + 20424) )
  {
    bCleanupFontTable(v3);
  }
  if ( *(_QWORD *)(v2 + 24032) )
  {
    vCleanupPrintKViewList((__int64)v3);
  }
  vCleanUpFntCache((__int64)v3);
}
