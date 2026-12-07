/*
 * XREFs of ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callers:
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 * Callees:
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HFHAEDEG@@@SAPEAX_K@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CFlipManager::CreatePresentUpdateForProducer(
        CFlipManager *this,
        char a2,
        __int64 a3,
        unsigned __int8 a4,
        struct CFlipPropertySet *a5,
        struct CFlipPresentUpdate **a6,
        struct FlipManagerTokenIFlipInfo **a7)
{
  int v8; // ebp
  int v11; // esi
  unsigned __int64 v12; // r9
  struct CFlipPresentUpdate *v13; // rax
  struct CFlipPresentUpdate *v14; // rbx
  __int64 v15; // r9
  _QWORD *v16; // rdx
  int v17; // eax
  __int64 v18; // r8
  CEndpointResourceStateManager *v19; // rcx
  int v20; // eax
  struct CFlipPresentUpdate *v21; // rcx
  CFlipManager::PresentHistory *v22; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  v8 = a4;
  v11 = -1073741823;
  if ( *((_QWORD *)this + 6) == 1LL )
  {
    v12 = *((_QWORD *)this + 29);
    if ( v12 > 0xFFFFFFFF )
    {
      CFlipManager::MarkAsLost((__int64)this, -1073741823, 22, v12);
    }
  }
  if ( !*((_BYTE *)this + 32) )
  {
    v13 = (struct CFlipPresentUpdate *)DXGQUOTAALLOCATOR<256,1970291526>::operator new();
    v14 = v13;
    if ( v13 )
    {
      v15 = *((_QWORD *)this + 29);
      *((_QWORD *)v13 + 1) = 0LL;
      v16 = (_QWORD *)(((unsigned __int64)v13 + 24) & -(__int64)((struct CFlipPresentUpdate *)((char *)v13 + 16) != 0LL));
      v16[1] = v16;
      *v16 = v16;
      *((_DWORD *)v13 + 10) = 0;
      *((_QWORD *)v13 + 6) = 0LL;
      *((_QWORD *)v13 + 7) = 0LL;
      *((_DWORD *)v13 + 22) = 0;
      *(_QWORD *)v13 = &CFlipPresentUpdate::`vftable'{for `CFlipTokenOperation'};
      *((_QWORD *)v13 + 2) = &CFlipPresentUpdate::`vftable'{for `CFlipQueuedObject'};
      *((_QWORD *)v13 + 8) = v15;
      *((_BYTE *)v13 + 72) = a2;
      *((_QWORD *)v13 + 10) = a3;
      v17 = *((_DWORD *)this + 84);
      if ( !v17 )
      {
        v17 = v8 + 1;
        *((_DWORD *)this + 84) = v8 + 1;
      }
      v18 = *((_QWORD *)this + 46);
      v19 = (CFlipManager *)((char *)this + 56);
      if ( v17 == 2 )
      {
        v20 = CEndpointResourceStateManager::PrepareCompTexOptimizedUpdateForStateManager(v19, v14, v18);
      }
      else
      {
        v20 = CEndpointResourceStateManager::PrepareIncrementalUpdateForStateManager(v19, v14, v18);
      }
      v11 = v20;
      v21 = v14;
      if ( v20 < 0
        || *((_QWORD *)this + 6) == 1LL
        && (v11 = CEndpointResourceStateManager::PrepareIFlipInfo(
                    (struct _LIST_ENTRY *)((char *)this + 56),
                    a5,
                    *((_DWORD *)this + 92),
                    v14,
                    a7),
            v21 = v14,
            v11 < 0) )
      {
        (*(void (__fastcall **)(struct CFlipPresentUpdate *, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
      }
      else
      {
        CFlipPresentUpdate::SetFlipPropertySet(v14, a5);
        v22 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
        if ( v22 )
        {
          NextEntry = CFlipManager::PresentHistory::GetNextEntry(v22);
          *((_DWORD *)NextEntry + 10) = 0;
          *((_QWORD *)NextEntry + 2) = *((_QWORD *)v14 + 8);
        }
        *a6 = v14;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v11;
}
