/*
 * XREFs of ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetImpressum(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  CSettingsManager *v6; // rcx

  *a2 = 0LL;
  *a3 = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( (int)result >= 0 )
  {
    return CSettingsManager::ReadSettingsStrings(
             v6,
             L"ConnectedSearchImpressumTitle",
             L"ConnectedSearchImpressumUrl",
             a2,
             a3);
  }
  return result;
}
