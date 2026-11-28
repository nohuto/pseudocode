/*
 * XREFs of ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804A1DDC
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804A14F8 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x18049AA8C (-CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCal.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x18049AC18 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x18049C330 (-Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDia.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeModeData(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct IUnknown *a4,
        __int64 a5)
{
  __int64 v6; // rdi
  __int64 v8; // rsi
  int Instance; // ebx
  __int64 v10; // r8
  const struct _GUID *v11; // r9
  __int64 v12; // rdi
  struct IUnknown *v13; // rbp
  struct IUnknown *v14; // rsi
  struct IUnknown *v16; // [rsp+30h] [rbp-58h] BYREF
  struct IUnknown *v17; // [rsp+38h] [rbp-50h] BYREF

  v6 = (int)a2;
  v8 = 56LL * (int)a2;
  Instance = CMappingData::Initialize((CMappingData *)(v8 + a1 + 584), a2, a3);
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    Instance = CFreeThreadedConflictDialogProxyWrapper::CreateInstance(a5, v6, v10, (void **)&v16);
    if ( Instance >= 0 )
    {
      v17 = 0LL;
      Instance = CConflictDialogDataDecorator::CreateInstance(
                   a4,
                   (struct IConflictDialogCallback *)v16,
                   (const struct CMappingData *)(v8 + a1 + 584),
                   v11,
                   (void **)&v17);
      if ( Instance >= 0 )
      {
        v12 = a1 + 24 * v6;
        v13 = v16;
        v14 = v17;
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64))v17->lpVtbl->QueryInterface)(
                     v17,
                     &GUID_a6a5d948_f63d_4e4c_beb4_40c5a5c1b7c7,
                     v12 + 544);
        if ( Instance >= 0 )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)(v12 + 536), v14);
          ATL::AtlComPtrAssign((struct IUnknown **)(v12 + 552), v13);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  return (unsigned int)Instance;
}
