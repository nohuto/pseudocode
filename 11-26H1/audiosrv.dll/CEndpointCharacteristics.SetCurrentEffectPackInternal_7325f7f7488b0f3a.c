/*
 * XREFs of ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 * Callers:
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     _lambda_592c64fd643f68f5e867794631b287d8_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMixFormatCache@CEndpointCharacteristics@@QEAAJW4CMFC_OPTIONS@@@Z
 *     ?CreateEffectPackContexts@CEndpointCharacteristics@@AEAAJPEAVEffectPack@@@Z
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 *     ?EnsureRwFxPropertyStoreExists@CEndpointCharacteristics@@AEAAJXZ
 *     ?GetLastSetEffectPack@CEndpointCharacteristics@@AEBAXAEAU_LAST_SET_EFFECTPACK_METADATA@@@Z
 *     ?PersistLastSetEffectPack@CEndpointCharacteristics@@AEAAXAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateEffectPackDeviceIdInFxPropStore@CEndpointCharacteristics@@AEAAJPEAU_GUID@@IPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEndpointCharacteristics::SetCurrentEffectPackInternal(
        _RTL_CRITICAL_SECTION *this,
        struct EffectPack **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // r9
  __int128 *v6; // rcx
  int v7; // r14d
  unsigned int v8; // ebx
  _DWORD *v9; // r8
  _QWORD *LockSemaphore; // rax
  GUID *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r14d
  const char *v18; // r9
  __int64 result; // rax
  int updated; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // r8
  int EffectPackContexts; // eax
  int v27; // eax
  int v28; // [rsp+50h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-94h] BYREF
  _RTL_CRITICAL_SECTION *v30; // [rsp+58h] [rbp-90h] BYREF
  const wchar_t *v31; // [rsp+60h] [rbp-88h] BYREF
  GUID *v32; // [rsp+68h] [rbp-80h] BYREF
  int v33[2]; // [rsp+70h] [rbp-78h] BYREF
  __int128 Buf1; // [rsp+78h] [rbp-70h] BYREF
  __int128 Buf2; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v36[2]; // [rsp+98h] [rbp-50h]
  __int128 v37; // [rsp+A8h] [rbp-40h] BYREF
  GUID v38; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = this + 8;
  EnterCriticalSection(this + 8);
  v30 = v4;
  v6 = (__int128 *)*((_QWORD *)*a2 + 196);
  v7 = *((_DWORD *)v6 + 462);
  v8 = *((_DWORD *)v6 + 463);
  v9 = *(_DWORD **)&this[207].LockCount;
  if ( *v9 > 5u )
  {
    v31 = *(const wchar_t **)&this[1].LockCount;
    LockSemaphore = this[9].LockSemaphore;
    if ( LockSemaphore )
    {
      v37 = *(_OWORD *)LockSemaphore[196];
      v11 = (GUID *)&v37;
    }
    else
    {
      v38 = GUID_00000000_0000_0000_0000_000000000000;
      v11 = &v38;
    }
    v32 = v11;
    v29 = v8;
    v28 = v7;
    Buf1 = *v6;
    *(_QWORD *)v33 = &Buf1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      (__int64)v9,
      byte_1801BD71C,
      (__int64)v9,
      v5,
      (__int64 *)v33,
      (__int64)&v28,
      (__int64)&v29,
      (__int64 *)&v32,
      &v31);
  }
  try
  {
    Buf2 = 0LL;
    v36[0] = 0LL;
    LODWORD(v36[1]) = 0;
    CEndpointCharacteristics::GetLastSetEffectPack(
      (CEndpointCharacteristics *)this,
      (struct _LAST_SET_EFFECTPACK_METADATA *)&Buf2);
    Buf1 = *(_OWORD *)*((_QWORD *)*a2 + 196);
    if ( memcmp_0(&Buf1, &Buf2, 0x10uLL)
      || v7 != LODWORD(v36[0])
      || *(_QWORD *)((char *)v36 + 4) != (v8 | 0x100000000LL) )
    {
      v15 = CEndpointCharacteristics::ClearMixFormatCache((__int64)this, 0);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1664LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v15);
      }
      Buf1 = *(_OWORD *)*((_QWORD *)*a2 + 196);
      if ( memcmp_0(&Buf1, &DRIVER_APO_EFFECTPACK_ID, 0x10uLL) )
      {
        v16 = CEndpointCharacteristics::EnsureRwFxPropertyStoreExists((CEndpointCharacteristics *)this);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1670LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v30);
          return v17;
        }
        updated = CEndpointCharacteristics::UpdateEffectPackDeviceIdInFxPropStore(
                    (CEndpointCharacteristics *)this,
                    *(struct _GUID **)(*((_QWORD *)*a2 + 196) + 1320LL),
                    *(_DWORD *)(*((_QWORD *)*a2 + 196) + 1312LL),
                    (char *)(*((_QWORD *)*a2 + 196) + 544LL));
        if ( updated < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1675LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)updated);
        }
        v21 = CEndpointCharacteristics::UpdateEffectPackDeviceIdInFxPropStore(
                (CEndpointCharacteristics *)this,
                *(struct _GUID **)(*((_QWORD *)*a2 + 196) + 1352LL),
                *(_DWORD *)(*((_QWORD *)*a2 + 196) + 1344LL),
                (char *)(*((_QWORD *)*a2 + 196) + 544LL));
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1678LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v21);
        }
        v22 = CEndpointCharacteristics::UpdateEffectPackDeviceIdInFxPropStore(
                (CEndpointCharacteristics *)this,
                *(struct _GUID **)(*((_QWORD *)*a2 + 196) + 1384LL),
                *(_DWORD *)(*((_QWORD *)*a2 + 196) + 1376LL),
                (char *)(*((_QWORD *)*a2 + 196) + 544LL));
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1681LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v22);
        }
        v23 = CEndpointCharacteristics::UpdateEffectPackDeviceIdInFxPropStore(
                (CEndpointCharacteristics *)this,
                *(struct _GUID **)(*((_QWORD *)*a2 + 196) + 1416LL),
                *(_DWORD *)(*((_QWORD *)*a2 + 196) + 1408LL),
                (char *)(*((_QWORD *)*a2 + 196) + 544LL));
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1685LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v23);
        }
        v24 = CEndpointCharacteristics::UpdateEffectPackDeviceIdInFxPropStore(
                (CEndpointCharacteristics *)this,
                *(struct _GUID **)(*((_QWORD *)*a2 + 196) + 1448LL),
                *(_DWORD *)(*((_QWORD *)*a2 + 196) + 1440LL),
                (char *)(*((_QWORD *)*a2 + 196) + 544LL));
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1688LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v24);
        }
        EffectPackContexts = CEndpointCharacteristics::CreateEffectPackContexts(
                               (CEndpointCharacteristics *)this,
                               *a2,
                               v25);
        if ( EffectPackContexts < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1691LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)EffectPackContexts);
        }
      }
    }
    v27 = EffectPack::DeriveEffectiveConnectorAndEffectPackCapabilities(*a2, v12, v13, v14);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1696LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v27);
    }
    std::shared_ptr<EffectPack>::operator=(&this[9].LockSemaphore, a2);
    CEndpointCharacteristics::PersistLastSetEffectPack((__int64)this, (__int64 *)a2);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)g_policyConfigInternal + 56LL))(
      g_policyConfigInternal,
      *(_QWORD *)&this[1].LockCount);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v30);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6AB,
                           (unsigned int)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                           v18);
  }
  return result;
}
