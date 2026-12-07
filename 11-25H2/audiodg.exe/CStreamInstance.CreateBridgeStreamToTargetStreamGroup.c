/*
 * XREFs of ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateBridgeToApo@CPipeInstance@@QEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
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
        struct IStreamGroup *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  _RTL_CRITICAL_SECTION *v8; // r14
  int v9; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, struct IAudioProcessingObject **); // rdi
  int v13; // eax
  struct tWAVEFORMATEX *v14; // rbx
  void *v15; // rax
  unsigned int v16; // edi
  int DeviceGraphObjectCache; // eax
  struct CPipeInstance *v18; // r9
  __int64 v19; // rdx
  CPipeInstance *v20; // rbx
  struct SYSTEM_AUDIO_STREAM *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r9
  struct SYSTEM_AUDIO_STREAM *v25; // [rsp+28h] [rbp-58h]
  void *v26; // [rsp+50h] [rbp-30h] BYREF
  CPipeInstance *v27; // [rsp+58h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+60h] [rbp-20h] BYREF
  __int128 v29; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IDeviceGraphObjectCache *v31; // [rsp+B0h] [rbp+30h] BYREF
  struct IAudioProcessingObject *v32; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+48h] BYREF

  v27 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v28 = v8;
  *((_DWORD *)a4 + 236) = 0;
  if ( !a2 )
  {
    v9 = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      578LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v9);
LABEL_5:
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    return (unsigned int)v9;
  }
  v9 = ValidateAudioStreamDirection(*(_DWORD *)a2);
  if ( v9 < 0 )
  {
    goto LABEL_4;
  }
  v32 = 0LL;
  v33 = 0LL;
  (**(void (__fastcall ***)(struct IStreamGroup *, GUID *, __int64 *))a3)(
    a3,
    &GUID_78c8e80a_c79b_465b_be08_cd0c3ec0edda,
    &v33);
  v11 = v33;
  if ( v33 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, struct IAudioProcessingObject **))(*(_QWORD *)v33 + 24LL);
    if ( v32 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v32->lpVtbl->Release)(v32);
    }
    v13 = v12(v11, &v32);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        586LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v13);
      if ( v33 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
      }
      if ( v32 )
      {
        ((void (__fastcall *)(struct IAudioProcessingObject *))v32->lpVtbl->Release)(v32);
      }
      goto LABEL_5;
    }
  }
  if ( v32 )
  {
    v14 = 0LL;
    v26 = 0LL;
    if ( *((_DWORD *)a2 + 17) )
    {
      v15 = CoTaskMemAlloc(*((unsigned int *)a2 + 17));
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v26,
        v15);
      v14 = (struct tWAVEFORMATEX *)v26;
      if ( !v26 )
      {
        v16 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          595LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)0x8007000ELL);
LABEL_35:
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v26,
          0LL);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v33);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v32);
        CSAutoLock<1>::~CSAutoLock<1>(&v28);
        ATL::CAutoPtr<CPipeInstance>::Free(&v27);
        return v16;
      }
      memcpy_0(v26, *((const void **)a2 + 9), *((unsigned int *)a2 + 17));
    }
    v31 = 0LL;
    DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                               *((const unsigned __int16 **)a2 + 7),
                               *((_QWORD *)a2 + 6),
                               *((_DWORD *)a2 + 2) == 1,
                               v14,
                               &v31);
    v16 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 600LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)DeviceGraphObjectCache);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
      goto LABEL_35;
    }
    DeviceGraphObjectCache = CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo(v31, a2, v32, v18, v14, v25, &v27);
    v16 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 609LL;
      goto LABEL_34;
    }
    v20 = v27;
    DeviceGraphObjectCache = CPipeInstance::Initialize(v27);
    v16 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 611LL;
      goto LABEL_34;
    }
    DeviceGraphObjectCache = CPipeInstance::ConnectAPOs(v20, 0LL);
    v16 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 612LL;
      goto LABEL_34;
    }
    DeviceGraphObjectCache = CPipeInstance::CreateBridgeToApo(v20, a2, v32, v21);
    v16 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 613LL;
      goto LABEL_34;
    }
    v22 = *((_QWORD *)this - 1);
    v23 = *((_QWORD *)a2 + 3);
    v24 = *((_QWORD *)a2 + 6);
    v29 = *((_OWORD *)a2 + 2);
    DeviceGraphObjectCache = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, CPipeInstance *, CPipeInstance *, _QWORD, __int64, __int128 *, __int64))(v22 + 144))(
                               (char *)this - 8,
                               0LL,
                               *(unsigned int *)a2,
                               v20,
                               v20,
                               0LL,
                               v24,
                               &v29,
                               v23);
    v16 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 623LL;
      goto LABEL_34;
    }
    *((_BYTE *)this + 256) = 1;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v26,
      0LL);
  }
  PublishDeviceGraphWnfState();
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( v32 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *))v32->lpVtbl->Release)(v32);
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
