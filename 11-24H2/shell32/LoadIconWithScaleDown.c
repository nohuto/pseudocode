/*
 * XREFs of LoadIconWithScaleDown @ 0x1800317E0
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180030BEC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x18019FC10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1801A110C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801B5580 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18028356C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804A5A44 (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051523C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  FARPROC ProcAddress; // rax
  HMODULE v10; // rcx

  ProcAddress = (FARPROC)qword_1807429D0;
  if ( qword_1807429D0 == -1 )
  {
    v10 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v10 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v10, (LPCSTR)0x17D);
    else
      ProcAddress = 0LL;
    qword_1807429D0 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))ProcAddress)(
             hinst,
             pszName,
             (unsigned int)cx,
             (unsigned int)cy,
             phico);
  else
    return -2147467259;
}
