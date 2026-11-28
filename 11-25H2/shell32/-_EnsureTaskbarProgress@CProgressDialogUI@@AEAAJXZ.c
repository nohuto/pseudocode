/*
 * XREFs of ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1801A20D4
 * Callers:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1801A1E20 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180384E08 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1803872D8 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x180388190 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialogUI::_EnsureTaskbarProgress(CProgressDialogUI *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 272);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, ppv);
  return result;
}
