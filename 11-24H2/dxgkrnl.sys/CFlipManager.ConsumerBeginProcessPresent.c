/*
 * XREFs of ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 * Callers:
 *     NtFlipObjectConsumerBeginProcessPresent
 * Callees:
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HFHAEDEG@@@SAPEAX_K@Z
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?Dequeue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAPEAVCFlipPresentUpdate@@XZ
 *     ?FreeCurrentUpdates@CFlipManager@@AEAAXXZ
 *     ?PrepareIncrementalUpdateForUser@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::ConsumerBeginProcessPresent(CFlipManager *this, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  CFlipPresentUpdate *v7; // rbx
  int v8; // ebp
  _QWORD *v9; // r15
  _QWORD *v10; // rcx
  struct CFlipPresentUpdate *v11; // rdx
  __int64 Win32kImportTable; // rax
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64, _QWORD); // rax
  CFlipPresentUpdate *v15; // rax
  __int64 v16; // r9
  _QWORD *v17; // rdx
  __int64 v18; // rax

  v3 = 0;
  v7 = 0LL;
  if ( *((_OWORD *)this + 17) != 0LL
    || (v9 = (_QWORD *)((char *)this + 152), v10 = (_QWORD *)*((_QWORD *)this + 19), v10 == v9) )
  {
    v8 = -1073741823;
  }
  else
  {
    v11 = (struct CFlipPresentUpdate *)((unsigned __int64)(v10 - 3) & -(__int64)(v10 != 0LL));
    *((_QWORD *)this + 34) = v11;
    v8 = CFlipManager::ApplyUpdateToConsumer(this, v11);
    if ( v8 >= 0 )
    {
      CFlipObjectQueue<CFlipPresentUpdate>::Dequeue(v9);
      Win32kImportTable = DxgkGetWin32kImportTable();
      v13 = *((unsigned int *)this + 92);
      v14 = *(void (__fastcall **)(__int64, _QWORD))(Win32kImportTable + 184);
      v14(v13, --*((_QWORD *)this + 21));
      if ( (_QWORD *)*v9 == v9 )
      {
        KeResetEvent(*((PRKEVENT *)this + 36));
      }
      v15 = (CFlipPresentUpdate *)DXGQUOTAALLOCATOR<256,1970291526>::operator new();
      v7 = v15;
      if ( v15 )
      {
        v16 = *((_QWORD *)this + 29);
        *((_QWORD *)v15 + 1) = 0LL;
        v17 = (_QWORD *)(((unsigned __int64)v15 + 24) & -(__int64)((CFlipPresentUpdate *)((char *)v15 + 16) != 0LL));
        v17[1] = v17;
        *v17 = v17;
        *(_QWORD *)v15 = &CFlipPresentUpdate::`vftable'{for `CFlipTokenOperation'};
        *((_QWORD *)v15 + 2) = &CFlipPresentUpdate::`vftable'{for `CFlipQueuedObject'};
        *((_DWORD *)v15 + 10) = 0;
        *((_QWORD *)v15 + 6) = 0LL;
        *((_QWORD *)v15 + 7) = 0LL;
        *((_QWORD *)v15 + 8) = v16;
        *((_BYTE *)v15 + 72) = 1;
        *((_QWORD *)v15 + 10) = 0LL;
        *((_DWORD *)v15 + 22) = 0;
        v8 = CEndpointResourceStateManager::PrepareIncrementalUpdateForUser(
               (CEndpointResourceStateManager **)this + 13,
               v15);
        if ( v8 >= 0 )
        {
          CFlipPresentUpdate::SetFlipPropertySet(v7, *(struct CFlipPropertySet **)(*((_QWORD *)this + 34) + 56LL));
          *((_QWORD *)this + 35) = v7;
          *a2 = *((_DWORD *)v7 + 10);
          v18 = *(_QWORD *)(*((_QWORD *)this + 35) + 56LL);
          if ( v18 )
          {
            v3 = *(_DWORD *)(v18 + 32);
          }
          *a3 = v3;
          return (unsigned int)v8;
        }
      }
      else
      {
        v7 = 0LL;
        v8 = -1073741801;
      }
    }
  }
  CFlipManager::FreeCurrentUpdates(this);
  if ( v7 )
  {
    (*(void (__fastcall **)(CFlipPresentUpdate *, __int64))(*(_QWORD *)v7 + 24LL))(v7, 1LL);
  }
  return (unsigned int)v8;
}
