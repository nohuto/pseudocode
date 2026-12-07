/*
 * XREFs of ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ
 * Callers:
 *     ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 *     ?UpdateDecideForEachDataPoints@CollectedConflictTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConflictItemTile::LaunchConflictDialog(ConflictItemTile *this)
{
  __int64 v2; // rcx
  int v3; // r12d
  __int64 Root; // rax
  __int64 v5; // rax
  const DLGTEMPLATE *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  struct IUnknown *v8; // rsi
  struct IUnknown *v9; // r14
  int v10; // r15d
  HWND v11; // rax
  int v12; // eax
  __int64 v13; // r8
  _QWORD v15[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  struct IUnknown *v17; // [rsp+68h] [rbp-18h] BYREF
  struct IUnknown *v18; // [rsp+70h] [rbp-10h] BYREF

  v15[0] = this;
  v15[1] = ConflictItemTile::InterruptClick;
  v2 = *((_QWORD *)this + 28);
  if ( v2 )
  {
    v18 = 0LL;
    v17 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **, struct IUnknown **))(*(_QWORD *)v2 + 32LL))(
           v2,
           &v18,
           &v17);
    if ( v3 >= 0 )
    {
      Root = DirectUI::Element::GetRoot((__int64)this);
      v5 = element_cast<DirectUI::HWNDElement>(Root);
      v6 = (const DLGTEMPLATE *)*((_QWORD *)this + 29);
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 27);
      v8 = v17;
      v9 = v18;
      v10 = *((_DWORD *)this + 60);
      v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5);
      v12 = ShowIndividualConflictsDialog(v11, v10, v9, v8, v7, v6, &v16);
      ++*(_DWORD *)(*((_QWORD *)this + 29) + 12LL);
      if ( v12 == 2 )
      {
        CollectedConflictTelemetry::UpdateDecideForEachDataPoints(*((CollectedConflictTelemetry **)this + 29));
        LOBYTE(v13) = 1;
        DirectUI::Element::FireEvent((__int64)this, (__int64)v15, v13, 0LL);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
