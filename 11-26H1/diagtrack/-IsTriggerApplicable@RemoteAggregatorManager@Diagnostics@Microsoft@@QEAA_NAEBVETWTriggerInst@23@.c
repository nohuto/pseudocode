/*
 * XREFs of ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800BD55C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU_tlgWrapperBinary@@@Z @ 0x18000189C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U_tlgWrapperBinary@@@-$_tlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  char *v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  const wchar_t *v9; // rcx
  size_t v10; // rax
  const wchar_t *v11; // rdx
  size_t v12; // r12
  size_t v13; // r8
  int v14; // eax
  char v15; // cl
  __int64 *v16; // rax
  const wchar_t *v17; // rdx
  size_t v18; // r12
  size_t v19; // rsi
  size_t v20; // r8
  int v21; // eax
  Microsoft::Diagnostics::RemoteAggregatorManager *v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // rax
  char v25; // r14
  std::_Ref_count_base *v26; // rcx
  __int64 v27; // rax
  __int64 v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdi
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  Microsoft::Diagnostics::RemoteAggregatorManager *v39; // [rsp+48h] [rbp-39h] BYREF
  size_t v40; // [rsp+50h] [rbp-31h] BYREF
  __int64 v41; // [rsp+58h] [rbp-29h] BYREF
  _QWORD *v42; // [rsp+60h] [rbp-21h] BYREF
  __int16 v43; // [rsp+68h] [rbp-19h]
  int v44; // [rsp+6Ch] [rbp-15h]
  char *v45; // [rsp+78h] [rbp-9h]
  char v46; // [rsp+80h] [rbp-1h]
  _BYTE v47[32]; // [rsp+88h] [rbp+7h] BYREF

  v39 = this;
  v4 = (char *)this + 2104;
  v45 = (char *)this + 2104;
  v46 = 0;
  if ( _Mtx_lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 2104)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_55;
  }
  if ( *((_DWORD *)v4 + 19) == 0x7FFFFFFF )
  {
LABEL_55:
    *((_DWORD *)v4 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800BD96BLL);
  }
  v46 = 1;
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, v47);
  v7 = (__int64 *)*((_QWORD *)this + 275);
  v8 = (__int64 *)v7[1];
  v44 = 0;
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_17;
  do
  {
    v9 = (const wchar_t *)(v8 + 4);
    v10 = *(_QWORD *)(v6 + 16);
    v40 = v10;
    v11 = (const wchar_t *)v6;
    if ( *(_QWORD *)(v6 + 24) > 7uLL )
      v11 = *(const wchar_t **)v6;
    v12 = v8[6];
    if ( (unsigned __int64)v8[7] > 7 )
      v9 = *(const wchar_t **)v9;
    v13 = v10;
    if ( v10 >= v12 )
      v13 = v8[6];
    v14 = std::_WChar_traits<wchar_t>::compare(v9, v11, v13);
    if ( v14 )
    {
      if ( v14 >= 0 )
        goto LABEL_12;
    }
    else if ( v12 >= v40 )
    {
LABEL_12:
      v15 = 0;
      v7 = v8;
      goto LABEL_13;
    }
    v15 = 1;
LABEL_13:
    v16 = v8 + 2;
    if ( !v15 )
      v16 = v8;
    v8 = (__int64 *)*v16;
  }
  while ( !*(_BYTE *)(*v16 + 25) );
  v4 = v45;
LABEL_17:
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_40;
  v17 = (const wchar_t *)(v7 + 4);
  v18 = v7[6];
  if ( (unsigned __int64)v7[7] > 7 )
    v17 = *(const wchar_t **)v17;
  v19 = *(_QWORD *)(v6 + 16);
  if ( *(_QWORD *)(v6 + 24) > 7uLL )
    v6 = *(_QWORD *)v6;
  v20 = v7[6];
  if ( v18 >= v19 )
    v20 = v19;
  v21 = std::_WChar_traits<wchar_t>::compare((const wchar_t *)v6, v17, v20);
  if ( v21 )
  {
    if ( v21 >= 0 )
      goto LABEL_26;
LABEL_40:
    v22 = v39;
    v7 = (__int64 *)*((_QWORD *)v39 + 275);
  }
  else
  {
    if ( v19 < v18 )
      goto LABEL_40;
LABEL_26:
    v22 = v39;
  }
  std::wstring::_Tidy_deallocate((__int64)v47);
  if ( v7 == *((__int64 **)v22 + 275) )
    goto LABEL_35;
  v23 = v7[8];
  v24 = v7[9];
  v25 = 1;
  if ( v24 )
    _InterlockedAdd((volatile signed __int32 *)(v24 + 8), 1u);
  v26 = (std::_Ref_count_base *)v7[9];
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  if ( *(_QWORD *)(v23 + 64)
    && ((v27 = *((_QWORD *)a2 + 126), (v27 & *(_QWORD *)(v23 + 64)) == 0)
     || (*(_QWORD *)(v23 + 72) & v27) != *(_QWORD *)(v23 + 72))
    || *((_BYTE *)a2 + 1016) > *(_BYTE *)(v23 + 80) )
  {
LABEL_35:
    v25 = 0;
    if ( (unsigned int)dword_1804793B8 > 5
      && (qword_1804793C8 & 0x1000000) != 0
      && (qword_1804793D0 & 0x1000000) == qword_1804793D0 )
    {
      v29 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                      + 32);
      v30 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                     + 16);
      if ( v30[3] > 7uLL )
        v30 = (_QWORD *)*v30;
      v42 = v30;
      v43 = 2 * v29;
      v41 = *((unsigned __int8 *)a2 + 1016);
      v40 = *((_QWORD *)a2 + 126);
      v39 = (Microsoft::Diagnostics::RemoteAggregatorManager *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        v31,
        (__int64)&unk_18040DAFB,
        v32,
        v33,
        (__int64 *)&v39,
        (__int64)&v40,
        (__int64)&v41,
        (__int64 *)&v42);
    }
  }
  else if ( (unsigned int)dword_1804793B8 > 4
         && (qword_1804793C8 & 0x1000080) != 0
         && (qword_1804793D0 & 0x1000080) == qword_1804793D0 )
  {
    v34 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                    + 32);
    v35 = (_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                   + 16);
    if ( v35[3] > 7uLL )
      v35 = (_QWORD *)*v35;
    v42 = v35;
    v43 = 2 * v34;
    v40 = *((unsigned __int8 *)a2 + 1016);
    v39 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)a2 + 126);
    v41 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary>(
      v36,
      (__int64)&unk_18040DB6B,
      v37,
      v38,
      &v41,
      (__int64)&v39,
      (__int64)&v40,
      (__int64 *)&v42);
  }
  _Mtx_unlock((_Mtx_t)v4);
  return v25;
}
