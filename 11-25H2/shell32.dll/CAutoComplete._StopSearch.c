/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 * Callees:
 *     ?StopSearch@CACJobManager@@QEAAXXZ
 */

void __fastcall CAutoComplete::_StopSearch(CAutoComplete *this)
{
  CACJobManager *v2; // rcx

  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)this + 154, 0LL));
  v2 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CACJobManager::StopSearch(v2);
  }
}
