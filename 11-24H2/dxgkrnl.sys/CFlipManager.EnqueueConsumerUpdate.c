/*
 * XREFs of ?EnqueueConsumerUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ?Enqueue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::EnqueueConsumerUpdate(PRKEVENT *this, struct CFlipPresentUpdate *a2)
{
  _QWORD *v2; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, PRKEVENT); // rax

  v2 = this + 19;
  if ( (_QWORD *)*v2 == v2 )
  {
    KeSetEvent(this[36], 1, 0);
  }
  CFlipObjectQueue<CFlipPresentUpdate>::Enqueue((__int64)v2, (__int64)a2);
  Win32kImportTable = DxgkGetWin32kImportTable();
  v6 = *((unsigned int *)this + 92);
  v7 = *(void (__fastcall **)(__int64, PRKEVENT))(Win32kImportTable + 184);
  this[21] = (PRKEVENT)((char *)this[21] + 1);
  v7(v6, this[21]);
  this[30] = (PRKEVENT)((char *)this[30] + 1);
}
