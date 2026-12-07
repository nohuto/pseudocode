/*
 * XREFs of ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 * Callers:
 *     ?ProviderFinalRelease@CVolumeSoftware@@UEAAXXZ
 *     std::_Func_impl_no_alloc__lambda_ae578691215ccdc9894b78260bb740f3__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U_tlgWrapperPtrSize@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU_tlgWrapperPtrSize@@4@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UIntToUShort@@YAJIPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_S
 *     WPP_SF_Sdg
 */

// Hidden C++ exception states: #wind=4
void __fastcall CVolumeSoftware::PersistVolumeState(CVolumeSoftware *this)
{
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v3; // eax
  __int64 v4; // rax
  int v5; // eax
  unsigned int i; // ebx
  float *v7; // rax
  float *v8; // rax
  _DWORD *v9; // rcx
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-39h]
  BYTE *pData; // [rsp+40h] [rbp-19h] BYREF
  LONG lVal; // [rsp+48h] [rbp-11h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-9h] BYREF
  int v18; // [rsp+58h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned __int16 v21; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 *v23; // [rsp+D0h] [rbp+77h] BYREF
  const wchar_t *v24; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( _InterlockedExchange((volatile __int32 *)this + 76, 0) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids,
        *((const wchar_t **)this + 7));
    }
    v23 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v23);
    v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 **))GetDevice)(
           g_DeviceEnumerator,
           *((_QWORD *)this + 7),
           &v23);
    if ( v3 >= 0 )
    {
      v22 = 0LL;
      v4 = *v23;
      v22 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v4 + 32))(v23, 1LL, &v22);
      if ( v5 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 65;
        pvar.lVal = 4 * *((_DWORD *)this + 29);
        pvar.bstrblobVal.pData = (BYTE *)CoTaskMemAlloc(pvar.ulVal);
        if ( pvar.bstrblobVal.pData )
        {
          for ( i = 0; i < *((_DWORD *)this + 29); ++i )
          {
            v7 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                            (_QWORD *)this + 10,
                            i);
            *(float *)&pvar.bstrblobVal.pData[4 * i] = fmaxf(fminf(v7[1], v7[3]), v7[2]);
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
              && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v8 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                              (_QWORD *)this + 10,
                              i);
              LODWORD(v14) = i;
              WPP_SF_Sdg(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Au,
                (__int64)&WPP_3b72e15564de36f59b0569cc756e489b_Traceguids,
                *((const wchar_t **)this + 7),
                v14,
                fmaxf(fminf(v8[1], v8[3]), v8[2]));
            }
          }
          (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v22 + 48LL))(
            v22,
            &PKEY_APO_MasterVolumeLevel,
            &pvar);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl) )
          {
            v21 = 0;
            if ( (int)UIntToUShort(*((_DWORD *)this + 29), &v21) >= 0 )
            {
              v9 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
              if ( *v9 > 4u && tlgKeywordOn((__int64)v9, 2LL) )
              {
                pData = pvar.bstrblobVal.pData;
                lVal = pvar.lVal;
                v17 = &v21;
                v18 = v10;
                v24 = (const wchar_t *)*((_QWORD *)this + 7);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
                  v11,
                  byte_1801B937E,
                  v12,
                  v13,
                  &v24,
                  (__int64 *)&v17,
                  (__int64 *)&pData);
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1930LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
          (const char *)(unsigned int)v5);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1927LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
  }
}
