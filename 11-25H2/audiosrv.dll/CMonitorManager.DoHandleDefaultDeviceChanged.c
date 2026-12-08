/*
 * XREFs of ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 * Callers:
 *     ?HandleDefaultDeviceChanged@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??1?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Add@?$CAtlArray@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA_KPEAVCaptureMonitor@CMonitorManager@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?EnableAudioMirroringOnEndpointIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@PEAG@Z
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?HandleDefaultDeviceChanges@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?IsCaptureMonitorEnabled@CMonitor@@KA_NPEAUIMMDevice@@PEAPEAGPEA_N@Z
 *     ?IsMonitorMirrorEligible@CMonitorManager@@AEAA_NPEAUIMMDevice@@@Z
 *     ?IsRenderMirrorEnabled@CMonitorManager@@AEAA_NPEAUIMMDevice@@PEAPEAG@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=15
void __fastcall CMonitorManager::DoHandleDefaultDeviceChanged(
        CMonitorManager *this,
        enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 a2,
        const unsigned __int16 *a3)
{
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v3; // r13d
  CMonitorManager *v4; // r14
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int16 *v7; // rax
  struct IAudioEndpointVolumeCallback **Next; // rax
  WPP_TRACE_CONTROL_BLOCK *v9; // r10
  __int64 v10; // rbx
  const wchar_t *v11; // rax
  __int64 v12; // r10
  const wchar_t *v13; // r8
  bool v14; // zf
  unsigned __int64 i; // rbx
  int v16; // esi
  unsigned int j; // ebx
  int v18; // eax
  int v19; // eax
  int MonitorForCaptureDeviceIfAppropriate; // eax
  unsigned __int16 *v21; // rcx
  char *v22; // rbx
  CMonitorManager *v23; // rcx
  const char *v24; // r9
  ATL::CAtlException *v25; // rbx
  __int64 v26; // [rsp+30h] [rbp-B8h] BYREF
  struct IMMDevice *v27; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-A0h] BYREF
  unsigned __int16 *v30; // [rsp+50h] [rbp-98h] BYREF
  struct IMMDevice *v31; // [rsp+58h] [rbp-90h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-88h] BYREF
  char v33; // [rsp+68h] [rbp-80h]
  __int64 v34; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-70h]
  __int64 v36; // [rsp+80h] [rbp-68h]
  int v37; // [rsp+88h] [rbp-60h]
  LPCRITICAL_SECTION v38; // [rsp+90h] [rbp-58h] BYREF
  char v39; // [rsp+98h] [rbp-50h]
  ATL::CAtlException *v40; // [rsp+A0h] [rbp-48h] BYREF
  CMonitorManager::CaptureMonitor *v41; // [rsp+F0h] [rbp+8h] BYREF
  enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001 v42; // [rsp+F8h] [rbp+10h]
  const unsigned __int16 *v43; // [rsp+100h] [rbp+18h]
  __int64 v44; // [rsp+108h] [rbp+20h] BYREF

  v43 = a3;
  v42 = a2;
  v41 = this;
  v3 = a2;
  v4 = this;
  v38 = (LPCRITICAL_SECTION)((char *)this + 16);
  v39 = 0;
  ATL::CCritSecLock::Lock(&v38);
  if ( *((_DWORD *)v4 + 14) != 1 )
  {
    goto LABEL_85;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)v4 + 72);
  v33 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v29 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v6 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v7 = (unsigned __int16 *)*((_QWORD *)v4 + 14);
  v30 = v7;
  while ( v7 )
  {
    Next = (struct IAudioEndpointVolumeCallback **)ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(
                                                     v5,
                                                     (_QWORD **)&v30);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v26, *Next);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = v26;
    }
    else
    {
      v10 = v26;
      v11 = (const wchar_t *)std::wstring::c_str(v26 + 136);
      WPP_SF_SS(*(_QWORD *)(v12 + 16), 0x1Eu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v11, v13);
      v9 = WPP_GLOBAL_Control;
    }
    if ( v3 )
    {
      if ( v3 != eCapture )
      {
        goto LABEL_21;
      }
      v14 = *(_QWORD *)(v10 + 72) == 0LL;
    }
    else
    {
      v14 = *(_QWORD *)(v10 + 104) == 0LL;
    }
    if ( v14 )
    {
      if ( v9 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v9->Flags[0] & 0x800000) != 0 && v9->Level >= 4u )
      {
        WPP_SF_(v9->Logger, 0x1Fu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
      }
      try
      {
        ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::Add(
          &v34,
          v10);
      }
      catch ( ATL::CAtlException *v40 )
      {
        v25 = v40;
        if ( *(_DWORD *)v40 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v44) = *(_DWORD *)v25;
        if ( (int)v44 < 0 )
        {
          v4 = v41;
          v3 = v42;
          v6 = v35;
          goto LABEL_21;
        }
        v4 = v41;
        v3 = v42;
      }
      v6 = v35;
    }
LABEL_21:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v26);
    v7 = v30;
  }
  for ( i = 0LL; i < v6; ++i )
  {
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(
      &v41,
      *(struct IAudioEndpointVolumeCallback **)(v34 + 8 * i));
    v44 = 0LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x20u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
    }
    if ( *((_BYTE *)v41 + 49) )
    {
      CMonitorManager::CaptureMonitor::HandleDefaultDeviceChanges(v41);
    }
    else
    {
      CMonitorManager::RemoveMonitor(v4, v41, 1);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v44);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v41);
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)v4 + 8) + 24LL))(
          *((_QWORD *)v4 + 8),
          2LL,
          1LL,
          &v29);
  if ( v16 < 0
    || (v28 = 0, v16 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v28), v16 < 0) )
  {
    ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v34);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v29);
    ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
    goto LABEL_81;
  }
  for ( j = 0; j < v28; ++j )
  {
    v27 = 0LL;
    v26 = 0LL;
    v30 = 0LL;
    LOBYTE(v41) = 0;
    LODWORD(v44) = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IMMDevice **))(*(_QWORD *)v29 + 32LL))(v29, j, &v27) < 0 )
    {
      CoTaskMemFree(0LL);
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
LABEL_50:
      if ( v27 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v27->lpVtbl->Release)(v27);
      }
      continue;
    }
    if ( ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))v27->lpVtbl->QueryInterface)(
           v27,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           &v26) < 0
      || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v44) < 0 )
    {
      v21 = 0LL;
      goto LABEL_67;
    }
    v18 = v44;
    if ( !(_DWORD)v44 )
    {
      v19 = CMonitorManager::EnableAudioMirroringOnEndpointIfAppropriate(v4, v27, *((unsigned __int16 **)v4 + 42));
      if ( v19 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v19);
        }
        CoTaskMemFree(0LL);
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        goto LABEL_50;
      }
      v18 = v44;
    }
    if ( v18 == 1 )
    {
      if ( CMonitor::IsCaptureMonitorEnabled(v27, &v30, (bool *)&v41) && (_BYTE)v41 )
      {
LABEL_60:
        MonitorForCaptureDeviceIfAppropriate = CMonitorManager::CreateMonitorForCaptureDeviceIfAppropriate(v4, v27);
        if ( MonitorForCaptureDeviceIfAppropriate < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0x22u,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            MonitorForCaptureDeviceIfAppropriate);
        }
        goto LABEL_65;
      }
      v18 = v44;
    }
    if ( !v18 && CMonitorManager::IsRenderMirrorEnabled(v4, v27, &v30) )
    {
      goto LABEL_60;
    }
LABEL_65:
    v21 = v30;
LABEL_67:
    CoTaskMemFree(v21);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v26);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
  }
  v22 = (char *)v43;
  v16 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IMMDevice **))(**((_QWORD **)v4 + 8) + 40LL))(
          *((_QWORD *)v4 + 8),
          v43,
          &v31);
  if ( v16 < 0 )
  {
    ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v34);
    if ( v31 )
    {
      ((void (__fastcall *)(struct IMMDevice *))v31->lpVtbl->Release)(v31);
    }
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( v33 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    goto LABEL_81;
  }
  if ( v3 == eRender && !CMonitorManager::IsMonitorMirrorEligible(v23, v31) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v41,
      v22,
      0xFFFFFFFFFFFFFFFFuLL,
      v24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v4 + 42,
      (void **)&v41);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v41);
    if ( !*((_QWORD *)v4 + 42) )
    {
      v16 = -2147024882;
    }
  }
  ATL::CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::~CAtlArray<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>((__int64)&v34);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v29);
  ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
  if ( v16 < 0 )
  {
LABEL_81:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v16);
    }
  }
LABEL_85:
  if ( v39 )
  {
    LeaveCriticalSection(v38);
  }
}
