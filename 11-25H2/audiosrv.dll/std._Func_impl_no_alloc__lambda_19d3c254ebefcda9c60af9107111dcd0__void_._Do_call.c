/*
 * XREFs of std::_Func_impl_no_alloc__lambda_19d3c254ebefcda9c60af9107111dcd0__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RemoveEffectPackConfigurationFromEndpoints@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_19d3c254ebefcda9c60af9107111dcd0__void_::_Do_call(struct _GUID *a1)
{
  int v1; // eax
  struct _GUID v2; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1[1];
  v1 = EffectPackConfigurationManager::RemoveEffectPackConfigurationFromEndpoints(
         (EffectPackConfigurationManager *)a1,
         &v2);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      69LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
      (const char *)(unsigned int)v1);
  }
}
