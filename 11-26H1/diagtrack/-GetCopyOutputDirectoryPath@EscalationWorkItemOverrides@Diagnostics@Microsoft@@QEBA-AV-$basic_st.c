/*
 * XREFs of ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x180198A08
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C4344 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _BYTE *a5)
{
  __int64 v7; // rax
  std::_Ref_count_base *v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // [rsp+28h] [rbp-30h]
  _BYTE v11[32]; // [rsp+38h] [rbp-20h] BYREF

  *a5 = *(_BYTE *)a1;
  if ( *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring(a2, (_QWORD *)(a1 + 8));
  }
  else
  {
    v7 = *(_QWORD *)(a3 + 64);
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v10 = *(_QWORD *)(a3 + 56);
    v8 = *(std::_Ref_count_base **)(a3 + 64);
    LOBYTE(a3) = a4;
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v10 + 208LL))(v10, v11, a3);
    std::wstring::wstring(a2, v9);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  return a2;
}
