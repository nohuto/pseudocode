/*
 * XREFs of ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 * Callers:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  int v12; // [rsp+28h] [rbp-30h]
  __int64 v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v12 = a3;
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, a3, a2, a4, v12);
  }
  CollectedConflictTelemetry::UpdateIndividualResponse(*(__int64 **)(a1 + 488), a2, v6, a4, a5);
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    v13,
    (__int64 *)(a1 + 8 * (*(int *)(a1 + 512) + 2LL * *(int *)(a1 + 512) + 67)));
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)v13[0] + 56LL))(
         v13[0],
         __PAIR64__(a5, a2),
         v6,
         a4);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v13);
  return v9;
}
