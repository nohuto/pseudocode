/*
 * XREFs of ?HandleSetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     ?SetMasterVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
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
__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::HandleSetMasterVolumeLevelScalar(
        BluetoothControls::BluetoothVolumeAndMute *this,
        float a2,
        const struct _GUID *a3,
        int *a4)
{
  bool v8; // r15
  RTL_SRWLOCK *v9; // rbx
  double EffectiveVolumeTarget; // xmm0_8
  __m128i v11; // xmm1
  struct AudioSrvTelemetryProvider *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // bl
  void *v16; // rdx
  __int64 v18; // [rsp+48h] [rbp-19h] BYREF
  float v19[6]; // [rsp+50h] [rbp-11h]
  RTL_SRWLOCK *v20; // [rsp+68h] [rbp+7h] BYREF
  const WCHAR *v21; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h] BYREF

  v8 = COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) < 0.001;
  if ( a4 )
  {
    *a4 = 0;
  }
  v9 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockExclusive((PSRWLOCK)this + 21);
  v20 = v9;
  EffectiveVolumeTarget = BluetoothControls::BluetoothVolumeAndMute::GetEffectiveVolumeTarget((__int64)this);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - *(float *)&EffectiveVolumeTarget) & _xmm) >= 0.001 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - 0.0) & _xmm) >= 0.001 )
    {
      *(float *)&v18 = a2;
      BYTE4(v18) = 1;
      *((_QWORD *)this + 22) = v18;
    }
    else
    {
      *((_BYTE *)this + 180) = 0;
    }
    v19[0] = a2;
    if ( !a3 )
    {
      a3 = &stru_18018FC48;
    }
    *(struct _GUID *)&v19[1] = *a3;
    v11 = _mm_srli_si128(*(__m128i *)&v19[1], 12);
    *(_OWORD *)((char *)this + 196) = *(_OWORD *)v19;
    *((_DWORD *)this + 53) = _mm_cvtsi128_si32(v11);
    if ( !*((_BYTE *)this + 216) )
    {
      *((_BYTE *)this + 216) = 1;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&EffectiveVolumeTarget - 0.0) & _xmm) < 0.001 != v8 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61512500>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61512500>::GetImpl'::`2'::impl) )
      {
        v12 = AudioSrvTelemetryProvider::Instance();
        if ( **((_DWORD **)v12 + 1) > 4u && tlgKeywordOn(*((_QWORD *)v12 + 1), 0x400000000002LL) )
        {
          *(float *)&v18 = a2;
          v21 = (const WCHAR *)std::wstring::c_str((__int64)this + 48);
          v22 = 33556480LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v13,
            byte_1801A53E7,
            v13,
            v14,
            (__int64)&v22,
            &v21,
            (__int64)&v18);
        }
      }
      LODWORD(v19[0]) = v8;
      *(struct _GUID *)&v19[1] = stru_18018FC48;
      *(_OWORD *)((char *)this + 220) = *(_OWORD *)v19;
      *((_DWORD *)this + 59) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)stru_18018FC48, 12));
      if ( !*((_BYTE *)this + 240) )
      {
        *((_BYTE *)this + 240) = 1;
      }
    }
    v15 = BluetoothControls::BluetoothVolumeAndMute::ScheduleEventDrain((__int64)this);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    if ( v15 )
    {
      wil::details::SetEvent(*(wil::details **)(*((_QWORD *)this + 20) + 120LL), v16);
    }
  }
  else
  {
    if ( a4 )
    {
      *a4 = 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
  }
  return 0LL;
}
