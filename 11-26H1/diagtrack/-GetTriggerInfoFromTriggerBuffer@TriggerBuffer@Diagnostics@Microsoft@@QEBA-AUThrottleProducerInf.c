/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x18016B448
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18002D804 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18002E874 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18002F634 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800BC618 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??D?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBAAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@XZ @ 0x18016B5F0 (--D-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITrigge.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rsi
  _QWORD *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r12
  _QWORD *v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  char v14; // cl
  _QWORD v16[2]; // [rsp+20h] [rbp-49h] BYREF
  int v17; // [rsp+30h] [rbp-39h] BYREF
  int v18; // [rsp+34h] [rbp-35h]
  int v19; // [rsp+38h] [rbp-31h]
  __int128 v20; // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-19h]
  __int64 v22; // [rsp+60h] [rbp-9h]
  _BYTE v23[32]; // [rsp+70h] [rbp+7h] BYREF

  v22 = a2;
  v6 = 0LL;
  v17 = 0;
  v18 = 24;
  v19 = 1;
  v20 = 0LL;
  v21 = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)&v20, 8uLL);
  v8 = *(_QWORD *)(a1 + 24);
  v16[0] = a1;
  v9 = v8 + *(_QWORD *)(a1 + 32);
  while ( 1 )
  {
    v16[1] = v8;
    if ( v8 == v9 )
      break;
    v10 = (_QWORD *)std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator*(v16);
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 80LL))(*v10);
    v11 = *v7 - *a3;
    if ( !v11 )
      v11 = v7[1] - a3[1];
    if ( !v11 )
    {
      v6 = *v10;
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v10 + 152LL))(*v10, v23);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((__int64)&v17, v12);
      std::wstring::_Tidy_deallocate((__int64)v23);
    }
    ++v8;
  }
  if ( !v6 )
  {
    _o_terminate(v7);
    JUMPOUT(0x18016B5E9LL);
  }
  v13 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 144LL))(v6, v16);
  std::wstring::wstring(a2, v13);
  v14 = *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 120LL))(v6) + 48);
  *(_BYTE *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 33) = v14;
  *(_DWORD *)(a2 + 34) = 0;
  *(_WORD *)(a2 + 38) = 0;
  *(_DWORD *)(a2 + 40) = v17;
  *(_DWORD *)(a2 + 44) = v18;
  *(_DWORD *)(a2 + 48) = 1;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (__int64 *)(a2 + 56),
    (struct ValueTypePair **)&v20);
  *(_QWORD *)(a2 + 80) = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(&v20);
  return a2;
}
