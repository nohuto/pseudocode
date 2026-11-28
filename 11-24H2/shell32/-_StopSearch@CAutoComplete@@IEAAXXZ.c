/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022F410
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800B47FC (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180441D10 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801D0810 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 */

void __fastcall CAutoComplete::_StopSearch(CAutoComplete *this)
{
  CACJobManager *v2; // rcx

  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)this + 154, 0LL));
  v2 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v2 )
    CACJobManager::StopSearch(v2);
}
