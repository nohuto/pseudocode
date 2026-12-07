/*
 * XREFs of ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_InitializeMasterCheckboxes@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_RequestConflictData@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int updated; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v7, (__int64 *)(a1 + 8 * (a2 + 2 * (a2 + 34LL))));
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 464) + 24LL))(
              *(_QWORD *)(a1 + 464),
              *(_QWORD *)(a1 + 24 * v2 + 552));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    if ( updated >= 0 )
    {
      *(_DWORD *)(a1 + 408) = *(_DWORD *)(a1 + 56 * v2 + 616);
      IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        (IndividualConflictsDialogHWNDElement *)a1,
        v5);
      v8 = a1;
      v9 = 0;
      DirectUI::Element::StartDefer(a1, (__int64)&v9);
      updated = IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(a1, v2);
      if ( updated >= 0 )
      {
        *(_DWORD *)(a1 + 512) = v2;
        *(_BYTE *)(a1 + 516) = 1;
        updated = IndividualConflictsDialogHWNDElement::_InitializeMasterCheckboxes(a1, v2);
        if ( updated >= 0 )
        {
          if ( *(_DWORD *)(a1 + 408) )
          {
            updated = IndividualConflictsDialogHWNDElement::_RequestConflictData(
                        (IndividualConflictsDialogHWNDElement *)a1,
                        *(_DWORD *)(a1 + 420),
                        *(_DWORD *)(a1 + 416));
            if ( updated >= 0 )
            {
              updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
                          (IndividualConflictsDialogHWNDElement *)a1,
                          *(_DWORD *)(a1 + 420));
            }
          }
        }
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  return (unsigned int)updated;
}
