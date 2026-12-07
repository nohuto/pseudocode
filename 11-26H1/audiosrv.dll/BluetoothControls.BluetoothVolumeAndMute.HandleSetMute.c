/*
 * XREFs of ?HandleSetMute@BluetoothVolumeAndMute@BluetoothControls@@QEAAJHPEBU_GUID@@PEAH@Z
 * Callers:
 *     ?SetMute@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJHPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61512500@@@details@wil@@QEAA_NXZ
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
  double EffectiveVolumeTarget; // xmm0_8
  float v11; // xmm7_4
  float v12; // xmm6_4
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  const wchar_t *v17; // rax
  unsigned __int32 v18; // xmm1_4
  __m128i v19; // xmm1
  char v20; // bl
  void *v21; // rdx
  __int64 v23; // [rsp+48h] [rbp-39h] BYREF
  int v24; // [rsp+50h] [rbp-31h] BYREF
  float v25[6]; // [rsp+58h] [rbp-29h]
  RTL_SRWLOCK *v26; // [rsp+70h] [rbp-11h] BYREF
  const wchar_t *v27; // [rsp+78h] [rbp-9h] BYREF
  __int64 v28; // [rsp+80h] [rbp-1h] BYREF

  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockExclusive((PSRWLOCK)this + 21);
  v26 = v8;
  if ( *((_BYTE *)this + 240) )
  {
    v9 = *((_DWORD *)this + 55);
  }
  else
  {
    v9 = *((_BYTE *)this + 193) && *((_BYTE *)this + 192);
  }
  EffectiveVolumeTarget = BluetoothControls::BluetoothVolumeAndMute::GetEffectiveVolumeTarget((__int64)this);
  v11 = FLOAT_0_07;
  if ( a2 )
  {
    v12 = 0.0;
  }
  else if ( *((_BYTE *)this + 180) )
  {
    v12 = *((float *)this + 44);
  }
  else
  {
    v12 = FLOAT_0_07;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
  {
    v13 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v13 > 4u && tlgKeywordOn((__int64)v13, 0x400000000002LL) )
    {
      v24 = v9;
      LODWORD(v23) = a2;
      v17 = (const wchar_t *)((char *)this + 48);
      if ( *((_QWORD *)this + 9) > 7uLL )
      {
        v17 = *(const wchar_t **)v17;
      }
      v27 = v17;
      v28 = 33556480LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        byte_1801B6157,
        v15,
        v16,
        (__int64)&v28,
        &v27,
        (__int64)&v23,
        (__int64)&v24);
    }
  }
  v18 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  if ( a2 == v9 && COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - *(float *)&EffectiveVolumeTarget) & v18) < 0.001 )
  {
    if ( a4 )
    {
      *a4 = 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
  }
  else
  {
    if ( a2 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&EffectiveVolumeTarget - 0.0) & v18) >= 0.001 )
      {
        v11 = *(float *)&EffectiveVolumeTarget;
      }
      *(float *)&v23 = v11;
    }
    else
    {
      *(float *)&v23 = v12;
    }
    BYTE4(v23) = 1;
    *((_QWORD *)this + 22) = v23;
    v25[0] = v12;
    *(struct _GUID *)&v25[1] = stru_1801A01C0;
    *(_OWORD *)((char *)this + 196) = *(_OWORD *)v25;
    *((_DWORD *)this + 53) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_1801A01C0, 12));
    if ( !*((_BYTE *)this + 216) )
    {
      *((_BYTE *)this + 216) = 1;
    }
    LODWORD(v25[0]) = a2;
    if ( !a3 )
    {
      a3 = &stru_1801A01C0;
    }
    *(struct _GUID *)&v25[1] = *a3;
    v19 = _mm_srli_si128(*(__m128i *)&v25[1], 12);
    *(_OWORD *)((char *)this + 220) = *(_OWORD *)v25;
    *((_DWORD *)this + 59) = _mm_cvtsi128_si32(v19);
    if ( !*((_BYTE *)this + 240) )
    {
      *((_BYTE *)this + 240) = 1;
    }
    v20 = BluetoothControls::BluetoothVolumeAndMute::ScheduleEventDrain((__int64)this);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
    if ( v20 )
    {
      wil::details::SetEvent(*(wil::details **)(*((_QWORD *)this + 20) + 120LL), v21);
    }
  }
  return 0LL;
}
