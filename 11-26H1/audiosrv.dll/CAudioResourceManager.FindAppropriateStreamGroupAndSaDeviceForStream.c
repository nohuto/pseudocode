/*
 * XREFs of ?FindAppropriateStreamGroupAndSaDeviceForStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@PEBGPEAUIAudioStreamInfo@@@Z
 * Callers:
 *     _lambda_1a42eb8597e18d7e6910782b4d073b4f_::operator()
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_ptr_t@PEAPEAXV?$com_ptr_t@UIDeviceTopology@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ForEachStream_Crash@@@details@wil@@QEAA_NXZ
 *     ?ConnectToNewStreamGroup@CAudioStream@@QEAAJPEAUIStreamGroupProxy@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?LockConnectDisconnectFromStreamGroup@CAudioStream@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioResourceManager::FindAppropriateStreamGroupAndSaDeviceForStream(
        RTL_SRWLOCK *this,
        CEndpointCharacteristics **a2,
        const unsigned __int16 *a3,
        struct IAudioStreamInfo *a4)
{
  int EndpointStore; // eax
  unsigned int v9; // ebx
  PVOID Ptr; // rcx
  struct CEndpointStore *v11; // rdi
  int CustomResourceManagerService; // eax
  _RTL_CRITICAL_SECTION **v13; // rax
  char IsEnabled; // al
  unsigned __int64 v15; // rcx
  CAudioStream *v16; // r15
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, _QWORD, struct IStreamGroupProxy **); // rbx
  __int64 (__fastcall *v19)(struct IAudioStreamInfo *, struct IStreamGroupProxy **); // rbx
  int v20; // eax
  __int64 v21; // rdx
  struct AudioSrvTelemetryProvider *v22; // rax
  _DWORD *v23; // rdi
  __int64 v24; // r8
  __int64 v25; // r9
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  __int64 v29; // rcx
  struct IStreamGroupProxy *v30; // rbx
  __int64 (__fastcall *v31)(struct IStreamGroupProxy *, _RTL_CRITICAL_SECTION **); // rsi
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  char v38; // r12
  int v39; // eax
  __int64 (__fastcall *v40)(struct IDeviceGraphManager *, CEndpointCharacteristics **, _QWORD, _QWORD, int, __int128 *, __int64, char *); // rsi
  __int64 v41; // rbx
  int v42; // eax
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  int v45; // eax
  int v46; // eax
  __int64 v47; // r15
  __int64 v48; // rsi
  __int64 (__fastcall *v49)(__int64, _QWORD, struct IStreamGroupProxy **); // rbx
  __int64 (__fastcall *v50)(struct IAudioStreamInfo *, struct IStreamGroupProxy **); // rbx
  int v51; // eax
  __int64 v52; // rdx
  struct AudioSrvTelemetryProvider *v53; // rax
  _DWORD *v54; // rdi
  __int64 v55; // r8
  __int64 v56; // r9
  _DWORD *v57; // rcx
  __int64 v58; // rcx
  _DWORD *v59; // rcx
  __int64 v60; // rcx
  struct IStreamGroupProxy *v61; // rbx
  __int64 (__fastcall *v62)(struct IStreamGroupProxy *, __int64 *); // rsi
  int v63; // eax
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rax
  int v67; // eax
  __int64 v68; // rdx
  char v69; // r12
  int v70; // eax
  __int64 (__fastcall *v71)(struct IDeviceGraphManager *, CEndpointCharacteristics **, _QWORD, _QWORD, int, __int128 *, __int64, char *); // rsi
  __int64 v72; // rbx
  int v73; // eax
  unsigned __int64 v74; // r9
  __int64 v75; // rdx
  int v76; // eax
  int v77; // eax
  void *v79; // [rsp+58h] [rbp-79h] BYREF
  _RTL_CRITICAL_SECTION *v80; // [rsp+60h] [rbp-71h] BYREF
  _RTL_CRITICAL_SECTION *v81; // [rsp+68h] [rbp-69h] BYREF
  _RTL_CRITICAL_SECTION *v82; // [rsp+70h] [rbp-61h] BYREF
  _RTL_CRITICAL_SECTION *v83; // [rsp+78h] [rbp-59h] BYREF
  struct IStreamGroupProxy *v84; // [rsp+80h] [rbp-51h] BYREF
  struct IStreamGroupProxy *v85; // [rsp+88h] [rbp-49h] BYREF
  struct IStreamGroupProxy *v86; // [rsp+90h] [rbp-41h] BYREF
  struct IStreamGroupProxy *v87; // [rsp+98h] [rbp-39h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-31h] BYREF
  struct IStreamGroupProxy *v89; // [rsp+A8h] [rbp-29h] BYREF
  struct IStreamGroupProxy *v90; // [rsp+B0h] [rbp-21h] BYREF
  _RTL_CRITICAL_SECTION *v91; // [rsp+B8h] [rbp-19h] BYREF
  const wchar_t *v92; // [rsp+C0h] [rbp-11h] BYREF
  __int128 v93; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v94; // [rsp+D8h] [rbp+7h]
  __int128 v95; // [rsp+E0h] [rbp+Fh] BYREF
  __int64 v96; // [rsp+F0h] [rbp+1Fh]
  struct CEndpointStore *v97[2]; // [rsp+F8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v97[0] = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(this, a3, v97);
  v9 = EndpointStore;
  if ( EndpointStore >= 0 )
  {
    Ptr = this[6].Ptr;
    v11 = v97[0];
    (*(void (__fastcall **)(PVOID, _RTL_CRITICAL_SECTION **, struct CEndpointStore *))(*(_QWORD *)Ptr + 80LL))(
      Ptr,
      &v82,
      v97[0]);
    v79 = 0LL;
    CustomResourceManagerService = CEndpointCharacteristics::TryGetCustomResourceManagerService(
                                     *a2,
                                     &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
                                     &v79);
    v9 = CustomResourceManagerService;
    if ( CustomResourceManagerService < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3551LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)CustomResourceManagerService);
LABEL_5:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v79);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v82);
      goto LABEL_107;
    }
    v81 = 0LL;
    if ( v79 )
    {
      v13 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(void *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v79
                                                                                                  + 104LL))(
                                        v79,
                                        &v91);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
        &v81,
        v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v91);
    }
    (*(void (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)v11 + 13) + 128LL))(
      *((_QWORD *)v11 + 13),
      &v83);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ForEachStream_Crash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ForEachStream_Crash>::GetImpl'::`2'::impl);
    v15 = (unsigned __int64)a4 - 8;
    if ( !IsEnabled )
    {
      v86 = 0LL;
      v16 = (CAudioStream *)(v15 & -(__int64)(a4 != 0LL));
      v17 = *((_QWORD *)v11 + 13);
      v18 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IStreamGroupProxy **))(*(_QWORD *)v17 + 40LL);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v86);
      v9 = v18(v17, *((_QWORD *)v16 + 77), &v86);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3655LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)v9);
LABEL_12:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v86);
LABEL_62:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v83);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v81);
        goto LABEL_5;
      }
      v84 = 0LL;
      v19 = *(__int64 (__fastcall **)(struct IAudioStreamInfo *, struct IStreamGroupProxy **))(*(_QWORD *)a4 + 120LL);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v84);
      v20 = v19(a4, &v84);
      v9 = v20;
      if ( v20 < 0 )
      {
        v21 = 3658LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)(unsigned int)v20);
LABEL_16:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v84);
        goto LABEL_12;
      }
      if ( v86 )
      {
        v22 = AudioSrvTelemetryProvider::Instance();
        v23 = (_DWORD *)*((_QWORD *)v22 + 1);
        if ( *v23 > 4u && tlgKeywordOn(*((_QWORD *)v22 + 1), 512LL) )
        {
          v91 = (_RTL_CRITICAL_SECTION *)a3;
          v90 = v84;
          v88 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 80LL))(a4);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
            (__int64)v23,
            byte_1801B3E66,
            v24,
            v25,
            (__int64)&v88,
            (__int64)&v90,
            (const wchar_t **)&v91);
        }
        if ( v86 != v84 )
        {
          v20 = CAudioStream::ConnectToNewStreamGroup(v16, v86);
          v9 = v20;
          if ( v20 < 0 )
          {
            v21 = 3672LL;
            goto LABEL_15;
          }
        }
        goto LABEL_29;
      }
      if ( (*(__int64 (__fastcall **)(struct IStreamGroupProxy *))(*(_QWORD *)v84 + 432LL))(v84) == 1 )
      {
        v26 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v26 > 4u && tlgKeywordOn((__int64)v26, 512LL) )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            v27,
            byte_1801B3E11);
        }
        if ( (*(int (__fastcall **)(struct IStreamGroupProxy *, _QWORD *))(*(_QWORD *)v84 + 448LL))(
               v84,
               (_QWORD *)v16 + 72) >= 0 )
        {
LABEL_29:
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v84);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v86);
LABEL_106:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v83);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v81);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v79);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v82);
          v9 = 0;
          goto LABEL_107;
        }
      }
      v28 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v28 > 4u && tlgKeywordOn((__int64)v28, 512LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v29,
          byte_1801B3DCB);
      }
      v80 = 0LL;
      v30 = v84;
      v31 = *(__int64 (__fastcall **)(struct IStreamGroupProxy *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v84 + 224LL);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v80);
      v32 = v31(v30, &v80);
      v9 = v32;
      if ( v32 < 0 )
      {
        v33 = (unsigned int)v32;
        v34 = 3699LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)v33);
LABEL_36:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v80);
        goto LABEL_16;
      }
      if ( !v80 )
      {
        v9 = -2147418113;
        v33 = 2147549183LL;
        v34 = 3700LL;
        goto LABEL_35;
      }
      v35 = *(_QWORD *)a4;
      v89 = 0LL;
      v36 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *, struct IStreamGroupProxy **))(v35 + 192))(a4, &v89);
      v9 = v36;
      if ( v36 >= 0 )
      {
        v36 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *, struct IAudioStreamInfo *, _QWORD))(*(_QWORD *)v89 + 72LL))(
                v89,
                a4,
                0LL);
        v9 = v36;
        if ( v36 >= 0 )
        {
          v38 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *))(*(_QWORD *)v84 + 240LL))(v84);
          wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v84);
          v93 = 0LL;
          v94 = 0LL;
          v39 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, __int128 *))&v80->DebugInfo[5].Type)(v80, &v93);
          v9 = v39;
          if ( v39 >= 0 )
          {
            v92 = 0LL;
            v40 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, CEndpointCharacteristics **, _QWORD, _QWORD, int, __int128 *, __int64, char *))(*(_QWORD *)g_DeviceGraphManager + 56LL);
            v95 = (unsigned __int64)&v92;
            LOBYTE(v96) = 1;
            v41 = *((_QWORD *)v16 + 78);
            v42 = (*(__int64 (__fastcall **)(_QWORD *))(*((_QWORD *)v16 + 1) + 72LL))((_QWORD *)v16 + 1);
            v9 = v40(
                   g_DeviceGraphManager,
                   a2,
                   *((_QWORD *)v11 + 13),
                   *((_QWORD *)v16 + 77),
                   v42,
                   &v93,
                   v41,
                   (char *)&v95 + 8);
            wil::details::out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>::~out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>((__int64 **)&v95);
            if ( (v9 & 0x80000000) == 0 )
            {
              v45 = (*(__int64 (__fastcall **)(const wchar_t *, _RTL_CRITICAL_SECTION *, bool, __int128 *, _QWORD))(*(_QWORD *)v92 + 208LL))(
                      v92,
                      v80,
                      v38 == 0,
                      &v93,
                      0LL);
              v9 = v45;
              if ( v45 >= 0 )
              {
                v46 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *, struct IAudioStreamInfo *, const wchar_t *, __int64))(*(_QWORD *)v89 + 64LL))(
                        v89,
                        a4,
                        v92,
                        1LL);
                v9 = v46;
                if ( v46 >= 0 )
                {
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v92);
                  std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v93);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v89);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v80);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v84);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v86);
                  goto LABEL_106;
                }
                v43 = (unsigned int)v46;
                v44 = 3724LL;
              }
              else
              {
                v43 = (unsigned int)v45;
                v44 = 3722LL;
              }
            }
            else
            {
              v43 = v9;
              v44 = 3720LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v44,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)v43);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v92);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3711LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v39);
          }
          std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v93);
          goto LABEL_42;
        }
        v37 = 3705LL;
      }
      else
      {
        v37 = 3703LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v36);
LABEL_42:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v89);
      goto LABEL_36;
    }
    v47 = v15 & -(__int64)(a4 != 0LL);
    CAudioStream::LockConnectDisconnectFromStreamGroup((_RTL_CRITICAL_SECTION *)v47, &v80);
    if ( !*(_QWORD *)(v47 + 48) )
    {
LABEL_57:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v80);
      goto LABEL_106;
    }
    v87 = 0LL;
    v48 = *((_QWORD *)v11 + 13);
    v49 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IStreamGroupProxy **))(*(_QWORD *)v48 + 40LL);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v87);
    v9 = v49(v48, *(_QWORD *)(v47 + 616), &v87);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147023728 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3576LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v9);
LABEL_61:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v87);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v80);
      goto LABEL_62;
    }
    v85 = 0LL;
    v50 = *(__int64 (__fastcall **)(struct IAudioStreamInfo *, struct IStreamGroupProxy **))(*(_QWORD *)a4 + 120LL);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v85);
    v51 = v50(a4, &v85);
    v9 = v51;
    if ( v51 < 0 )
    {
      v52 = 3579LL;
LABEL_65:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v52,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v51);
LABEL_66:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v85);
      goto LABEL_61;
    }
    if ( v87 )
    {
      v53 = AudioSrvTelemetryProvider::Instance();
      v54 = (_DWORD *)*((_QWORD *)v53 + 1);
      if ( *v54 > 4u && tlgKeywordOn(*((_QWORD *)v53 + 1), 512LL) )
      {
        v92 = a3;
        v89 = v85;
        v86 = (struct IStreamGroupProxy *)(*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 80LL))(a4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
          (__int64)v54,
          byte_1801B3F71,
          v55,
          v56,
          (__int64)&v86,
          (__int64)&v89,
          &v92);
      }
      if ( v87 != v85 )
      {
        v51 = CAudioStream::ConnectToNewStreamGroup((CAudioStream *)v47, v87);
        v9 = v51;
        if ( v51 < 0 )
        {
          v52 = 3593LL;
          goto LABEL_65;
        }
      }
LABEL_79:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v85);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v87);
      goto LABEL_57;
    }
    if ( (*(__int64 (__fastcall **)(struct IStreamGroupProxy *))(*(_QWORD *)v85 + 432LL))(v85) == 1 )
    {
      v57 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v57 > 4u && tlgKeywordOn((__int64)v57, 512LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v58,
          byte_1801B3F1C);
      }
      if ( (*(int (__fastcall **)(struct IStreamGroupProxy *, __int64))(*(_QWORD *)v85 + 448LL))(v85, v47 + 576) >= 0 )
      {
        goto LABEL_79;
      }
    }
    v59 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v59 > 4u && tlgKeywordOn((__int64)v59, 512LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v60,
        byte_1801B3ED6);
    }
    v88 = 0LL;
    v61 = v85;
    v62 = *(__int64 (__fastcall **)(struct IStreamGroupProxy *, __int64 *))(*(_QWORD *)v85 + 224LL);
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v88);
    v63 = v62(v61, &v88);
    v9 = v63;
    if ( v63 < 0 )
    {
      v64 = (unsigned int)v63;
      v65 = 3620LL;
LABEL_85:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v65,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)v64);
LABEL_86:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v88);
      goto LABEL_66;
    }
    if ( !v88 )
    {
      v9 = -2147418113;
      v64 = 2147549183LL;
      v65 = 3621LL;
      goto LABEL_85;
    }
    v66 = *(_QWORD *)a4;
    v90 = 0LL;
    v67 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *, struct IStreamGroupProxy **))(v66 + 192))(a4, &v90);
    v9 = v67;
    if ( v67 >= 0 )
    {
      v67 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *, struct IAudioStreamInfo *, _QWORD))(*(_QWORD *)v90 + 72LL))(
              v90,
              a4,
              0LL);
      v9 = v67;
      if ( v67 >= 0 )
      {
        v69 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *))(*(_QWORD *)v85 + 240LL))(v85);
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v85);
        v95 = 0LL;
        v96 = 0LL;
        v70 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v88 + 240LL))(v88, &v95);
        v9 = v70;
        if ( v70 >= 0 )
        {
          v91 = 0LL;
          v71 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, CEndpointCharacteristics **, _QWORD, _QWORD, int, __int128 *, __int64, char *))(*(_QWORD *)g_DeviceGraphManager + 56LL);
          v93 = (unsigned __int64)&v91;
          LOBYTE(v94) = 1;
          v72 = *(_QWORD *)(v47 + 624);
          v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v47 + 8) + 72LL))(v47 + 8);
          v9 = v71(
                 g_DeviceGraphManager,
                 a2,
                 *((_QWORD *)v11 + 13),
                 *(_QWORD *)(v47 + 616),
                 v73,
                 &v95,
                 v72,
                 (char *)&v93 + 8);
          wil::details::out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>::~out_param_ptr_t<void * *,wil::com_ptr_t<IDeviceTopology,wil::err_returncode_policy>>((__int64 **)&v93);
          if ( (v9 & 0x80000000) == 0 )
          {
            v76 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, __int64, bool, __int128 *, _QWORD))v91->DebugInfo[4].ProcessLocksList.Flink)(
                    v91,
                    v88,
                    v69 == 0,
                    &v95,
                    0LL);
            v9 = v76;
            if ( v76 >= 0 )
            {
              v77 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *, struct IAudioStreamInfo *, _RTL_CRITICAL_SECTION *, __int64))(*(_QWORD *)v90 + 64LL))(
                      v90,
                      a4,
                      v91,
                      1LL);
              v9 = v77;
              if ( v77 >= 0 )
              {
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v91);
                std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v95);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v90);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v88);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v85);
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v87);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v80);
                goto LABEL_106;
              }
              v74 = (unsigned int)v77;
              v75 = 3645LL;
            }
            else
            {
              v74 = (unsigned int)v76;
              v75 = 3643LL;
            }
          }
          else
          {
            v74 = v9;
            v75 = 3641LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v75,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)v74);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v91);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3632LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
            (const char *)(unsigned int)v70);
        }
        std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)&v95);
        goto LABEL_92;
      }
      v68 = 3626LL;
    }
    else
    {
      v68 = 3624LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v68,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v67);
LABEL_92:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v90);
    goto LABEL_86;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3542LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)(unsigned int)EndpointStore);
LABEL_107:
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)v97);
  return v9;
}
