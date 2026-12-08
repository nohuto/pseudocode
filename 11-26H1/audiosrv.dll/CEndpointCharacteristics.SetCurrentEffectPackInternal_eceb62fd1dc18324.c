/*
 * XREFs of ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 * Callers:
 *     ?SetUserSelectedEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     _lambda_592c64fd643f68f5e867794631b287d8_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureRwFxPropertyStoreExists@CEndpointCharacteristics@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CEndpointCharacteristics::SetCurrentEffectPackInternal(
        _RTL_CRITICAL_SECTION *this,
        struct _GUID *Buf2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v8; // r14
  _DWORD *v9; // rcx
  _QWORD *LockSemaphore; // rax
  PROPVARIANT *p_pvar; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  int v16; // eax
  _DWORD *v17; // rcx
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp-88h] BYREF
  struct _GUID *v19; // [rsp+48h] [rbp-80h] BYREF
  __int128 Buf1; // [rsp+50h] [rbp-78h] BYREF
  struct EffectPack *v21; // [rsp+60h] [rbp-68h] BYREF
  std::_Ref_count_base *v22; // [rsp+68h] [rbp-60h]
  const wchar_t *v23; // [rsp+70h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-50h] BYREF
  __int128 v25; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = this + 8;
  EnterCriticalSection(this + 8);
  v18 = v4;
  DebugInfo = this[9].DebugInfo;
  v8 = *(_RTL_CRITICAL_SECTION_DEBUG **)&this[9].LockCount;
  while ( DebugInfo != v8 )
  {
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v21, DebugInfo);
    Buf1 = *(_OWORD *)*((_QWORD *)v21 + 196);
    if ( !memcmp_0(&Buf1, Buf2, 0x10uLL) )
    {
      v9 = *(_DWORD **)&this[207].LockCount;
      if ( *v9 > 5u )
      {
        v23 = *(const wchar_t **)&this[1].LockCount;
        LockSemaphore = this[9].LockSemaphore;
        if ( LockSemaphore )
        {
          v25 = *(_OWORD *)LockSemaphore[196];
          p_pvar = (PROPVARIANT *)&v25;
        }
        else
        {
          *(GUID *)&pvar.vt = GUID_00000000_0000_0000_0000_000000000000;
          p_pvar = &pvar;
        }
        v19 = (struct _GUID *)p_pvar;
        *(_QWORD *)&Buf1 = Buf2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
          (__int64)v9,
          byte_1801BD7C1,
          v5,
          v6,
          (__int64 *)&Buf1,
          (__int64 *)&v19,
          &v23);
      }
      v12 = CEndpointCharacteristics::EnsureRwFxPropertyStoreExists((CEndpointCharacteristics *)this);
      v13 = v12;
      if ( v12 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 0;
        v15 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)&this[2].LockCount
                                                                                    + 48LL))(
                *(_QWORD *)&this[2].LockCount,
                &PKEY_AudioEndpoint_Disable_SysFx,
                &pvar);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1610LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v15);
        }
        PropVariantClear(&pvar);
        v16 = CEndpointCharacteristics::SetCurrentEffectPackInternal(this, &v21);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1613LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v16);
        }
        if ( v22 )
        {
          std::_Ref_count_base::_Decref(v22);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1604LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v12);
        if ( v22 )
        {
          std::_Ref_count_base::_Decref(v22);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
        return v13;
      }
    }
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 16);
  }
  v17 = *(_DWORD **)&this[207].LockCount;
  if ( *v17 > 5u )
  {
    *(_QWORD *)&Buf1 = *(_QWORD *)&this[1].LockCount;
    v19 = Buf2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      (__int64)v17,
      byte_1801BD82E,
      v5,
      v6,
      (__int64 *)&v19,
      (const wchar_t **)&Buf1);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
  return 2147942487LL;
}
