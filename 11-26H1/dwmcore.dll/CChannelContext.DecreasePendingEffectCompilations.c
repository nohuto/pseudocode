/*
 * XREFs of ?DecreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsCompositionThread@CComposition@@QEBA_NXZ
 */

void __fastcall CChannelContext::DecreasePendingEffectCompilations(CChannelContext *this)
{
  const char *v2; // r9
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CComposition::IsCompositionThread(this) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      483LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\channelcontext.cpp",
      v2);
  }
  v3 = *((_DWORD *)this + 34);
  if ( !v3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      485LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\channelcontext.cpp",
      v2);
  }
  *((_DWORD *)this + 34) = v3 - 1;
}
