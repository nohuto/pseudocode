/*
 * XREFs of ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801D0810
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022F410 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x180441510 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CACJobManager::StopSearch(CACJobManager *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
    SetEvent(v1);
}
