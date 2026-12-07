/*
 * XREFs of ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 * Callers:
 *     ?Delete@CFlipManager@@MEAAJPEAX@Z
 *     ?ProcessConsumerDisconnect@CFlipManager@@IEAAXXZ
 * Callees:
 *     ?Dequeue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAPEAVCFlipPresentUpdate@@XZ
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::FreeQueuedUpdates(CFlipManager *this)
{
  _QWORD *v2; // rdi
  struct CFlipPresentUpdate *v3; // rsi
  __int64 Win32kImportTable; // rax
  __int64 v5; // rcx
  void (__fastcall *v6)(__int64, _QWORD); // rax
  CFlipManager *v7; // rcx
  struct CFlipPresentUpdate *v8; // rsi
  CFlipManager *v9; // rcx
  _QWORD *v10; // rbx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx

  v2 = (_QWORD *)((char *)this + 152);
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = (struct CFlipPresentUpdate *)CFlipObjectQueue<CFlipPresentUpdate>::Dequeue(v2);
    Win32kImportTable = DxgkGetWin32kImportTable();
    v5 = *((unsigned int *)this + 92);
    v6 = *(void (__fastcall **)(__int64, _QWORD))(Win32kImportTable + 184);
    v6(v5, --*((_QWORD *)this + 21));
    CFlipManager::ReleaseKernelPresentUpdateReferences(v7, v3);
    if ( v3 )
    {
      (*(void (__fastcall **)(struct CFlipPresentUpdate *, __int64))(*(_QWORD *)v3 + 24LL))(v3, 1LL);
    }
  }
  while ( *((CFlipManager **)this + 22) != (CFlipManager *)((char *)this + 176) )
  {
    v8 = (struct CFlipPresentUpdate *)CFlipObjectQueue<CFlipPresentUpdate>::Dequeue((_QWORD *)this + 22);
    CFlipManager::ReleaseKernelPresentUpdateReferences(v9, v8);
    if ( v8 )
    {
      (*(void (__fastcall **)(struct CFlipPresentUpdate *, __int64))(*(_QWORD *)v8 + 24LL))(v8, 1LL);
    }
  }
  v10 = (_QWORD *)((char *)this + 208);
  while ( (_QWORD *)*v10 != v10 )
  {
    v11 = (void (__fastcall ***)(_QWORD, __int64))((*v10 - 8LL) & -(__int64)(*v10 != 0LL));
    if ( v11 )
    {
      (**v11)(v11, 1LL);
    }
  }
}
