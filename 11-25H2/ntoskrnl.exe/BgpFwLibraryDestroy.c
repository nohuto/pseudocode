/*
 * XREFs of BgpFwLibraryDestroy
 * Callers:
 *     BgkDestroy
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpFoDestroy
 *     BgpFwFreeMemory
 *     BgpFwInitializeReservePool
 *     BgpFwLibraryDisable
 *     ResFwBackgroundTransition
 */

__int64 BgpFwLibraryDestroy()
{
  __int64 v0; // rdx

  BgpFoDestroy(0LL);
  if ( qword_140EF06D8 )
  {
    BgpFoDestroy(qword_140EF06D8);
    if ( *(_QWORD *)qword_140EF06D8 && (*(_DWORD *)(qword_140EF06D8 + 12) & 1) == 0 )
    {
      BgpFwFreeMemory(*(_QWORD *)qword_140EF06D8);
    }
    BgpFwFreeMemory(qword_140EF06D8);
    qword_140EF06D8 = 0LL;
  }
  if ( qword_140EF0660 )
  {
    BgpFwFreeMemory(qword_140EF0660);
    qword_140EF0660 = 0LL;
    BgpFwInitializeReservePool(0LL, 0, 0LL);
    qword_140EF06E0 = 0LL;
    qword_140EF06F8 = 0LL;
    qword_140EF06F0 = 0LL;
  }
  BgpFwLibraryDisable();
  ResFwBackgroundTransition(2, v0);
  dword_140EF0630 = 0;
  return 0LL;
}
