/*
 * XREFs of ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z @ 0x18021EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021DF08 (-GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV-$unique_ptr@VIStringFeedbac.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::UpdateWindowAndIgnore(
        PublicShellFeedbackBroker *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  char *v9; // rcx
  __int64 *StringFeedbackEngine; // rax
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = (char *)this - 16;
  try
  {
    StringFeedbackEngine = PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine((__int64)v9);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, char))(*(_QWORD *)*StringFeedbackEngine + 24LL))(
      *StringFeedbackEngine,
      a3,
      a4,
      a5,
      a6,
      a7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x175,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           v11);
  }
  return result;
}
