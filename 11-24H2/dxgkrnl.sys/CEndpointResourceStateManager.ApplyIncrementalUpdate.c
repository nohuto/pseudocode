/*
 * XREFs of ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ??0CContentResourceState@@QEAA@PEAVCFlipResource@@@Z
 *     ??0CFlipResourceState@@IEAA@PEAVCFlipResource@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDGCEDEG@@@SAPEAX_K@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDHCEDEG@@@SAPEAX_K@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?NotifyFrame@CPresentRate@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveContentState@CEndpointResourceStateManager@@QEAAXPEAVCContentResourceState@@@Z
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 */

__int64 __fastcall CEndpointResourceStateManager::ApplyIncrementalUpdate(
        struct _LIST_ENTRY *this,
        const struct CFlipPresentUpdate *a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // ebx
  unsigned int *v5; // r15
  CEndpointResourceStateManager *v6; // rcx
  CEndpointResourceStateManager *v7; // rcx
  CEndpointResourceStateManager *v8; // rcx
  CEndpointResourceStateManager *v9; // rcx
  CContentResourceState *v10; // rax
  CContentResourceState *v11; // rbp
  __int64 v12; // rbp
  CContentResourceState *v13; // rax
  CContentResourceState *v14; // rax
  CEndpointResourceStateManager *v15; // rcx
  struct _LIST_ENTRY *v16; // r8
  struct CFlipResourceState *v17; // rdx
  struct CFlipResourceState *ResourceState; // rax
  CFlipResourceState *v20; // rax
  struct CFlipResourceState *v21; // r14
  struct CContentResourceState *v22; // rax
  CEndpointResourceStateManager *v23; // rcx

  v2 = (unsigned int *)*((_QWORD *)a2 + 6);
  v3 = 0;
  v5 = (unsigned int *)((char *)v2 + *((unsigned int *)a2 + 10));
  while ( v2 < v5 )
  {
    v6 = (CEndpointResourceStateManager *)*v2;
    if ( !(_DWORD)v6 )
    {
      ResourceState = CEndpointResourceStateManager::FindResourceState(v6, *((_QWORD *)v2 + 1), this);
      if ( !ResourceState )
      {
        return (unsigned int)-1073741823;
      }
      CEndpointResourceStateManager::RemovePoolBufferState((CEndpointResourceStateManager *)this, ResourceState);
      goto LABEL_18;
    }
    v7 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v6 - 1);
    if ( (_DWORD)v7 )
    {
      v8 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v7 - 1);
      if ( !(_DWORD)v8 )
      {
        if ( CEndpointResourceStateManager::FindResourceState(v8, *(_QWORD *)(*((_QWORD *)v2 + 1) + 40LL), this) )
        {
          return (unsigned int)-1073741823;
        }
        v20 = (CFlipResourceState *)DXGQUOTAALLOCATOR<256,1935819590>::operator new();
        v21 = v20;
        if ( !v20 )
        {
          return (unsigned int)-1073741801;
        }
        CFlipResourceState::CFlipResourceState(v20, *((struct CFlipResource **)v2 + 1));
        v16 = this;
        *(_QWORD *)v21 = &CPoolBufferResourceState::`vftable';
        v17 = v21;
        goto LABEL_17;
      }
      v9 = (CEndpointResourceStateManager *)(unsigned int)((_DWORD)v8 - 1);
      if ( !(_DWORD)v9 )
      {
        if ( CEndpointResourceStateManager::FindResourceState(v9, *(_QWORD *)(*((_QWORD *)v2 + 1) + 40LL), this + 1) )
        {
          return (unsigned int)-1073741823;
        }
        v13 = (CContentResourceState *)DXGQUOTAALLOCATOR<256,1936868166>::operator new();
        if ( !v13 )
        {
          return (unsigned int)-1073741801;
        }
        v14 = CContentResourceState::CContentResourceState(v13, *((struct CFlipResource **)v2 + 1));
        if ( !v14 )
        {
          return (unsigned int)-1073741801;
        }
        v16 = this + 1;
        v17 = v14;
LABEL_17:
        CEndpointResourceStateManager::AddResourceState(v15, v17, v16);
        goto LABEL_18;
      }
      if ( (_DWORD)v9 != 1 )
      {
        return (unsigned int)-1073741823;
      }
      v10 = CEndpointResourceStateManager::FindResourceState(v9, *((_QWORD *)v2 + 1), this + 1);
      v11 = v10;
      if ( !v10 )
      {
        return (unsigned int)-1073741823;
      }
      CContentResourceState::SetBoundBuffer(v10, *((PRKEVENT **)v2 + 2));
      CContentResourceState::SetBoundPropertySet(v11, *((struct CFlipPropertySet **)v2 + 3));
      *((_QWORD *)v11 + 7) = *((_QWORD *)v2 + 4);
      v12 = *(_QWORD *)(*((_QWORD *)v11 + 3) + 48LL);
      if ( v12 )
      {
        if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v12 + 48)) >= 0 )
        {
          CPresentRate::NotifyFrame((CPresentRate *)(v12 + 96));
          CPushLock::ReleaseLock((PULONG_PTR)(v12 + 48));
        }
      }
      v2 += 10;
    }
    else
    {
      v22 = CEndpointResourceStateManager::FindResourceState(v7, *((_QWORD *)v2 + 1), this + 1);
      if ( !v22 )
      {
        return (unsigned int)-1073741823;
      }
      CEndpointResourceStateManager::RemoveContentState(v23, v22);
LABEL_18:
      v2 += 4;
    }
  }
  return v3;
}
