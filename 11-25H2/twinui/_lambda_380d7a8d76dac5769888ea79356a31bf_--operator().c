/*
 * XREFs of _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x18036B5A0
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_380d7a8d76dac5769888ea79356a31bf___::NotifyFailure @ 0x18036CC50 (wil--details--ThreadFailureCallbackFn__lambda_380d7a8d76dac5769888ea79356a31bf___--NotifyFailure.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003DEB0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x18012C244 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180369618 (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18036C540 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x18036C5EC (-LogAppDefaultInfoNoFail@@YAXPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ @ 0x18036DFFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerify_ea_18036DFFC.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_380d7a8d76dac5769888ea79356a31bf_::operator()(void *a1, __int64 a2)
{
  char IsEnabled; // al
  __int64 v4; // rdx
  __int64 v5; // rdx
  DWORD CurrentProcessId; // eax
  char *v7; // rax
  __int64 v8; // rdx
  DWORD v9; // eax
  char *v10; // rax
  char v11; // al
  __int64 v12; // r8
  __int64 v13; // rdx
  void *v15; // [rsp+40h] [rbp+10h] BYREF
  void *v16; // [rsp+50h] [rbp+20h] BYREF

  v15 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl);
    v4 = *(unsigned int *)(a2 + 8);
    if ( IsEnabled )
    {
      LogAppDefaultInfoNoFail(L"SetDefault-Error: %#X", v4);
      v5 = *(_QWORD *)(a2 + 128);
      if ( *(_QWORD *)(a2 + 56) )
        LogAppDefaultInfoNoFail(
          L"SetDefault-Error: %hs(%u)\\%hs!%p",
          *(_QWORD *)(a2 + 56),
          *(unsigned int *)(a2 + 64),
          v5,
          *(_QWORD *)(a2 + 136));
      else
        LogAppDefaultInfoNoFail(L"SetDefault-Error: %hs!%p", v5, *(_QWORD *)(a2 + 136));
      if ( *(_QWORD *)(a2 + 72) )
        LogAppDefaultInfoNoFail(L"CallContext:[%hs]");
      CurrentProcessId = GetCurrentProcessId();
      v7 = (char *)OpenProcess(0x1000u, 0, CurrentProcessId);
      v16 = v7;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v15 = 0LL;
        if ( (int)wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(v7) >= 0 )
          LogAppDefaultInfoNoFail(L"SetDefault-Error: process=%ls", v15);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
      }
    }
    else
    {
      LogAppDefaultInfo(L"SetDefault-Error: %#X", v4);
      v8 = *(_QWORD *)(a2 + 128);
      if ( *(_QWORD *)(a2 + 56) )
        LogAppDefaultInfo(
          L"SetDefault-Error: %hs(%u)\\%hs!%p",
          *(_QWORD *)(a2 + 56),
          *(unsigned int *)(a2 + 64),
          v8,
          *(_QWORD *)(a2 + 136));
      else
        LogAppDefaultInfo(L"SetDefault-Error: %hs!%p", v8, *(_QWORD *)(a2 + 136));
      if ( *(_QWORD *)(a2 + 72) )
        LogAppDefaultInfo(L"CallContext:[%hs]");
      v9 = GetCurrentProcessId();
      v10 = (char *)OpenProcess(0x1000u, 0, v9);
      v16 = v10;
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v15 = 0LL;
        if ( (int)wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(v10) >= 0 )
          LogAppDefaultInfo(L"SetDefault-Error: process=%ls", v15);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
      }
    }
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&v16);
  }
  else
  {
    v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetImpl'::`2'::impl);
    v12 = *(unsigned int *)(a2 + 8);
    v13 = *(unsigned int *)(a2 + 64);
    if ( v11 )
      LogAppDefaultInfoNoFail(L"SetDefault-Error(%d): %#X", v13, v12);
    else
      LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", v13, v12);
  }
  return 0;
}
