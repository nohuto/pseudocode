/*
 * XREFs of ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804AA01C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::DoInvoke @ 0x1804A67F0 (CSafeElementProxy--InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___--DoInvoke.c)
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804AD0D0 (-_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804AD7C4 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z @ 0x1804A3618 (-SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z.c)
 *     WPP_SF_DDD @ 0x1804B0274 (WPP_SF_DDD_ea_1804B0274.c)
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, a3);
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
