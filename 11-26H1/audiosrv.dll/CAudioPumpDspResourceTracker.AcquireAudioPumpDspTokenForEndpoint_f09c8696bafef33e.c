/*
 * XREFs of ?AcquireAudioPumpDspTokenForEndpoint@CAudioPumpDspResourceTracker@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateStream@CAudioResourceManager@@UEAAJPEAUIAudioProcess@@PEAUIAudioStreamInfo@@KHHHHHH_JPEAUEndpointCharacteristicsDescriptor@@KW4_AUDCLNT_SHAREMODE@@PEAUIAudioGraphCallback@@PEAUtWAVEFORMATEX@@22PEBU_GUID@@77KPEBGKPEBUSPATIAL_STREAM_PROPERTIES@@W4_BridgeStreamProperties@@2KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$AcquireToken@UAudioPumpDspTokenAcquisitionContext@CAudioPumpDspResourceTracker@@@?$TokenManager@VCAudioPumpDspResourceTracker@@@@QEAAJAEBUAudioPumpDspTokenAcquisitionContext@CAudioPumpDspResourceTracker@@W4TOKEN_ACQUIRE_OPTION@@PEAPEAUIUnknown@@@Z
 *     ??$copy_to@UISubmixProxy@@@?$com_ptr_t@UISubmixProxy@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUISubmixProxy@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AcquireAudioPumpDspTokenForEndpoint@CAudioPumpDspResourceTracker@@QEAAJPEBG0PEAPEAUIUnknown@@@Z
 *     ?IsStaleToken@@YA_NPEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioPumpDspResourceTracker::AcquireAudioPumpDspTokenForEndpoint(
        struct IUnknown *this,
        LARGE_INTEGER **a2,
        struct IUnknown **a3)
{
  __int64 v5; // rdi
  RTL_SRWLOCK *v6; // rbx
  LARGE_INTEGER *v7; // rax
  CAudioPumpDspResourceTracker *v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // ebx
  RTL_SRWLOCK *v12; // rax
  RTL_SRWLOCK *v13; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 **v15; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER hVal; // [rsp+48h] [rbp-30h]
  char v17; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct IUnknown *v19; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int16 *v20; // [rsp+98h] [rbp+20h] BYREF

  v19 = this;
  AcquireSRWLockShared(&stru_1801E96C0);
  v13 = &stru_1801E96C0;
  v5 = qword_1801E96D0;
  v6 = *(RTL_SRWLOCK **)qword_1801E96D0;
  try
  {
    while ( v6 != (RTL_SRWLOCK *)v5 )
    {
      v12 = v6 + 2;
      if ( v6[5].Ptr > (PVOID)7 )
      {
        v12 = (RTL_SRWLOCK *)v12->Ptr;
      }
      *(_QWORD *)&pvar.vt = v12;
      pvar.hVal = (*a2)[6];
      v19 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v19);
      TokenManager<CAudioPumpDspResourceTracker>::AcquireToken<CAudioPumpDspResourceTracker::AudioPumpDspTokenAcquisitionContext>(
        v6 + 6,
        (const struct CAudioPumpDspResourceTracker::AudioPumpDspTokenAcquisitionContext *)&pvar,
        0,
        &v19);
      if ( v19 && !IsStaleToken(v19) )
      {
        wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::copy_to<ISubmixProxy>((__int64 *)&v19, a3);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v19);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
        return 0LL;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v19);
      v6 = (RTL_SRWLOCK *)v6->Ptr;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
    v20 = 0LL;
    v7 = a2[1];
    v15 = &v20;
    v17 = 1;
    hVal.QuadPart = 0LL;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(v7[198].QuadPart + 72) + 40LL))(
           *(_QWORD *)(v7[198].QuadPart + 72),
           &PKEY_Endpoint_AudioPumpDsp_DevicePath,
           &pvar) >= 0
      && pvar.vt == 31 )
    {
      hVal = pvar.hVal;
      pvar.hVal.QuadPart = 0LL;
    }
    PropVariantClear(&pvar);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v15);
    if ( v20
      && (int)CAudioPumpDspResourceTracker::AcquireAudioPumpDspTokenForEndpoint(
                v8,
                v20,
                (const unsigned __int16 *)(*a2)[6].QuadPart,
                a3) >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
      result = 0LL;
    }
    else
    {
      v11 = CAudioPumpDspResourceTracker::AcquireAudioPumpDspTokenForEndpoint(
              v8,
              L"AudioDg-CPU",
              (const unsigned __int16 *)(*a2)[6].QuadPart,
              a3);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v20);
      result = v11;
    }
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xCB,
                     (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiopumpdspmanager.cpp",
                     v9);
    return (unsigned int)v19;
  }
  return result;
}
