/*
 * XREFs of LoadIconWithScaleDown
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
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
    {
      ProcAddress = GetProcAddress(v10, (LPCSTR)0x17D);
    }
    else
    {
      ProcAddress = 0LL;
    }
    qword_1807429D0 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    return ProcAddress(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  }
  else
  {
    return -2147467259;
  }
}
