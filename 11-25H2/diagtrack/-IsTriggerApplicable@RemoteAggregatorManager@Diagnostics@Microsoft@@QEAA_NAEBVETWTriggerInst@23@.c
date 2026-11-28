/*
 * XREFs of ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800D95FC
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU_tlgWrapperBinary@@@Z @ 0x1800014FC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U_tlgWrapperBinary@@@-$_tlgWrite.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  Microsoft::Diagnostics::RemoteAggregatorManager *v3; // r15
  struct _Mtx_internal_imp_t *v4; // r13
  char v5; // si
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // r11
  _QWORD *v9; // rbx
  unsigned __int64 *v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // r15
  _QWORD *v13; // rdx
  char *v14; // rcx
  char *v15; // r9
  unsigned __int64 v16; // rax
  signed __int64 v17; // rcx
  unsigned __int16 v18; // r10
  __int64 v19; // r8
  char *v20; // rdx
  char *v21; // r8
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rax
  signed __int64 v24; // r8
  unsigned __int16 v25; // cx
  __int64 v26; // rcx
  __int64 v28; // rdi
  __int64 v29; // rax
  std::_Ref_count_base *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager *v43; // [rsp+50h] [rbp-31h] BYREF
  __int64 v44; // [rsp+58h] [rbp-29h] BYREF
  __int64 v45; // [rsp+60h] [rbp-21h] BYREF
  __int16 v46; // [rsp+68h] [rbp-19h]
  int v47; // [rsp+6Ch] [rbp-15h]
  _QWORD *v48; // [rsp+70h] [rbp-11h]
  struct _Mtx_internal_imp_t *v49; // [rsp+78h] [rbp-9h]
  char v50; // [rsp+80h] [rbp-1h]
  _QWORD v51[2]; // [rsp+88h] [rbp+7h] BYREF
  __m128i si128; // [rsp+98h] [rbp+17h]

  v3 = this;
  v43 = this;
  v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480);
  v49 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  v5 = 1;
  v50 = 1;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 80LL))(v6, v51);
  v8 = (_QWORD *)*((_QWORD *)v3 + 191);
  v45 = v8[1];
  v47 = 0;
  v9 = v8;
  v48 = v8;
  v10 = (unsigned __int64 *)(v7 + 16);
  if ( !*(_BYTE *)(v45 + 25) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v7);
    do
    {
      v12 = *(_QWORD *)(v11 + 48);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v11 + 32) )
        v14 = *(char **)v14;
      v16 = *v10;
      if ( *v10 >= v12 )
        v16 = v12;
      v17 = v14 - v15;
      while ( 1 )
      {
        if ( !v16 )
        {
          if ( v12 >= *v10 )
            goto LABEL_12;
          goto LABEL_14;
        }
        v18 = *(_WORD *)&v15[v17];
        if ( v18 != *(_WORD *)v15 )
          break;
        --v16;
        v15 += 2;
      }
      if ( (v18 < *(_WORD *)v15 ? -1 : 1) >= 0 )
      {
LABEL_12:
        v9 = v13;
        v48 = v13;
        v11 = *v13;
        continue;
      }
LABEL_14:
      v11 = v13[2];
    }
    while ( !*(_BYTE *)(v11 + 25) );
    v3 = v43;
  }
  if ( *((_BYTE *)v9 + 25) )
  {
LABEL_27:
    v9 = v8;
  }
  else
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9 + 4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v19) )
      v21 = *(char **)v21;
    v23 = v22;
    if ( v22 >= *v10 )
      v23 = *v10;
    v24 = v21 - v20;
    while ( v23 )
    {
      v25 = *(_WORD *)&v20[v24];
      if ( v25 != *(_WORD *)v20 )
      {
        if ( (v25 < *(_WORD *)v20 ? -1 : 1) >= 0 )
          goto LABEL_28;
        goto LABEL_27;
      }
      --v23;
      v20 += 2;
    }
    if ( *v10 < v22 )
      goto LABEL_27;
  }
LABEL_28:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v51) )
    std::wstring::_Deallocate_for_capacity(v26, v51[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v51[0]) = 0;
  if ( v9 == *((_QWORD **)v3 + 191) )
    goto LABEL_31;
  v28 = v9[8];
  v29 = v9[9];
  if ( v29 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v29 + 8), 1u);
    v4 = v49;
  }
  v30 = (std::_Ref_count_base *)v9[9];
  if ( v30 )
    std::_Ref_count_base::_Decref(v30);
  if ( *(_QWORD *)(v28 + 64)
    && ((v31 = *((_QWORD *)a2 + 126), (v31 & *(_QWORD *)(v28 + 64)) == 0)
     || (v31 & *(_QWORD *)(v28 + 72)) != *(_QWORD *)(v28 + 72))
    || *((_BYTE *)a2 + 1016) > *(_BYTE *)(v28 + 80) )
  {
LABEL_31:
    v5 = 0;
    if ( (unsigned int)dword_1804643B0 > 5
      && (qword_1804643C0 & 0x1000000) != 0
      && (qword_1804643C8 & 0x1000000) == qword_1804643C8 )
    {
      v37 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                      + 32);
      v38 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
      v45 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v38 + 16);
      v46 = 2 * v37;
      v44 = *((unsigned __int8 *)a2 + 1016);
      v43 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)a2 + 126);
      v42 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary>(
        v39,
        (__int64)&unk_1803FC545,
        v40,
        v41,
        &v42,
        (__int64)&v43,
        (__int64)&v44,
        &v45);
    }
  }
  else if ( (unsigned int)dword_1804643B0 > 4
         && (qword_1804643C0 & 0x1000080) != 0
         && (qword_1804643C8 & 0x1000080) == qword_1804643C8 )
  {
    v32 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                    + 32);
    v33 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
    v45 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v33 + 16);
    v46 = 2 * v32;
    v43 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((unsigned __int8 *)a2 + 1016);
    v42 = *((_QWORD *)a2 + 126);
    v44 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperBinary>(
      v34,
      (__int64)&unk_1803FC5B5,
      v35,
      v36,
      &v44,
      (__int64)&v42,
      (__int64)&v43,
      &v45);
  }
  _Mtx_unlock(v4);
  return v5;
}
