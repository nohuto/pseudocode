/*
 * XREFs of ??1CConflictDialogData@@MEAA@XZ
 * Callers:
 *     ??_ECConflictDialogData@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 */

void __fastcall CConflictDialogData::~CConflictDialogData(CConflictDialogData *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CConflictDialogData::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)this + 1) = &CConflictDialogData::`vftable'{for `IConflictDialogDataResponse'};
  *((_QWORD *)this + 2) = &CConflictDialogData::`vftable'{for `IConflictItemDataCallback'};
  *((_QWORD *)this + 3) = &CConflictDialogData::`vftable'{for `CThreadRefTaker'};
  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 != (void *)-1LL )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 15) = -1LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 9);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogData *)((char *)this + 24));
}
