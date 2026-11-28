/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1801D5658
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803BB3E0 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1803BBA60 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x1804A4E98 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x1804A4F30 (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
 *     ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804C81D0 (--1LocalSTAServerWrapper@@UEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18058CAD8 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2 @ 0x18060770D (_COperationStatusService--COperationStatusService_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
