/*
 * XREFs of ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateBridgeToApo@CPipeInstance@@QEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetDeviceGraphObjectCache@@YAJPEAUIUnknown@@PEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAudioStreamDirection@@YAJW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::CreateBridgeStreamToTargetStreamGroup(
        CStreamInstance *this,
        struct BRIDGE_STREAM_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IStreamGroup *a4,
        struct SYSTEM_AUDIO_STREAM *a5)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, struct IAudioProcessingObject **); // rsi
  struct IAudioProcessingObject *v13; // rcx
  int v14; // eax
  struct SYSTEM_AUDIO_STREAM *v15; // rbx
  void *v16; // rax
  int DeviceGraphObjectCache; // esi
  struct CPipeInstance *v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  CPipeInstance *v22; // rbx
  struct SYSTEM_AUDIO_STREAM *v23; // r9
  struct IDeviceGraphObjectCache **v25; // [rsp+28h] [rbp-58h]
  struct IDeviceGraphObjectCache *v26; // [rsp+50h] [rbp-30h] BYREF
  CPipeInstance *v27; // [rsp+58h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+60h] [rbp-20h] BYREF
  __int128 v29; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IAudioProcessingObject *v31; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+38h] BYREF

  v27 = 0LL;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v28 = v9;
  *((_DWORD *)a5 + 236) = 0;
  if ( a2 )
  {
    v10 = ValidateAudioStreamDirection(*(_DWORD *)a2);
    if ( v10 < 0 )
    {
      goto LABEL_4;
    }
    v31 = 0LL;
    v32 = 0LL;
    (**(void (__fastcall ***)(struct IStreamGroup *, GUID *, __int64 *))a4)(
      a4,
      &GUID_78c8e80a_c79b_465b_be08_cd0c3ec0edda,
      &v32);
    v11 = v32;
    if ( v32 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, struct IAudioProcessingObject **))(*(_QWORD *)v32 + 24LL);
      v13 = v31;
      v31 = 0LL;
      if ( v13 )
      {
        ((void (__fastcall *)(struct IAudioProcessingObject *))v13->lpVtbl->Release)(v13);
      }
      v14 = v12(v11, &v31);
      v10 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          590LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)v14);
LABEL_10:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v32);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
        goto LABEL_33;
      }
    }
    if ( v31 )
    {
      v15 = 0LL;
      a5 = 0LL;
      if ( *((_DWORD *)a2 + 17) )
      {
        v16 = CoTaskMemAlloc(*((unsigned int *)a2 + 17));
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&a5,
          v16);
        v15 = a5;
        if ( !a5 )
        {
          v10 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            599LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
            (const char *)0x8007000ELL);
LABEL_15:
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&a5,
            0LL);
          goto LABEL_10;
        }
        memcpy_0(a5, *((const void **)a2 + 9), *((unsigned int *)a2 + 17));
      }
      v26 = 0LL;
      DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                                 a3,
                                 *((const unsigned __int16 **)a2 + 7),
                                 *((_QWORD *)a2 + 6),
                                 *((_DWORD *)a2 + 2) == 1,
                                 (struct tWAVEFORMATEX *)v15,
                                 &v26);
      if ( DeviceGraphObjectCache < 0 )
      {
        v19 = 604LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)DeviceGraphObjectCache);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&a5,
          0LL);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v32);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
        v10 = DeviceGraphObjectCache;
        goto LABEL_33;
      }
      v20 = CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo(
              v26,
              a2,
              v31,
              v18,
              (struct tWAVEFORMATEX *)v15,
              (struct SYSTEM_AUDIO_STREAM *)v25,
              &v27);
      v10 = v20;
      if ( v20 < 0 )
      {
        v21 = 613LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)v20);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
        goto LABEL_15;
      }
      v22 = v27;
      DeviceGraphObjectCache = CPipeInstance::Initialize(v27);
      if ( DeviceGraphObjectCache < 0 )
      {
        v19 = 615LL;
        goto LABEL_19;
      }
      DeviceGraphObjectCache = CPipeInstance::ConnectAPOs(v22, 0LL);
      if ( DeviceGraphObjectCache < 0 )
      {
        v19 = 616LL;
        goto LABEL_19;
      }
      DeviceGraphObjectCache = CPipeInstance::CreateBridgeToApo(v22, a2, v31, v23);
      if ( DeviceGraphObjectCache < 0 )
      {
        v19 = 617LL;
        goto LABEL_19;
      }
      v29 = *((_OWORD *)a2 + 2);
      v20 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, CPipeInstance *, CPipeInstance *, _QWORD, _QWORD, __int128 *, _QWORD))(*((_QWORD *)this - 1) + 144LL))(
              (char *)this - 8,
              0LL,
              *(unsigned int *)a2,
              v22,
              v22,
              0LL,
              *((_QWORD *)a2 + 6),
              &v29,
              *((_QWORD *)a2 + 3));
      v10 = v20;
      if ( v20 < 0 )
      {
        v21 = 627LL;
        goto LABEL_22;
      }
      v27 = 0LL;
      *((_BYTE *)this + 256) = 1;
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&a5,
        0LL);
    }
    PublishDeviceGraphWnfState();
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v32);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
    v10 = 0;
    goto LABEL_33;
  }
  v10 = -2147467261;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    582LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v10);
LABEL_33:
  CSAutoLock<1>::~CSAutoLock<1>(&v28);
  ATL::CAutoPtr<CPipeInstance>::Free(&v27);
  return (unsigned int)v10;
}
