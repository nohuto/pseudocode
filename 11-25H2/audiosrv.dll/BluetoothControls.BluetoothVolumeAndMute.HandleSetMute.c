/*
 * XREFs of ?HandleSetMute@BluetoothVolumeAndMute@BluetoothControls@@QEAAJHPEBU_GUID@@PEAH@Z
 * Callers:
 *     ?SetMute@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJHPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetEffectiveVolumeTarget@BluetoothVolumeAndMute@BluetoothControls@@AEBAMUread_lock_required@wil@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?ScheduleEventDrain@BluetoothVolumeAndMute@BluetoothControls@@AEAA_NUwrite_lock_required@wil@@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::HandleSetMute(
        BluetoothControls::BluetoothVolumeAndMute *this,
        int a2,
        const struct _GUID *a3,
        int *a4)
{
  RTL_SRWLOCK *v8; // rbx
  int v9; // ebx
  char v10; // al
  double EffectiveVolumeTarget; // xmm0_8
  float v12; // xmm7_4
  float v13; // xmm6_4
  struct AudioSrvTelemetryProvider *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __m128i v17; // xmm1
  char v18; // bl
  void *v19; // rdx
  __int64 v21; // [rsp+48h] [rbp-39h] BYREF
  int v22; // [rsp+50h] [rbp-31h] BYREF
  float v23[6]; // [rsp+58h] [rbp-29h]
  RTL_SRWLOCK *v24; // [rsp+70h] [rbp-11h] BYREF
  const WCHAR *v25; // [rsp+78h] [rbp-9h] BYREF
  __int64 v26; // [rsp+80h] [rbp-1h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockExclusive((PSRWLOCK)this + 21);
  v24 = v8;
  if ( *((_BYTE *)this + 240) )
  {
    v9 = *((_DWORD *)this + 55);
  }
  else
  {
    if ( *((_BYTE *)this + 193) )
    {
      v10 = *((_BYTE *)this + 192);
    }
    else
    {
      v10 = 0;
    }
    v9 = v10 != 0;
  }
  EffectiveVolumeTarget = BluetoothControls::BluetoothVolumeAndMute::GetEffectiveVolumeTarget((__int64)this);
  v12 = FLOAT_0_07;
  if ( a2 )
  {
    v13 = 0.0;
  }
  else if ( *((_BYTE *)this + 180) )
  {
    v13 = *((float *)this + 44);
  }
  else
  {
    v13 = FLOAT_0_07;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
  {
    v14 = AudioSrvTelemetryProvider::Instance();
    if ( **((_DWORD **)v14 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v14 + 1), 0x400000000002LL) )
    {
      v22 = v9;
      LODWORD(v21) = a2;
      v25 = (const WCHAR *)std::wstring::c_str((__int64)this + 48);
      v26 = 33556480LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        byte_1801A5371,
        v15,
        v16,
        (__int64)&v26,
        &v25,
        (__int64)&v21,
        (__int64)&v22);
    }
  }
  if ( a2 == v9 && COERCE_FLOAT(COERCE_UNSIGNED_INT(v13 - *(float *)&EffectiveVolumeTarget) & _xmm) < 0.001 )
  {
    if ( a4 )
    {
      *a4 = 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v24);
  }
  else
  {
    if ( a2 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&EffectiveVolumeTarget - 0.0) & _xmm) >= 0.001 )
      {
        v12 = *(float *)&EffectiveVolumeTarget;
      }
      *(float *)&v21 = v12;
    }
    else
    {
      *(float *)&v21 = v13;
    }
    BYTE4(v21) = 1;
    *((_QWORD *)this + 22) = v21;
    v23[0] = v13;
    *(struct _GUID *)&v23[1] = stru_18018FC48;
    *(_OWORD *)((char *)this + 196) = *(_OWORD *)v23;
    *((_DWORD *)this + 53) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_18018FC48, 12));
    if ( !*((_BYTE *)this + 216) )
    {
      *((_BYTE *)this + 216) = 1;
    }
    LODWORD(v23[0]) = a2;
    if ( !a3 )
    {
      a3 = &stru_18018FC48;
    }
    *(struct _GUID *)&v23[1] = *a3;
    v17 = _mm_srli_si128(*(__m128i *)&v23[1], 12);
    *(_OWORD *)((char *)this + 220) = *(_OWORD *)v23;
    *((_DWORD *)this + 59) = _mm_cvtsi128_si32(v17);
    if ( !*((_BYTE *)this + 240) )
    {
      *((_BYTE *)this + 240) = 1;
    }
    v18 = BluetoothControls::BluetoothVolumeAndMute::ScheduleEventDrain((__int64)this);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v24);
    if ( v18 )
    {
      wil::details::SetEvent(*(wil::details **)(*((_QWORD *)this + 20) + 120LL), v19);
    }
  }
  return 0LL;
}
