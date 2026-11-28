/*
 * XREFs of ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800449FC
 * Callers:
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180043C20 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  char v5; // si
  __int64 v6; // rax
  _QWORD *v7; // r13
  _QWORD *v8; // r10
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  _QWORD *v11; // rdx
  char *v12; // rcx
  char *v13; // r8
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  signed __int64 v16; // rcx
  unsigned __int16 v17; // r11
  unsigned __int64 v18; // rbx
  unsigned __int16 *v19; // rdx
  unsigned __int64 v20; // r9
  _QWORD *v21; // r10
  __int64 v22; // r11
  unsigned __int64 v23; // rax
  __int64 v24; // r11
  unsigned __int16 v25; // cx
  __int64 v26; // rcx
  struct _Mtx_internal_imp_t *v28; // [rsp+20h] [rbp-50h]
  _QWORD v29[3]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-10h]

  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  v28 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  v5 = 1;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 80LL))(v6, v29);
  v7 = (_QWORD *)*((_QWORD *)this + 22);
  v8 = v7;
  if ( !*(_BYTE *)(v7[1] + 25LL) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v29);
    do
    {
      v10 = *(_QWORD *)(v9 + 48);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9 + 32) )
        v12 = *(char **)v12;
      v15 = v14;
      if ( v14 >= v10 )
        v15 = v10;
      v16 = v12 - v13;
      while ( 1 )
      {
        if ( !v15 )
        {
          if ( v10 >= v14 )
            goto LABEL_12;
          goto LABEL_25;
        }
        v17 = *(_WORD *)&v13[v16];
        if ( v17 != *(_WORD *)v13 )
          break;
        --v15;
        v13 += 2;
      }
      if ( (v17 < *(_WORD *)v13 ? -1 : 1) >= 0 )
      {
LABEL_12:
        v8 = v11;
        v9 = *v11;
        continue;
      }
LABEL_25:
      v9 = v11[2];
    }
    while ( !*(_BYTE *)(v9 + 25) );
    v4 = v28;
  }
  if ( !*((_BYTE *)v8 + 25) )
  {
    v18 = v8[6];
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v8 + 4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v29) )
      v22 = v29[0];
    v23 = v18;
    if ( v18 >= v20 )
      v23 = v20;
    v24 = v22 - (_QWORD)v19;
    while ( v23 )
    {
      v25 = *(unsigned __int16 *)((char *)v19 + v24);
      if ( v25 != *v19 )
      {
        if ( (v25 < *v19 ? -1 : 1) < 0 )
          goto LABEL_28;
        goto LABEL_27;
      }
      --v23;
      ++v19;
    }
    if ( v20 < v18 )
      goto LABEL_28;
LABEL_27:
    if ( v21 != v7 )
      goto LABEL_29;
  }
LABEL_28:
  v5 = 0;
LABEL_29:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v29) )
    std::wstring::_Deallocate_for_capacity(v26, v29[0], v30);
  v29[2] = 0LL;
  v30 = 7LL;
  LOWORD(v29[0]) = 0;
  _Mtx_unlock(v4);
  return v5;
}
