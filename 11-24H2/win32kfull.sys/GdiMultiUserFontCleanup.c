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

void __fastcall GdiMultiUserFontCleanup(int a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  int v4; // edx
  __int64 v5; // rbx
  struct PFT **v6; // rcx

  CleanUpEUDC(a1, a2);
  v5 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96);
  if ( *(_QWORD *)(v5 + 20408) )
  {
    bCleanupFontTable((struct PFT **)(v5 + 20408), v4);
  }
  if ( *(_QWORD *)(v5 + 20416) )
  {
    bCleanupFontTable((struct PFT **)(v5 + 20416), v4);
  }
  v6 = (struct PFT **)(v5 + 20424);
  if ( *(_QWORD *)(v5 + 20424) )
  {
    bCleanupFontTable(v6, v4);
  }
  if ( *(_QWORD *)(v5 + 24032) )
  {
    vCleanupPrintKViewList((int)v6, v4);
  }
  vCleanUpFntCache((int)v6, v4);
}
