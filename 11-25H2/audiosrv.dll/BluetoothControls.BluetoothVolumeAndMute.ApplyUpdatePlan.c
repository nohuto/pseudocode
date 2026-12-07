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
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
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
  struct AudioSrvTelemetryProvider *v5; // rax
  int v6; // eax
  int v7; // xmm0_4
  __int64 v8; // r8
  __int64 v9; // r9
  struct AudioSrvTelemetryProvider *v10; // rax
  int v11; // eax
  int v12; // xmm0_4
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // cl
  int v16; // eax
  char v17; // al
  int v18; // xmm0_4
  __int64 v19; // r8
  __int64 v20; // r9
  int TargetedVolumeControl; // eax
  __int64 v22; // rdx
  unsigned int v23; // edi
  __int64 v24; // rdx
  int v26; // [rsp+50h] [rbp-20h] BYREF
  const WCHAR *v27; // [rsp+58h] [rbp-18h] BYREF
  int v28[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v30; // [rsp+98h] [rbp+28h] BYREF
  int v31; // [rsp+A0h] [rbp+30h] BYREF
  int v32; // [rsp+A8h] [rbp+38h] BYREF

  v4 = (char *)a2 + 44;
  if ( *((_BYTE *)a2 + 20) || *v4 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
    {
      if ( *v4 )
      {
        v5 = AudioSrvTelemetryProvider::Instance();
        if ( **((_DWORD **)v5 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v5 + 1), 0x400000000002LL) )
        {
          LODWORD(v30) = *((_DWORD *)a2 + 6);
          v31 = 1;
          v6 = *((unsigned __int8 *)a2 + 20);
          if ( (_BYTE)v6 )
          {
            v7 = *(_DWORD *)a2;
          }
          else
          {
            v7 = 0;
          }
          v32 = v7;
          v26 = v6;
          v27 = (const WCHAR *)std::wstring::c_str((__int64)this + 48);
          *(_QWORD *)v28 = 33556480LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v8,
            byte_1801A5618,
            v8,
            v9,
            (__int64)v28,
            &v27,
            (__int64)&v26,
            (__int64)&v32,
            (__int64)&v31,
            (__int64)&v30);
        }
      }
      else
      {
        v10 = AudioSrvTelemetryProvider::Instance();
        if ( **((_DWORD **)v10 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v10 + 1), 2LL) )
        {
          LODWORD(v30) = 0;
          v31 = 0;
          v11 = *((unsigned __int8 *)a2 + 20);
          if ( (_BYTE)v11 )
          {
            v12 = *(_DWORD *)a2;
          }
          else
          {
            v12 = 0;
          }
          v32 = v12;
          v26 = v11;
          *(_QWORD *)v28 = std::wstring::c_str((__int64)this + 48);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v13,
            byte_1801A54FD,
            v13,
            v14,
            (const WCHAR **)v28,
            (__int64)&v26,
            (__int64)&v32,
            (__int64)&v31,
            (__int64)&v30);
        }
      }
    }
    else if ( **((_DWORD **)AudioSrvTelemetryProvider::Instance() + 1) > 4u )
    {
      v15 = *v4;
      if ( *v4 )
      {
        v16 = *((_DWORD *)a2 + 6);
      }
      else
      {
        v16 = 0;
      }
      v32 = v16;
      LOBYTE(v30) = v15;
      v17 = *((_BYTE *)a2 + 20);
      if ( v17 )
      {
        v18 = *(_DWORD *)a2;
      }
      else
      {
        v18 = 0;
      }
      v26 = v18;
      LOBYTE(v31) = v17;
      *(_QWORD *)v28 = std::wstring::c_str((__int64)this + 48);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v19,
        byte_1801A5589,
        v19,
        v20,
        (const WCHAR **)v28,
        (__int64)&v31,
        (__int64)&v26,
        (__int64)&v30,
        (__int64)&v32);
    }
    if ( *((_BYTE *)a2 + 20) )
    {
      v30 = 0LL;
      TargetedVolumeControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedVolumeControl(
                                (__int64)this,
                                &v30);
      v23 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v24 = 1672LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
          (const char *)(unsigned int)TargetedVolumeControl);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
        return v23;
      }
      TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD))(*(_QWORD *)v30 + 120LL))(
                                v30,
                                v22,
                                (char *)a2 + 4,
                                0LL);
      v23 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v24 = 1674LL;
        goto LABEL_30;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
    }
    if ( *((_BYTE *)a2 + 44) )
    {
      v30 = 0LL;
      TargetedVolumeControl = BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedMuteControl((__int64)this, &v30);
      v23 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v24 = 1680LL;
        goto LABEL_30;
      }
      TargetedVolumeControl = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, _QWORD))(*(_QWORD *)v30 + 88LL))(
                                v30,
                                *((unsigned int *)a2 + 6),
                                (char *)a2 + 28,
                                0LL);
      v23 = TargetedVolumeControl;
      if ( TargetedVolumeControl < 0 )
      {
        v24 = 1682LL;
        goto LABEL_30;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v30);
    }
  }
  return 0LL;
}
