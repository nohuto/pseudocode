/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022BE60
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18009EAF8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x18009FA3C (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18009FBBC (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801DBFD0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x18044DD40 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801CA860 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 */

void __fastcall CAutoComplete::_StopSearch(CAutoComplete *this)
{
  CACJobManager *v2; // rcx

  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)this + 154, 0LL));
  v2 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v2 )
    CACJobManager::StopSearch(v2);
}
