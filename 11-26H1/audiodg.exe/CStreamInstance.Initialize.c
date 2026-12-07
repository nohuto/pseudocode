/*
 * XREFs of ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3195735353@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStreamInstance::Initialize(
        __int64 a1,
        DWORD a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int128 *a8,
        __int64 a9)
{
  __int64 v9; // rsi
  const struct _tlgProvider_t *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  HANDLE v17; // rax
  const char *v18; // r9
  __int64 v19; // rcx
  HANDLE v20; // rax
  __int64 v21; // rcx
  __int128 v22; // xmm0
  int v24[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v9 = a4;
  v25 = a4;
  v13 = AudioDgTelemetryProvider::Provider(a1);
  CPerfTracker::CPerfTracker(&PerformanceCount, v13, "SrvStreamInstance_Initialize", 0LL);
  *(_QWORD *)v24 = 0LL;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v14 = CoImpersonateClient();
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = OpenProcess(0x3000u, 0, a2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v24,
      v17);
    v19 = *(_QWORD *)v24;
    if ( ((*(_QWORD *)v24 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v20 = OpenProcess(0x2400u, 0, a2);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v24,
        v20);
      v19 = *(_QWORD *)v24;
    }
    if ( ((v19 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x49,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        v18);
    }
    CoRevertToSelf();
LABEL_9:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3195735353>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3195735353>::GetImpl'::`2'::impl) )
    {
      v14 = wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::CreateHandle(
              v21,
              v9,
              &v25);
      v15 = v14;
      if ( v14 < 0 )
      {
        v16 = 84LL;
        goto LABEL_12;
      }
      v9 = v25;
    }
    *(_QWORD *)(a1 + 80) = a5;
    *(_QWORD *)(a1 + 192) = a6;
    *(_DWORD *)(a1 + 112) = a3;
    *(_QWORD *)(a1 + 88) = v9;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (void **)(a1 + 136),
      (void **)v24);
    *(_QWORD *)(a1 + 200) = a7;
    v22 = *a8;
    *(_QWORD *)(a1 + 272) = a9;
    *(_OWORD *)(a1 + 208) = v22;
    PublishDeviceGraphWnfState();
    v15 = 0;
    goto LABEL_15;
  }
  v16 = 58LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v14);
LABEL_15:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v24);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v15;
}
