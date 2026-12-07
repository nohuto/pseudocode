/*
 * XREFs of ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ
 * Callers:
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusService::_EnsureImmersiveServiceProvider(COperationStatusService *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 344);
  result = 0;
  if ( !*ppv )
  {
    return CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
  }
  return result;
}
