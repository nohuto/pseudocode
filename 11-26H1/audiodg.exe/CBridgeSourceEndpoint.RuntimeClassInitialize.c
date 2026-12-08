/*
 * XREFs of ?RuntimeClassInitialize@CBridgeSourceEndpoint@@QEAAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCBridgeSourceEndpoint@@UIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAIAEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAIAEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$AsWeak@VCBridgeSourceEndpoint@@@WRL@Microsoft@@YAJPEAVCBridgeSourceEndpoint@@PEAVWeakRef@01@@Z
 *     ??$emplace_back@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAAEAUBridgeEndpointRecord@@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?reset@?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBridgeSourceEndpoint::RuntimeClassInitialize(
        CBridgeSourceEndpoint *this,
        struct IDeviceGraphObjectCache *a2,
        __int64 a3,
        struct IAudioMediaType *a4,
        unsigned int a5)
{
  char *v8; // r13
  const struct tWAVEFORMATEX *v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  unsigned int v13; // r12d
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, _DWORD *, __int64, char *); // rdi
  const struct tWAVEFORMATEX *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  _DWORD v21[2]; // [rsp+30h] [rbp-30h] BYREF
  struct IAudioMediaType *v22; // [rsp+38h] [rbp-28h]
  char *v23; // [rsp+40h] [rbp-20h] BYREF
  struct tWAVEFORMATEX *v24; // [rsp+48h] [rbp-18h] BYREF
  char v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v27; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a3;
  v8 = (char *)this + 72;
  v23 = (char *)this + 72;
  v24 = 0LL;
  v25 = 1;
  v9 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4);
  v10 = CloneWaveFormat(v9, &v24);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v23);
  if ( v10 < 0 )
  {
    v11 = 85LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgesourceendpoint.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=(
    (__int64 *)this + 10,
    (struct IAudioProcessingObject *)a2);
  v21[1] = 0;
  v13 = a5;
  v21[0] = a5;
  v22 = a4;
  v14 = *((_QWORD *)this + 10);
  v15 = *(__int64 (__fastcall **)(__int64, _DWORD *, __int64, char *))(*(_QWORD *)v14 + 40LL);
  wil::com_ptr_t<IDeviceGraphBuffer,wil::err_returncode_policy>::reset((__int64 *)this + 11);
  v10 = v15(v14, v21, 2LL, (char *)this + 88);
  if ( v10 < 0 )
  {
    v11 = 94LL;
    goto LABEL_3;
  }
  v23 = v8;
  v24 = 0LL;
  v25 = 1;
  v16 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))a4->lpVtbl->GetAudioFormat)(a4);
  v10 = CloneWaveFormat(v16, &v24);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v23);
  if ( v10 < 0 )
  {
    v11 = 95LL;
    goto LABEL_3;
  }
  v27 = 0LL;
  v17 = Microsoft::WRL::AsWeak<CBridgeSourceEndpoint>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, &v27);
  v10 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgesourceendpoint.cpp",
      (const char *)(unsigned int)v17);
    v18 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return (unsigned int)v10;
  }
  EnterCriticalSection(&g_lockBridgeEndpointRegistry);
  v29 = &g_lockBridgeEndpointRegistry;
  std::vector<BridgeEndpointRecord>::emplace_back<__int64 &,Microsoft::WRL::WeakRef &>(v19, &v28, &v27);
  CSAutoLock<1>::~CSAutoLock<1>(&v29);
  *((_DWORD *)this + 16) = v13;
  v20 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return 0LL;
}
