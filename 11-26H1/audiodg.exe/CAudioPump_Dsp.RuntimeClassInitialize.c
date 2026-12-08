/*
 * XREFs of ?RuntimeClassInitialize@CAudioPump_Dsp@@QEAAJIKPEAUIAudioProcessor@@PEAUIAudioEndpoint@@PEAUICrossProcessEventManager@@PEAUIUnknown@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioPump_Dsp@@UIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPump@@AEAIAEAKAEAPEAUIAudioProcessor@@AEAPEAUIAudioEndpoint@@AEAPEAUICrossProcessEventManager@@AEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$com_query_to_nothrow@UIAudioPumpDspObject@@AEAPEAUIAudioEndpoint@@@wil@@YAJAEAPEAUIAudioEndpoint@@PEAPEAUIAudioPumpDspObject@@@Z
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioPumpFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioPumpFactory@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioPump_Dsp::RuntimeClassInitialize(
        char *pv,
        unsigned int a2,
        unsigned int a3,
        struct IAudioProcessor *a4,
        struct IAudioEndpoint *a5,
        struct ICrossProcessEventManager *a6,
        struct IUnknown *a7)
{
  int FactoryFromAudioPumpDspResource; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, char *); // r15
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r15
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r14
  struct IAudioEndpoint *v24; // r12
  struct IAudioEndpointVtbl *lpVtbl; // rax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  int v30; // eax
  void *v32; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h] BYREF
  void **v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+58h] [rbp-18h] BYREF
  char v36; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v38; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v39; // [rsp+C0h] [rbp+50h]

  v39 = a3;
  *((_DWORD *)pv + 6) = a2;
  v33 = 0LL;
  FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDspAudioPumpFactory>((__int64)a7, &v33);
  v11 = FactoryFromAudioPumpDspResource;
  if ( FactoryFromAudioPumpDspResource >= 0 )
  {
    v13 = v33;
    v14 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v33 + 24LL);
    v15 = *((_QWORD *)pv + 5);
    *((_QWORD *)pv + 5) = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    FactoryFromAudioPumpDspResource = v14(v13, pv + 40);
    v11 = FactoryFromAudioPumpDspResource;
    if ( FactoryFromAudioPumpDspResource < 0 )
    {
      v12 = 61LL;
      goto LABEL_7;
    }
    v38 = 0LL;
    v16 = (**(__int64 (__fastcall ***)(struct IAudioProcessor *, GUID *, __int64 *))a4)(
            a4,
            &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1,
            &v38);
    v11 = v16;
    if ( v16 < 0 )
    {
      v17 = (unsigned int)v16;
      v18 = 64LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
        (const char *)v17);
LABEL_11:
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v38);
      goto LABEL_28;
    }
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 24LL))(v38);
    if ( !v19 )
    {
      v11 = -2147418113;
      v17 = 2147549183LL;
      v18 = 66LL;
      goto LABEL_10;
    }
    a6 = 0LL;
    v20 = wil::com_query_to_nothrow<IAudioPumpDspObject,IAudioEndpoint * &>(&a5, (__int64)&a6);
    v11 = v20;
    if ( v20 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(struct ICrossProcessEventManager *))(*(_QWORD *)a6 + 24LL))(a6);
      if ( v23 )
      {
        v32 = 0LL;
        v24 = a5;
        lpVtbl = a5->lpVtbl;
        v34 = &v32;
        v35 = 0LL;
        v36 = 1;
        v11 = ((__int64 (__fastcall *)(struct IAudioEndpoint *, __int64 *))lpVtbl->GetFrameFormat)(a5, &v35);
        wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v34);
        if ( v11 >= 0 )
        {
          v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64, __int64))(**((_QWORD **)pv + 5)
                                                                                            + 24LL))(
                  *((_QWORD *)pv + 5),
                  a2,
                  v39,
                  v32,
                  v19,
                  v23);
          v11 = v28;
          if ( v28 >= 0 )
          {
            ThreadpoolTimer = CreateThreadpoolTimer(
                                (PTP_TIMER_CALLBACK)lambda_a44ca5afa849b356329534f6ff6e0832_::_lambda_invoker_cdecl_,
                                pv,
                                0LL);
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              (_TP_TIMER **)pv + 7,
              ThreadpoolTimer);
            wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)pv + 6);
            v30 = ((__int64 (__fastcall *)(struct IAudioEndpoint *, GUID *, char *))v24->lpVtbl->QueryInterface)(
                    v24,
                    &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d,
                    pv + 48);
            v11 = v30;
            if ( v30 >= 0 )
            {
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                &v32,
                0LL);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&a6);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v38);
              v11 = 0;
              goto LABEL_28;
            }
            v26 = (unsigned int)v30;
            v27 = 87LL;
          }
          else
          {
            v26 = (unsigned int)v28;
            v27 = 77LL;
          }
        }
        else
        {
          v26 = (unsigned int)v11;
          v27 = 75LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
          (const char *)v26);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v32,
          0LL);
        goto LABEL_17;
      }
      v11 = -2147418113;
      v21 = 2147549183LL;
      v22 = 72LL;
    }
    else
    {
      v21 = (unsigned int)v20;
      v22 = 69LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
      (const char *)v21);
LABEL_17:
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&a6);
    goto LABEL_11;
  }
  v12 = 60LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump_dsp.cpp",
    (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
LABEL_28:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v33);
  return (unsigned int)v11;
}
