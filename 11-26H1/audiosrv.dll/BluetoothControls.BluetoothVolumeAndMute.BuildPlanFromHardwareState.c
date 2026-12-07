/*
 * XREFs of ?BuildPlanFromHardwareState@BluetoothVolumeAndMute@BluetoothControls@@AEAAJAEAUUpdatePlan@12@@Z
 * Callers:
 *     ?DrainPendingRequests@BluetoothVolumeAndMute@BluetoothControls@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTargetedMuteControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?TryGetTargetedVolumeControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::BuildPlanFromHardwareState(
        RTL_SRWLOCK *this,
        struct BluetoothControls::BluetoothVolumeAndMute::UpdatePlan *a2)
{
  int TargetedMuteControl; // eax
  unsigned int v5; // ebx
  int TargetedVolumeControl; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rbx
  float v10; // xmm0_4
  int v11; // eax
  float v12; // xmm6_4
  float v13; // xmm0_4
  bool v14; // zf
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  RTL_SRWLOCK *v19; // rsi
  _BYTE v21[20]; // [rsp+48h] [rbp-39h]
  _BYTE v22[20]; // [rsp+48h] [rbp-39h]
  _BYTE v23[20]; // [rsp+48h] [rbp-39h]
  __int64 v24; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-19h] BYREF
  unsigned int v26; // [rsp+70h] [rbp-11h] BYREF
  __int64 v27; // [rsp+78h] [rbp-9h] BYREF
  RTL_SRWLOCK *v28; // [rsp+80h] [rbp-1h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h] BYREF
  RTL_SRWLOCK *v30; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  float v32; // [rsp+F8h] [rbp+77h] BYREF
  unsigned int v33; // [rsp+100h] [rbp+7Fh] BYREF

  v27 = 0LL;
  TargetedMuteControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedMuteControl((__int64)this, &v27);
  v5 = TargetedMuteControl;
  if ( TargetedMuteControl >= 0 )
  {
    v24 = 0LL;
    TargetedVolumeControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedVolumeControl((__int64)this, &v24);
    v5 = TargetedVolumeControl;
    if ( TargetedVolumeControl < 0 )
    {
      v7 = 1791LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
        (const char *)(unsigned int)TargetedVolumeControl);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v24);
      goto LABEL_47;
    }
    v33 = 0;
    v8 = v27;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 48LL))(v27);
    TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 96LL))(v8, &v33);
    v5 = TargetedVolumeControl;
    if ( TargetedVolumeControl < 0 )
    {
      v7 = 1795LL;
      goto LABEL_5;
    }
    v9 = v24;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 88LL))(v24);
    v32 = 0.0;
    TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v9 + 136LL))(v9, &v32);
    v5 = TargetedVolumeControl;
    if ( TargetedVolumeControl < 0 )
    {
      v7 = 1799LL;
      goto LABEL_5;
    }
    LODWORD(v10) = COERCE_UNSIGNED_INT(v32 - 0.0) & _xmm;
    v25 = __PAIR64__(v33, LODWORD(v32));
    *((_QWORD *)a2 + 6) = __PAIR64__(v33, LODWORD(v32));
    if ( !*((_BYTE *)a2 + 56) )
    {
      *((_BYTE *)a2 + 56) = 1;
    }
    AcquireSRWLockExclusive(this + 21);
    v30 = this + 21;
    v11 = 0;
    if ( BYTE1(this[24].Ptr) )
    {
      if ( LOBYTE(this[24].Ptr) )
      {
        if ( !v33 )
        {
          v11 = 2;
        }
      }
      else
      {
        v11 = v33 != 0;
      }
    }
    if ( v10 >= 0.001 )
    {
      v12 = 0.0;
    }
    else
    {
      v12 = FLOAT_1_0;
    }
    if ( BYTE4(this[23].Ptr) )
    {
      v12 = *(float *)&this[23].Ptr;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - 0.0) & _xmm) < 0.001 )
    {
      if ( v10 >= 0.001 )
      {
        v13 = v32;
        goto LABEL_34;
      }
    }
    else if ( v10 < 0.001 )
    {
LABEL_25:
      *(_DWORD *)v21 = 0;
      *(struct _GUID *)&v21[4] = stru_1801A01C0;
      *(_OWORD *)a2 = *(_OWORD *)v21;
      *((_DWORD *)a2 + 4) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_1801A01C0, 12));
      if ( !*((_BYTE *)a2 + 20) )
      {
        *((_BYTE *)a2 + 20) = 1;
      }
      *(_DWORD *)v22 = 1;
LABEL_37:
      *(struct _GUID *)&v22[4] = stru_1801A01C0;
      *(_OWORD *)((char *)a2 + 24) = *(_OWORD *)v22;
      *((_DWORD *)a2 + 10) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_1801A01C0, 12));
      if ( !*((_BYTE *)a2 + 44) )
      {
        *((_BYTE *)a2 + 44) = 1;
      }
LABEL_46:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v30);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v24);
      v5 = 0;
      goto LABEL_47;
    }
    if ( v11 == 1 )
    {
      goto LABEL_25;
    }
    if ( v11 != 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - v32) & _xmm) < 0.001 )
        {
          v15 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
          if ( *v15 > 4u && tlgKeywordOn((__int64)v15, 0x400000000002LL) )
          {
            v26 = v33;
            *(float *)&v25 = v32;
            v19 = this + 6;
            if ( v19[3].Ptr > (PVOID)7 )
            {
              v19 = (RTL_SRWLOCK *)v19->Ptr;
            }
            v28 = v19;
            v29 = 33556480LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v16,
              byte_1801B61CD,
              v17,
              v18,
              (__int64)&v29,
              (const wchar_t **)&v28,
              (__int64)&v25,
              (__int64)&v26);
          }
        }
      }
      goto LABEL_46;
    }
    if ( BYTE4(this[22].Ptr) )
    {
      v13 = *(float *)&this[22].Ptr;
    }
    else
    {
      v13 = FLOAT_0_07;
    }
LABEL_34:
    *(float *)v23 = v13;
    *(struct _GUID *)&v23[4] = stru_1801A01C0;
    *(_OWORD *)a2 = *(_OWORD *)v23;
    v14 = *((_BYTE *)a2 + 20) == 0;
    *((_DWORD *)a2 + 4) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_1801A01C0, 12));
    if ( v14 )
    {
      *((_BYTE *)a2 + 20) = 1;
    }
    *(_DWORD *)v22 = 0;
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1788LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
    (const char *)(unsigned int)TargetedMuteControl);
LABEL_47:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
  return v5;
}
