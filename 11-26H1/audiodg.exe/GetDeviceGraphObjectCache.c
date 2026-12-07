/*
 * XREFs of ?GetDeviceGraphObjectCache@@YAJPEAUIUnknown@@PEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall GetDeviceGraphObjectCache(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        struct tWAVEFORMATEX *a5,
        struct IDeviceGraphObjectCache **a6)
{
  int DeviceGraphObjectCacheManager; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64, const struct _tlgProvider_t *); // rbx
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  int v15; // eax
  struct IDeviceGraphObjectCache *v16; // rax
  int v18[2]; // [rsp+30h] [rbp-48h] BYREF
  struct IDeviceGraphObjectCacheManager *v19; // [rsp+38h] [rbp-40h] BYREF
  int v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+48h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-28h] BYREF
  float nSamplesPerSec; // [rsp+58h] [rbp-20h]
  int nChannels; // [rsp+5Ch] [rbp-1Ch]
  int v25; // [rsp+60h] [rbp-18h]
  int v26; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v20 = a4;
  *a6 = 0LL;
  v19 = 0LL;
  DeviceGraphObjectCacheManager = GetDeviceGraphObjectCacheManager(&v19);
  v10 = DeviceGraphObjectCacheManager;
  if ( DeviceGraphObjectCacheManager >= 0 )
  {
    v21 = 0LL;
    (**(void (__fastcall ***)(struct IDeviceGraphObjectCacheManager *, GUID *, __int64 *))v19)(
      v19,
      &GUID_bba447bc_0c11_4b7a_ba32_c5284a54692f,
      &v21);
    v11 = v21;
    v12 = *(void (__fastcall **)(__int64, const struct _tlgProvider_t *))(*(_QWORD *)v21 + 24LL);
    v14 = AudioDgTelemetryProvider::Provider(v13);
    v12(v11, v14);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v21);
    v26 = 0;
    v22 = a3;
    nSamplesPerSec = (float)(int)a5->nSamplesPerSec;
    nChannels = a5->nChannels;
    v25 = v20;
    *(_QWORD *)v18 = 0LL;
    v15 = (*(__int64 (__fastcall **)(struct IDeviceGraphObjectCacheManager *, const unsigned __int16 *, __int64 *, struct IUnknown *, int *))(*(_QWORD *)v19 + 24LL))(
            v19,
            a2,
            &v22,
            a1,
            v18);
    v10 = v15;
    if ( v15 >= 0 )
    {
      v16 = *(struct IDeviceGraphObjectCache **)v18;
      *(_QWORD *)v18 = 0LL;
      *a6 = v16;
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v18);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        229LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v15);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v18);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      214LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCacheManager);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v19);
  return v10;
}
