/*
 * XREFs of ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049E964
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke @ 0x18049AFB0 (CSafeElementProxy--InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___--DoInvoke.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804A1C94 (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804A2388 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z @ 0x180497EA8 (-SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z.c)
 *     WPP_SF_DDD @ 0x1804A4F04 (WPP_SF_DDD_ea_1804A4F04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::SetGlobalItemState(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v5; // edi
  _QWORD *v8; // rcx
  int v9; // eax
  DirectUI::Element *v10; // rdi
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, a3);
    v8 = WPP_GLOBAL_Control;
  }
  v9 = *(_DWORD *)(a1 + 512);
  if ( a2 == v9 && *(_BYTE *)(a1 + 516) )
  {
    if ( (v5 & 1) != 0 )
      v10 = *(DirectUI::Element **)(a1 + 304);
    else
      v10 = *(DirectUI::Element **)(a1 + 312);
    v13 = a1;
    v14 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
    v11 = CheckboxElement::SetCheckedState(v10, a4);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
  }
  else
  {
    v11 = 1;
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_DDD(v8[2], 38LL, a3, v5, v9, a2);
  }
  return v11;
}
