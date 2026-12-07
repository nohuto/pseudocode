/*
 * XREFs of ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAXXZ
 * Callers:
 *     ?ReevaluateGameModeOperation@CBtAudioResourceManagerBase@@IEAAXXZ
 *     std::_Func_impl_no_alloc__lambda_1507dc9f61c5d8e5e73777b0ef111e5c__void_::_Do_call
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_7221d4a040d55e9dfc0559924ec597ce_::operator()
 *     _lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_
 */

void __fastcall CBtAudioResourceManagerBase::RefreshStreamsOnDevice(CBtAudioResourceManagerBase *this)
{
  __int64 *v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_(&v4, (__int64)this);
  v2 = lambda_7221d4a040d55e9dfc0559924ec597ce_::operator()(v1);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1625LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
      (const char *)(unsigned int)v2);
  }
}
