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
  BgpFoDestroy(0LL);
  if ( qword_140EF0698 )
  {
    BgpFoDestroy(qword_140EF0698);
    if ( *(_QWORD *)qword_140EF0698 && (*(_DWORD *)(qword_140EF0698 + 12) & 1) == 0 )
    {
      BgpFwFreeMemory(*(_QWORD *)qword_140EF0698);
    }
    BgpFwFreeMemory(qword_140EF0698);
    qword_140EF0698 = 0LL;
  }
  if ( qword_140EF0620 )
  {
    BgpFwFreeMemory(qword_140EF0620);
    qword_140EF0620 = 0LL;
    BgpFwInitializeReservePool(0LL, 0, 0LL);
    qword_140EF06A0 = 0LL;
    qword_140EF06B8 = 0LL;
    qword_140EF06B0 = 0LL;
  }
  BgpFwLibraryDisable();
  ResFwBackgroundTransition(2);
  dword_140EF05F0 = 0;
  return 0LL;
}
