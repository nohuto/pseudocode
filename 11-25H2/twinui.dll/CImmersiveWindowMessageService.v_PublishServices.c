/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  __int64 v4; // rax
  signed int Error; // eax
  unsigned int v6; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = SHCreateWorkerWindowW(
         (__int64)CImmersiveWindowMessageService::s_MessageMsgWndProc,
         0LL,
         0LL,
         0LL,
         0LL,
         (__int64)this - 40);
  *((_QWORD *)this + 26) = v4;
  if ( v4 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 8) + 128LL))((char *)this + 64);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          268LL,
          (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
          (const char *)(unsigned int)v8);
      }
    }
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v6 = Error;
    if ( Error < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        262LL,
        (__int64)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
        (const char *)(unsigned int)Error);
    }
    return v6;
  }
}
