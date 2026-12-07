/*
 * XREFs of ?OnFormatCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 * Callers:
 *     ?OnNotify@CKsSoftwareNotificationsMonitor@@UEAAJKPEBU_GUID@@@Z
 * Callees:
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$V@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@XZ
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56664216@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CKsSoftwareNotificationsMonitor::OnFormatCapsChange(CKsSoftwareNotificationsMonitor *this)
{
  unsigned __int16 **v2; // rbx
  __int64 *v3; // rax
  int v4; // edi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const wchar_t *v9; // rax
  struct CSerialWorkQueue *v10; // rax
  unsigned __int16 **v11; // rcx
  int v12; // eax
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  const wchar_t *v17; // rbx
  __int64 (__fastcall *v18)(const wchar_t *, char **); // rdi
  int v19; // eax
  __int64 v20; // rdx
  _BOOL8 v21; // rdx
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v23; // eax
  __int64 v24; // rdx
  unsigned int i; // r14d
  __int64 v27; // rbx
  int (__fastcall *v28)(__int64, _QWORD, unsigned __int16 ***); // rdi
  __int64 v29; // rax
  BSTR bstrVal; // rax
  int v31; // r8d
  int v32; // ecx
  unsigned __int16 **v33; // rbx
  int (__fastcall *v34)(unsigned __int16 **, std::_Ref_count_base **); // r15
  std::_Ref_count_base **v35; // rdi
  __int64 *v36; // rax
  int v37; // ebx
  _DWORD *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  std::_Ref_count_base *v42; // rax
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  std::_Ref_count_base *v44; // rcx
  int v45; // eax
  int v46; // [rsp+30h] [rbp-D0h] BYREF
  char *v47; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v50; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v51[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v53[2]; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  int v55; // [rsp+98h] [rbp-68h] BYREF
  std::_Ref_count_base *v56[2]; // [rsp+A0h] [rbp-60h] BYREF
  PROPVARIANT *p_pvar; // [rsp+B0h] [rbp-50h] BYREF
  std::_Ref_count_base *v58; // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall **v59)(); // [rsp+C0h] [rbp-40h] BYREF
  int v60; // [rsp+C8h] [rbp-38h]
  void *v61; // [rsp+D0h] [rbp-30h]
  void *v62; // [rsp+D8h] [rbp-28h]
  __int64 (__fastcall ***v63)(); // [rsp+F8h] [rbp-8h]
  __int64 v64; // [rsp+100h] [rbp+0h] BYREF
  std::_Ref_count_base *v65; // [rsp+108h] [rbp+8h]
  int v66; // [rsp+110h] [rbp+10h]
  __int128 v67; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v68[6]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v69[6]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56664216>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56664216>::GetImpl'::`2'::impl) )
  {
    v50 = 0LL;
    v13 = (__int64 *)*((_QWORD *)this + 11);
    v14 = *v13;
    v50 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t **))(v14 + 96))(v13, &v50);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        175LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
        (const char *)(unsigned int)v15);
LABEL_34:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v50);
      return v16;
    }
    v47 = 0LL;
    v17 = v50;
    v18 = *(__int64 (__fastcall **)(const wchar_t *, char **))(*(_QWORD *)v50 + 64LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v47,
      0LL);
    v19 = v18(v17, &v47);
    v16 = v19;
    if ( v19 >= 0 )
    {
      v46 = 0;
      v19 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11), &v46);
      v16 = v19;
      if ( v19 >= 0 )
      {
        v49 = 0LL;
        v21 = *((_DWORD *)this + 2) != 0;
        lpVtbl = g_DeviceEnumerator->lpVtbl;
        v49 = 0LL;
        v23 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _BOOL8, __int64, __int64 *))lpVtbl->EnumAudioEndpoints)(
                g_DeviceEnumerator,
                v21,
                4026531855LL,
                &v49);
        v16 = v23;
        if ( v23 >= 0 )
        {
          v48 = 0;
          v23 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v49 + 24LL))(v49, &v48);
          v16 = v23;
          if ( v23 >= 0 )
          {
            for ( i = 0; i < v48; ++i )
            {
              v51[0] = 0LL;
              v27 = v49;
              v28 = *(int (__fastcall **)(__int64, _QWORD, unsigned __int16 ***))(*(_QWORD *)v49 + 32LL);
              wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)v51);
              if ( v28(v27, i, v51) >= 0 )
              {
                v52 = 0LL;
                v29 = (__int64)*v51[0];
                v52 = 0LL;
                if ( (*(int (__fastcall **)(unsigned __int16 **, _QWORD, __int64 *))(v29 + 32))(v51[0], 0LL, &v52) >= 0 )
                {
                  v68[0] = 590439624;
                  v68[1] = 1283267372;
                  v68[2] = 1907779772;
                  v68[3] = 1730509416;
                  v68[4] = 1;
                  memset(&pvar, 0, sizeof(pvar));
                  p_pvar = &pvar;
                  LOBYTE(v58) = 1;
                  if ( (*(int (__fastcall **)(__int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)v52 + 40LL))(
                         v52,
                         v68,
                         &pvar) >= 0
                    && pvar.vt == 31 )
                  {
                    bstrVal = pvar.bstrVal;
                    do
                    {
                      v31 = *(unsigned __int16 *)&v47[(_QWORD)bstrVal - pvar.hVal.QuadPart];
                      v32 = *bstrVal - v31;
                      if ( v32 )
                      {
                        break;
                      }
                      ++bstrVal;
                    }
                    while ( v31 );
                    if ( !v32 )
                    {
                      v69[0] = -1702713381;
                      v69[1] = 1102331579;
                      v69[2] = -1223116157;
                      v69[3] = -65530063;
                      v69[4] = 1;
                      PropVariantClear(&pvar);
                      if ( (*(int (__fastcall **)(__int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)v52 + 40LL))(
                             v52,
                             v69,
                             &pvar) >= 0
                        && pvar.vt == 19
                        && pvar.lVal == v46 )
                      {
                        *(_OWORD *)v53 = 0LL;
                        v33 = v51[0];
                        v34 = (int (__fastcall *)(unsigned __int16 **, std::_Ref_count_base **))*((_QWORD *)*v51[0] + 5);
                        *(_OWORD *)v56 = 0LL;
                        std::shared_ptr<std::function<void (void)>>::operator=(v53, (__int64 *)v56);
                        if ( v56[1] )
                        {
                          std::_Ref_count_base::_Decref(v56[1]);
                        }
                        v35 = (std::_Ref_count_base **)v53[0];
                        if ( !v53[0] )
                        {
                          v36 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,>(&v64);
                          std::shared_ptr<std::function<void (void)>>::operator=(v53, v36);
                          if ( v65 )
                          {
                            std::_Ref_count_base::_Decref(v65);
                          }
                          v35 = (std::_Ref_count_base **)v53[0];
                        }
                        if ( v34(v33, v35) >= 0 )
                        {
                          v37 = dword_1801EAADC++;
                          v38 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
                          if ( *v38 > 4u && tlgKeywordOn((__int64)v38, 32LL) )
                          {
                            if ( v35 )
                            {
                              v42 = *v35;
                            }
                            else
                            {
                              v42 = 0LL;
                            }
                            v56[0] = v42;
                            v55 = v37;
                            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                              v39,
                              byte_1801B8BEA,
                              v40,
                              v41,
                              (__int64)&v55,
                              (const wchar_t **)v56);
                          }
                          SerialWorkQueue = GetSerialWorkQueue();
                          v66 = v37;
                          v44 = v53[1];
                          if ( v53[1] )
                          {
                            _InterlockedAdd((volatile signed __int32 *)v53[1] + 2, 1u);
                          }
                          v59 = off_180187680;
                          v60 = v37;
                          v61 = v35;
                          v62 = v44;
                          v67 = 0LL;
                          v63 = &v59;
                          v45 = CSerialWorkQueue::QueueWorkItem((__int64)SerialWorkQueue, (__int64 *)&v59);
                          if ( v45 < 0 )
                          {
                            wil::details::in1diag3::_Log_Hr(
                              retaddr,
                              247LL,
                              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
                              (const char *)(unsigned int)v45);
                          }
                          wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)&v67);
                        }
                        wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v53);
                      }
                    }
                  }
                  LOBYTE(v58) = 0;
                  PropVariantClear(&pvar);
                }
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v52);
              }
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v51);
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v49);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v47);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v50);
            return 0LL;
          }
          v24 = 191LL;
        }
        else
        {
          v24 = 188LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
          (const char *)(unsigned int)v23);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v49);
        goto LABEL_33;
      }
      v20 = 181LL;
    }
    else
    {
      v20 = 178LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
      (const char *)(unsigned int)v19);
LABEL_33:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v47);
    goto LABEL_34;
  }
  *(_OWORD *)v51 = 0LL;
  *(_OWORD *)v53 = 0LL;
  std::shared_ptr<std::function<void (void)>>::operator=(v51, (__int64 *)v53);
  if ( v53[1] )
  {
    std::_Ref_count_base::_Decref(v53[1]);
  }
  v2 = v51[0];
  if ( !v51[0] )
  {
    v3 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,>(&p_pvar);
    std::shared_ptr<std::function<void (void)>>::operator=(v51, v3);
    if ( v58 )
    {
      std::_Ref_count_base::_Decref(v58);
    }
    v2 = v51[0];
  }
  if ( (int)CKsNotificationsMonitor::GetDeviceId(this, v2) >= 0 )
  {
    v4 = _InterlockedIncrement(&dword_1801EAAE0);
    v5 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v5 > 4u && tlgKeywordOn((__int64)v5, 32LL) )
    {
      if ( v2 )
      {
        v9 = *v2;
      }
      else
      {
        v9 = 0LL;
      }
      v50 = v9;
      v46 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v6,
        byte_1801B8C40,
        v7,
        v8,
        (__int64)&v46,
        &v50);
    }
    v10 = GetSerialWorkQueue();
    *(_DWORD *)&pvar.vt = v4;
    v11 = v51[1];
    if ( v51[1] )
    {
      _InterlockedAdd((volatile signed __int32 *)v51[1] + 2, 1u);
    }
    v59 = off_180187650;
    v60 = v4;
    v61 = v2;
    v62 = v11;
    *(_OWORD *)&pvar.decVal.Lo32 = 0LL;
    v63 = &v59;
    v12 = CSerialWorkQueue::QueueWorkItem((__int64)v10, (__int64 *)&v59);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        165LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\softwarecaps.cpp",
        (const char *)(unsigned int)v12);
    }
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)&pvar.hVal.QuadPart);
  }
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v51);
  return 0LL;
}
