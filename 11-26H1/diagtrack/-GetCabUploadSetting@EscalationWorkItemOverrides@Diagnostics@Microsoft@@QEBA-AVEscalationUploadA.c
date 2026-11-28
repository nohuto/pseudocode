/*
 * XREFs of ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180185E90
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180185F74 (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCabUploadSetting(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        char a4)
{
  _BYTE *v5; // rbx
  char v7; // r14
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rdi
  char v10; // si
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-20h]

  v5 = a2;
  v7 = 0;
  if ( *(_BYTE *)(a1 + 41) )
  {
    v9 = v12;
LABEL_13:
    v10 = 0;
    goto LABEL_7;
  }
  v8 = *(_QWORD *)(a3 + 64);
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = *(std::_Ref_count_base **)(a3 + 64);
  v7 = 1;
  LOBYTE(a2) = a4;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a3 + 56) + 200LL))(*(_QWORD *)(a3 + 56), a2)
    || !*(_BYTE *)(a1 + 40) )
  {
    goto LABEL_13;
  }
  v10 = 1;
LABEL_7:
  if ( (v7 & 1) != 0 && v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( v10 )
  {
    if ( Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload((Microsoft::Diagnostics::ScenarioInst *)a3)
      || *(_BYTE *)(a1 + 40) == 2 )
    {
      *v5 = 2;
    }
    else
    {
      *v5 = 1;
    }
  }
  else
  {
    *v5 = 0;
  }
  return v5;
}
