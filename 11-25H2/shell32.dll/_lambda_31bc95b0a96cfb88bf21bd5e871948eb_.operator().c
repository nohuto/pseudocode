/*
 * XREFs of _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::DoInvoke
 * Callees:
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z
 *     __security_check_cookie
 *     SafeFreeConflictItemMetadata
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator()(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Details **v4; // rcx
  Microsoft::WRL::Details **v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  void *v9; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
      *(_DWORD *)(a1 + 4));
  }
  v8 = 0LL;
  if ( (int)CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(a2, &v8) >= 0 )
  {
    v9 = 0LL;
    v4 = (Microsoft::WRL::Details **)(*(_QWORD *)(a1 + 96) + 8LL);
    v10 = 0LL;
    if ( *v4 )
    {
      if ( (int)CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10, 1) >= 0 )
      {
        v5 = (Microsoft::WRL::Details **)(*(_QWORD *)(a1 + 104) + 8LL);
        v9 = 0LL;
        if ( *v5 )
        {
          if ( (int)CMarshaledInterface::_Unmarshal(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9, 1) >= 0 )
          {
            v6 = v8;
            IndividualConflictsDialogHWNDElement::SetConflictData(
              v8,
              *(_DWORD *)a1,
              *(_DWORD *)(a1 + 4),
              (const wchar_t **)(a1 + 8),
              (struct IShellItem *)v10,
              (struct IShellItem *)v9);
            IndividualConflictsDialogHWNDElement::SetConflictItemState(
              v6,
              *(_DWORD *)a1,
              *(unsigned int *)(a1 + 4),
              1u,
              *(_DWORD *)(a1 + 88));
            IndividualConflictsDialogHWNDElement::SetConflictItemState(
              v6,
              *(_DWORD *)a1,
              *(unsigned int *)(a1 + 4),
              2u,
              *(_DWORD *)(a1 + 92));
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  SafeFreeConflictItemMetadata(a1 + 8);
  return SafeFreeConflictItemMetadata(a1 + 48);
}
