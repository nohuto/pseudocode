/*
 * XREFs of ?HandleSetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     ?SetMasterVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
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
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::HandleSetMasterVolumeLevelScalar(
        BluetoothControls::BluetoothVolumeAndMute *this,
        float a2,
        const struct _GUID *a3,
        int *a4)
{
  bool v8; // r15
  RTL_SRWLOCK *v9; // rbx
  double EffectiveVolumeTarget; // xmm0_8
  __int32 v11; // xmm2_4
  __m128i v12; // xmm1
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  const wchar_t *v17; // rax
  char v18; // bl
  void *v19; // rdx
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  float v22[6]; // [rsp+50h] [rbp-11h]
  RTL_SRWLOCK *v23; // [rsp+68h] [rbp+7h] BYREF
  const wchar_t *v24; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+78h] [rbp+17h] BYREF

  v8 = COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) < 0.001;
  if ( a4 )
  {
    *a4 = 0;
  }
  v9 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockExclusive((PSRWLOCK)this + 21);
  v23 = v9;
  EffectiveVolumeTarget = BluetoothControls::BluetoothVolumeAndMute::GetEffectiveVolumeTarget((__int64)this);
  COERCE_FLOAT(v11 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - *(float *)&EffectiveVolumeTarget) & v11) >= 0.001 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) >= 0.001 )
    {
      *(float *)&v21 = a2;
      BYTE4(v21) = 1;
      *((_QWORD *)this + 22) = v21;
    }
    else
    {
      *((_BYTE *)this + 180) = 0;
    }
    v22[0] = a2;
    if ( !a3 )
    {
      a3 = &stru_1801A01C0;
    }
    *(struct _GUID *)&v22[1] = *a3;
    v12 = _mm_srli_si128(*(__m128i *)&v22[1], 12);
    *(_OWORD *)((char *)this + 196) = *(_OWORD *)v22;
    *((_DWORD *)this + 53) = _mm_cvtsi128_si32(v12);
    if ( !*((_BYTE *)this + 216) )
    {
      *((_BYTE *)this + 216) = 1;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&EffectiveVolumeTarget - 0.0) & v11) < 0.001 != v8 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
      {
        v13 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v13 > 4u && tlgKeywordOn((__int64)v13, 0x400000000002LL) )
        {
          *(float *)&v21 = a2;
          v17 = (const wchar_t *)((char *)this + 48);
          if ( *((_QWORD *)this + 9) > 7uLL )
          {
            v17 = *(const wchar_t **)v17;
          }
          v24 = v17;
          v25 = 33556480LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v14,
            byte_1801B60D3,
            v15,
            v16,
            (__int64)&v25,
            &v24,
            (__int64)&v21);
        }
      }
      LODWORD(v22[0]) = v8;
      *(struct _GUID *)&v22[1] = stru_1801A01C0;
      *(_OWORD *)((char *)this + 220) = *(_OWORD *)v22;
      *((_DWORD *)this + 59) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_1801A01C0, 12));
      if ( !*((_BYTE *)this + 240) )
      {
        *((_BYTE *)this + 240) = 1;
      }
    }
    v18 = BluetoothControls::BluetoothVolumeAndMute::ScheduleEventDrain((__int64)this);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
    if ( v18 )
    {
      wil::details::SetEvent(*(wil::details **)(*((_QWORD *)this + 20) + 120LL), v19);
    }
  }
  else
  {
    if ( a4 )
    {
      *a4 = 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
  }
  return 0LL;
}
