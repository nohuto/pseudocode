/*
 * XREFs of _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180499F38
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::DoInvoke @ 0x18049AF70 (CSafeElementProxy--InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___--DoInvoke.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180147800 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     SafeFreeConflictItemMetadata @ 0x18033C298 (SafeFreeConflictItemMetadata.c)
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804988D8 (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualC.c)
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18049DC24 (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x18049E0AC (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_ce920666c0d988bec68fdd67e1f7364d_::operator()(unsigned int *a1, __int64 a2)
{
  CMarshaledInterface *v4; // rcx
  CMarshaledInterface *v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  void *v9; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      a1[1]);
  v8 = 0LL;
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v8) >= 0 )
  {
    v9 = 0LL;
    v4 = (CMarshaledInterface *)(*((_QWORD *)a1 + 12) + 8LL);
    v10 = 0LL;
    if ( *(_QWORD *)v4 )
    {
      if ( (int)CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10, 1) >= 0 )
      {
        v5 = (CMarshaledInterface *)(*((_QWORD *)a1 + 13) + 8LL);
        v9 = 0LL;
        if ( *(_QWORD *)v5 )
        {
          if ( (int)CMarshaledInterface::_Unmarshal(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9, 1) >= 0 )
          {
            v6 = v8;
            IndividualConflictsDialogHWNDElement::SetConflictData(v8, *a1, a1[1], a1 + 2, v10, v9);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(v6, *a1, a1[1], 1LL, a1[22]);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(v6, *a1, a1[1], 2LL, a1[23]);
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  SafeFreeConflictItemMetadata((__int64)(a1 + 2));
  return SafeFreeConflictItemMetadata((__int64)(a1 + 12));
}
