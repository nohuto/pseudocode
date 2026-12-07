/*
 * XREFs of ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 */

__int64 __fastcall CStatusBarModuleInner::Notify(IUnknown **this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"StatusBar_Visible") )
  {
    if ( !StrCmpICW(a2, L"SettingsChanged") )
    {
      CStatusBarModuleInner::_UpdateViewButtons((CStatusBarModuleInner *)(this - 28));
    }
  }
  else
  {
    CStatusBarModuleInner::_UpdateVisibility(this - 28, 0);
  }
  return 0LL;
}
