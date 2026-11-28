/*
 * XREFs of ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801CA860
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800B8AB8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022BE60 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18044CC6C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x18044D540 (-Enable@CAutoComplete@@UEAAJH@Z.c)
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
