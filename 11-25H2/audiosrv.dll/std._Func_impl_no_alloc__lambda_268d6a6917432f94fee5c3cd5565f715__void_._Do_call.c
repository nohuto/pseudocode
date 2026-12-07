/*
 * XREFs of std::_Func_impl_no_alloc__lambda_268d6a6917432f94fee5c3cd5565f715__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddEffectPackConfigurationToEndpoints@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_268d6a6917432f94fee5c3cd5565f715__void_::_Do_call(__int64 a1)
{
  struct _GUID v1; // xmm0
  EffectPackConfigurationManager *v2; // rcx
  int v3; // eax
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(struct _GUID *)(a1 + 16);
  v2 = *(EffectPackConfigurationManager **)(a1 + 8);
  v4 = v1;
  v3 = EffectPackConfigurationManager::AddEffectPackConfigurationToEndpoints(v2, &v4);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      311LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
      (const char *)(unsigned int)v3);
  }
}
