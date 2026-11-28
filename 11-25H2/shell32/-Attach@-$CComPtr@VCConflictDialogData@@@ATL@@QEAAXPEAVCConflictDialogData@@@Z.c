/*
 * XREFs of ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z @ 0x1801AC0E0
 * Callers:
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804AFD40 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z.c)
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804AFED0 (-s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComPtr<CConflictDialogData>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
