/*
 * XREFs of ?ApplyUpdatePlan@BluetoothVolumeAndMute@BluetoothControls@@AEAAJAEBUUpdatePlan@12@@Z
 * Callers:
 *     ?DrainPendingRequests@BluetoothVolumeAndMute@BluetoothControls@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@555@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@45@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTargetedMuteControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?TryGetTargetedVolumeControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::ApplyUpdatePlan(
        BluetoothControls::BluetoothVolumeAndMute *this,
        const struct BluetoothControls::BluetoothVolumeAndMute::UpdatePlan *a2)
{
  char *v4; // rdi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  int v10; // xmm0_4
  const wchar_t *v11; // rax
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // xmm0_4
  _QWORD *v18; // rax
  _DWORD *v19; // r8
  __int64 v20; // r9
  char v21; // cl
  int v22; // eax
  char v23; // al
  int v24; // xmm0_4
  _QWORD *v25; // rax
  int TargetedVolumeControl; // eax
  __int64 v27; // rdx
  unsigned int v28; // edi
  __int64 v29; // rdx
  int v31; // [rsp+50h] [rbp-20h] BYREF
  const wchar_t *v32; // [rsp+58h] [rbp-18h] BYREF
  int v33[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v35; // [rsp+98h] [rbp+28h] BYREF
  int v36; // [rsp+A0h] [rbp+30h] BYREF
  int v37; // [rsp+A8h] [rbp+38h] BYREF

  v4 = (char *)a2 + 44;
  if ( *((_BYTE *)a2 + 20) || *v4 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
    {
      if ( *v4 )
      {
        v5 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v5 > 4u && tlgKeywordOn((__int64)v5, 0x400000000002LL) )
        {
          LODWORD(v35) = *((_DWORD *)a2 + 6);
          v36 = 1;
          v9 = *((unsigned __int8 *)a2 + 20);
          if ( (_BYTE)v9 )
          {
            v10 = *(_DWORD *)a2;
          }
          else
          {
            v10 = 0;
          }
          v37 = v10;
          v31 = v9;
          v11 = (const wchar_t *)((char *)this + 48);
          if ( *((_QWORD *)this + 9) > 7uLL )
          {
            v11 = *(const wchar_t **)v11;
          }
          v32 = v11;
          *(_QWORD *)v33 = 33556480LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v6,
            byte_1801B637A,
            v7,
            v8,
            (__int64)v33,
            &v32,
            (__int64)&v31,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&v35);
        }
      }
      else
      {
        v12 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v12 > 4u && tlgKeywordOn((__int64)v12, 2LL) )
        {
          LODWORD(v35) = 0;
          v36 = 0;
          v16 = *((unsigned __int8 *)a2 + 20);
          if ( (_BYTE)v16 )
          {
            v17 = *(_DWORD *)a2;
          }
          else
          {
            v17 = 0;
          }
          v37 = v17;
          v31 = v16;
          v18 = (_QWORD *)((char *)this + 48);
          if ( *((_QWORD *)this + 9) > 7uLL )
          {
            v18 = (_QWORD *)*v18;
          }
          *(_QWORD *)v33 = v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v13,
            byte_1801B62EE,
            v14,
            v15,
            (const wchar_t **)v33,
            (__int64)&v31,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&v35);
        }
      }
    }
    else
    {
      v19 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v19 > 4u )
      {
        v21 = *v4;
        if ( *v4 )
        {
          v22 = *((_DWORD *)a2 + 6);
        }
        else
        {
          v22 = 0;
        }
        v37 = v22;
        LOBYTE(v35) = v21;
        v23 = *((_BYTE *)a2 + 20);
        if ( v23 )
        {
          v24 = *(_DWORD *)a2;
        }
        else
        {
          v24 = 0;
        }
        v31 = v24;
        LOBYTE(v36) = v23;
        v25 = (_QWORD *)((char *)this + 48);
        if ( *((_QWORD *)this + 9) > 7uLL )
        {
          v25 = (_QWORD *)*v25;
        }
        *(_QWORD *)v33 = v25;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          (__int64)v19,
          byte_1801B625F,
          (__int64)v19,
          v20,
          (const wchar_t **)v33,
          (__int64)&v36,
          (__int64)&v31,
          (__int64)&v35,
          (__int64)&v37);
      }
    }
    if ( *((_BYTE *)a2 + 20) )
    {
      v35 = 0LL;
      TargetedVolumeControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedVolumeControl(
                                (__int64)this,
                                &v35);
      v28 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v29 = 1769LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)TargetedVolumeControl);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v35);
        return v28;
      }
      TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD))(*(_QWORD *)v35 + 120LL))(
                                v35,
                                v27,
                                (char *)a2 + 4,
                                0LL);
      v28 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v29 = 1771LL;
        goto LABEL_36;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v35);
    }
    if ( *((_BYTE *)a2 + 44) )
    {
      v35 = 0LL;
      TargetedVolumeControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedMuteControl((__int64)this, &v35);
      v28 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v29 = 1777LL;
        goto LABEL_36;
      }
      TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, _QWORD))(*(_QWORD *)v35 + 88LL))(
                                v35,
                                *((unsigned int *)a2 + 6),
                                (char *)a2 + 28,
                                0LL);
      v28 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v29 = 1779LL;
        goto LABEL_36;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v35);
    }
  }
  return 0LL;
}
