/*
 * XREFs of _lambda_0e408ca3e05edea9ddea79374165990d_::_lambda_invoker_cdecl_ @ 0x18011E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x1801207E8 (-s_OnTimer@CShellExperienceDispatcher@@CAJXZ.c)
 */

void __fastcall lambda_0e408ca3e05edea9ddea79374165990d_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  HRESULT v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CoInitializeEx(0LL, 4u);
  if ( v3 >= 0 )
  {
    CShellExperienceDispatcher::s_OnTimer();
    CoUninitialize();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3AF,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v3);
    CShellExperienceDispatcher::s_OnTimer();
  }
}
