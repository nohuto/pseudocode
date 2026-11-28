/*
 * XREFs of ?s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180224DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x180021FE4 (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 */

LRESULT __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  HWND *v9; // [rsp+20h] [rbp-38h] BYREF
  HWND v10; // [rsp+28h] [rbp-30h] BYREF
  UINT v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+34h] [rbp-24h]
  WPARAM v13; // [rsp+38h] [rbp-20h]
  LPARAM v14; // [rsp+40h] [rbp-18h]

  if ( Msg == 2 )
  {
    PostQuitMessage(0);
  }
  else if ( Msg == 26 || Msg == 1028 )
  {
    v10 = hWnd;
    v12 = 0;
    v11 = Msg;
    v9 = &v10;
    v13 = wParam;
    v14 = lParam;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
      (_OWORD **)&v9);
    return 0LL;
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
