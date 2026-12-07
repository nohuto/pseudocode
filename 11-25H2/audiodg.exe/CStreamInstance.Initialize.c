/*
 * XREFs of ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3397061945@@@details@wil@@QEAA_NXZ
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
  void *v14; // rbx
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  HANDLE v17; // rax
  const char *v18; // r9
  HANDLE v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // esi
  __int128 v23; // xmm0
  int v25[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v9 = a4;
  v26 = a4;
  v13 = AudioDgTelemetryProvider::Provider(a1);
  CPerfTracker::CPerfTracker(&PerformanceCount, v13, "SrvStreamInstance_Initialize", 0LL);
  v14 = 0LL;
  *(_QWORD *)v25 = 0LL;
  if ( a2 )
  {
    v15 = CoImpersonateClient();
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        58LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_16;
    }
    v17 = OpenProcess(0x3000u, 0, a2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v25,
      v17);
    v14 = *(void **)v25;
    if ( ((*(_QWORD *)v25 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v19 = OpenProcess(0x2400u, 0, a2);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v25,
        v19);
      v14 = *(void **)v25;
    }
    if ( (((unsigned __int64)v14 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x49,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        v18);
    }
    CoRevertToSelf();
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3397061945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3397061945>::GetImpl'::`2'::impl) )
  {
    v21 = wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::CreateHandle(
            v20,
            v9,
            &v26);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        84LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v21);
      v16 = v22;
      goto LABEL_16;
    }
    v9 = v26;
  }
  *(_QWORD *)(a1 + 80) = a5;
  *(_QWORD *)(a1 + 192) = a6;
  *(_DWORD *)(a1 + 112) = a3;
  *(_QWORD *)(a1 + 88) = v9;
  if ( (int *)(a1 + 136) != v25 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(a1 + 136),
      v14);
    *(_QWORD *)v25 = 0LL;
  }
  *(_QWORD *)(a1 + 200) = a7;
  v23 = *a8;
  *(_QWORD *)(a1 + 272) = a9;
  *(_OWORD *)(a1 + 208) = v23;
  PublishDeviceGraphWnfState();
  v16 = 0;
LABEL_16:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v25);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v16;
}
