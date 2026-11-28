/*
 * XREFs of ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1802DA400
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D870 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180077730 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18011217C (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180157588 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r12
  _QWORD *v10; // r15
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  char v14; // al
  _DWORD v16[4]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v17[5]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-58h] BYREF

  v17[3] = a2;
  v6 = 0LL;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>(v16, 8LL);
  v8 = a1[3];
  v9 = v8 + a1[4];
  while ( v8 != v9 )
  {
    v10 = *(_QWORD **)(a1[1] + 8 * (v8 & (a1[2] - 1LL)));
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 80LL))(*v10);
    v7 = *v11 - *a3;
    if ( *v11 == *a3 )
      v7 = v11[1] - a3[1];
    if ( !v7 )
    {
      v6 = *v10;
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v10 + 152LL))(*v10, v18);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input((__int64)v16, v12);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    }
    ++v8;
  }
  if ( !v6 )
  {
    _o_terminate(v7);
    JUMPOUT(0x1802DA582LL);
  }
  v13 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 144LL))(v6, v18);
  std::wstring::wstring(a2, v13);
  v14 = *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 120LL))(v6) + 48);
  *(_BYTE *)(a2 + 32) = 1;
  *(_BYTE *)(a2 + 33) = v14;
  *(_DWORD *)(a2 + 34) = 0;
  *(_WORD *)(a2 + 38) = 0;
  *(_DWORD *)(a2 + 40) = v16[0];
  *(_DWORD *)(a2 + 44) = v16[1];
  *(_DWORD *)(a2 + 48) = 1;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (_QWORD *)(a2 + 56),
    v17);
  *(_QWORD *)(a2 + 80) = 0LL;
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)v17);
  return a2;
}
