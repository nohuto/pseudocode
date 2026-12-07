/*
 * XREFs of ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 * Callees:
 *     ?ClearAllContentBindings@CEndpointResourceStateManager@@QEAAXXZ
 *     ?CommitPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ProcessPendingProducerPresentUpdate(CFlipManager *this, struct CFlipPresentUpdate *a2)
{
  __int64 Win32kImportTable; // rax
  CFlipManager::PresentHistory *v5; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(Win32kImportTable + 176))(
    *((unsigned int *)this + 92),
    *((_QWORD *)this + 29),
    *((_QWORD *)a2 + 10));
  CEndpointResourceStateManager::CommitPendingUpdates((CFlipManager *)((char *)this + 56));
  ++*((_QWORD *)this + 29);
  if ( !*((_BYTE *)a2 + 72) )
  {
    CEndpointResourceStateManager::ClearAllContentBindings((CFlipManager *)((char *)this + 56));
  }
  v5 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    NextEntry = CFlipManager::PresentHistory::GetNextEntry(v5);
    *((_DWORD *)NextEntry + 10) = 1;
    *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 8);
  }
}
