/*
 * XREFs of ??1CSaDeviceProxy@@MEAA@XZ
 * Callers:
 *     ??_ECSaDeviceProxy@@MEAAPEAXI@Z
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIProcessSubmixProxy@@UIInspectable@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Free@?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAAXXZ
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?ReleaseSaDeviceResource@@YAJPEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall CSaDeviceProxy::~CSaDeviceProxy(CSaDeviceProxy *this)
{
  CSaDeviceProxy *v1; // rdi
  char *v2; // r14
  __int64 *v3; // rsi
  _DWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  struct CSerialWorkQueue *SerialWorkQueue; // rax
  __int64 v9; // r8
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  SaDeviceParams *v14; // rcx
  int v15; // [rsp+20h] [rbp-B8h]
  int v16[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 *v17; // [rsp+50h] [rbp-88h]
  __int64 v18; // [rsp+58h] [rbp-80h] BYREF
  std::_Ref_count_base *v19; // [rsp+60h] [rbp-78h]
  __int64 v20[14]; // [rsp+68h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v24; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+F0h] [rbp+18h] BYREF
  const wchar_t *v26; // [rsp+F8h] [rbp+20h] BYREF

  v1 = this;
  *(_QWORD *)this = &CSaDeviceProxy::`vftable'{for `IInspectable'};
  v2 = (char *)this + 8;
  *((_QWORD *)this + 1) = &CSaDeviceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISaDeviceProxy,IWeakReferenceSource,IInspectable>'};
  *((_QWORD *)this + 2) = &CSaDeviceProxy::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CSaDeviceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
  v3 = (__int64 *)((char *)this + 104);
  v17 = (__int64 *)((char *)this + 104);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 13);
  ReleaseSaDeviceResource((unsigned __int64 *)v1 + 8);
  *((_QWORD *)v1 + 8) = 0LL;
  v4 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v4 > 4u )
  {
    v7 = *((_QWORD *)v1 + 6);
    v24 = *(_DWORD *)(v7 + 8);
    v25 = v7 + 48;
    v26 = *(const wchar_t **)v7;
    *(_QWORD *)v16 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      byte_1801B79C5,
      v5,
      v6,
      (__int64)v16,
      &v26,
      &v25,
      (__int64)&v24);
  }
  if ( *((_BYTE *)v1 + 96) )
  {
    try
    {
      std::make_shared<std::wstring,unsigned short const * &>(&v18, *((_WORD ***)v1 + 6));
      SerialWorkQueue = GetSerialWorkQueue();
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v16, &v18, SerialWorkQueue);
      v20[0] = (__int64)off_180186C68;
      v20[1] = *(_QWORD *)v16;
      v20[2] = *(_QWORD *)&v16[2];
      *(_OWORD *)v16 = 0LL;
      v20[7] = (__int64)v20;
      v10 = CSerialWorkQueue::QueueWorkItem(v9, v20);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          2915LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v10,
          v15);
      }
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB65,
        (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        v11);
      v1 = this;
      v3 = v17;
    }
  }
  v12 = *((_QWORD *)v1 + 18);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 72LL))(
      v12,
      *((unsigned int *)v1 + 38),
      *((_QWORD *)v1 + 6));
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v1 + 18);
  v13 = *((_QWORD *)v1 + 17);
  if ( v13 )
  {
    *((_QWORD *)v1 + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v3);
  std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>((__int64)v1 + 72);
  ATL::CAutoPtr<CResourcePriorityTracker>::Free((_RTL_CRITICAL_SECTION **)v1 + 7);
  v14 = (SaDeviceParams *)*((_QWORD *)v1 + 6);
  if ( v14 )
  {
    SaDeviceParams::`scalar deleting destructor'(v14);
  }
  *((_QWORD *)v1 + 6) = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IProcessSubmixProxy,IInspectable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IProcessSubmixProxy,IInspectable>((__int64)v1);
}
