/*
 * XREFs of ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x1804A2388
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18049C740 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180194D4C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     ?SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z @ 0x180497EA8 (-SetCheckedState@CheckboxElement@@QEAAJW4CHECKED_STATE@@@Z.c)
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x18049881C (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049E964 (-SetGlobalItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@W4CONFLICT_ITE.c)
 *     ?UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804A02D8 (-UpdateIndividualResponse@CollectedConflictTelemetry@@QEAAXKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(
        IndividualConflictsDialogHWNDElement *this,
        struct CheckboxElement *a2)
{
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // r12
  unsigned int i; // edi
  BOOL v10; // r14d
  unsigned int v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  IndividualConflictsDialogHWNDElement *v15; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-10h] BYREF

  v4 = (a2 != *((struct CheckboxElement **)this + 38)) + 1;
  v5 = !DirectUI::Element::GetSelected(a2) + 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v4);
  v15 = this;
  v16 = 0;
  DirectUI::Element::StartDefer(this, &v16);
  v6 = CheckboxElement::SetCheckedState(a2, v5);
  if ( v6 < 0 )
    goto LABEL_12;
  ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(
    &v13,
    (__int64 *)this + 2 * *((int *)this + 128) + *((int *)this + 128) + 68);
  v7 = v13;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v4, v5);
  if ( v6 >= 0 )
  {
    v8 = *((_QWORD *)this + 61);
    for ( i = 0; i < *(_DWORD *)(v8 + 8); ++i )
      CollectedConflictTelemetry::UpdateIndividualResponse((__int64 *)v8, i, v4, v5, 0);
    v12[0] = v4;
    v12[1] = v5;
    ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6_(*((_QWORD *)this + 44), v12);
    v14 = 0;
    v10 = a2 == *((struct CheckboxElement **)this + 38);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 24LL))(
           v7,
           (unsigned int)(v10 + 1),
           &v14);
    if ( v6 >= 0 )
      v6 = IndividualConflictsDialogHWNDElement::SetGlobalItemState(
             (__int64)this,
             *((_DWORD *)this + 128),
             (unsigned int)(v10 + 1),
             v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  if ( v6 < 0 )
  {
LABEL_12:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
        v6);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
  return (unsigned int)v6;
}
