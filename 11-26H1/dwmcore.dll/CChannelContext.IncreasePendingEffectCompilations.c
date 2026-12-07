/*
 * XREFs of ?IncreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 * Callers:
 *     ?ProcessUpdate@CCompiledEffectTemplate@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPILEDEFFECTTEMPLATE@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsCompositionThread@CComposition@@QEBA_NXZ
 */

void __fastcall CChannelContext::IncreasePendingEffectCompilations(CChannelContext *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CComposition::IsCompositionThread(this) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      474LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\channelcontext.cpp",
      v2);
  }
  if ( (*((_DWORD *)this + 34))++ == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      477LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\channelcontext.cpp",
      v2);
  }
}
