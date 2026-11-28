/*
 * XREFs of ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804A1C94
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804A3C54 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180194D4C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049E964 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  bool v6; // dl
  __int64 v7; // rbx
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+2Ch] [rbp-2Ch] BYREF

  v4 = 56LL * a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v10, (__int64 *)(a1 + 8 * (a2 + 2LL * a2 + 68)));
  v5 = *(_DWORD *)(v4 + a1 + 616);
  *(_DWORD *)(a1 + 408) = v5;
  v11 = 1;
  v12 = 1;
  if ( v5 )
  {
    v7 = v10;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v11);
    if ( v8 < 0 )
      goto LABEL_8;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, 2LL, &v12);
    if ( v8 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 1);
    v6 = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 0);
    v6 = 0;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 312), v6);
  v8 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, a2, 1LL, v11);
  if ( v8 >= 0 )
    v8 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, a2, 2LL, v12);
LABEL_8:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return (unsigned int)v8;
}
