/*
 * XREFs of ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 * Callers:
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::SetGlobalItemState(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // edi
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a3);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *(_DWORD *)(a1 + 512);
  if ( a2 == v9 && *(_BYTE *)(a1 + 516) )
  {
    if ( (v5 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 304);
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 312);
    }
    v15 = a1;
    v16 = 0;
    DirectUI::Element::StartDefer(a1, (__int64)&v16);
    v11 = CheckboxElement::SetCheckedState(v10, a4);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
  }
  else
  {
    v11 = 1;
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 8) != 0 )
    {
      v14 = a2;
      v13 = v9;
      WPP_SF_DDD(v8->Logger, 0x26u, a3, v5, v13, v14);
    }
  }
  return v11;
}
