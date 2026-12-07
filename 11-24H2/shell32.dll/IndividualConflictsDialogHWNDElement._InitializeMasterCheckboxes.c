/*
 * XREFs of ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+2Ch] [rbp-2Ch] BYREF

  v4 = 56LL * a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v11, (__int64 *)(a1 + 8 * (a2 + 2LL * a2 + 68)));
  v5 = *(_DWORD *)(v4 + a1 + 616);
  *(_DWORD *)(a1 + 408) = v5;
  v12 = 1;
  v13 = 1;
  if ( v5 )
  {
    v7 = v11;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, 1LL, &v12);
    if ( v8 < 0 )
    {
      goto LABEL_8;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, 2LL, &v13);
    if ( v8 < 0 )
    {
      goto LABEL_8;
    }
    LOBYTE(v9) = 1;
    DirectUI::Element::SetEnabled(*(_QWORD *)(a1 + 304), v9);
    LOBYTE(v6) = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(_QWORD *)(a1 + 304), 0LL);
    v6 = 0LL;
  }
  DirectUI::Element::SetEnabled(*(_QWORD *)(a1 + 312), v6);
  v8 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, a2, 1LL, v12);
  if ( v8 >= 0 )
  {
    v8 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(a1, a2, 2LL, v13);
  }
LABEL_8:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  return (unsigned int)v8;
}
