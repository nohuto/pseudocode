/*
 * XREFs of ?Allocate@FxPagedLookasideListFromPool@@UEAAJPEAPEAVFxMemoryObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxMemoryBufferFromLookaside@@IEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxLookasideList@@_KG@Z
 *     ??2FxMemoryBufferFromPoolLookaside@@SAPEAX_KPEAU_FX_DRIVER_GLOBALS@@PEAXPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?InitObjectAlloc@FxLookasideList@@IEAAPEAXPEAX@Z
 *     ?InitPagedAlloc@FxPagedLookasideListFromPool@@IEAAPEAXPEAX@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     FxAllocateFromPagedLookasideList
 */

__int64 __fastcall FxPagedLookasideListFromPool::Allocate(
        FxPagedLookasideListFromPool *this,
        FxMemoryObject **PPMemory)
{
  FX_POOL_TRACKER *v4; // rax
  __int64 result; // rax
  FX_POOL **inited; // rbx
  FX_POOL_TRACKER *v7; // rax
  unsigned __int64 v8; // rcx
  FX_POOL **v9; // rbp
  _WDF_OBJECT_ATTRIBUTES *p_m_MemoryAttributes; // r9
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  char *v12; // rax
  char *v13; // rdi
  FxDeviceBase *m_MemoryDeviceBase; // rbx
  char *v15; // rax

  v4 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(&this->m_ObjectLookaside, (unsigned __int64)PPMemory);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  inited = FxLookasideList::InitObjectAlloc(this, v4);
  v7 = (FX_POOL_TRACKER *)FxAllocateFromPagedLookasideList(&this->m_PoolLookaside);
  v9 = (FX_POOL **)v7;
  if ( !v7 )
  {
    this->Reclaim(this, (FxMemoryBufferFromLookaside *)inited);
    return 3221225626LL;
  }
  if ( this->m_BufferSize < 0x1000 )
  {
    v9 = FxPagedLookasideListFromPool::InitPagedAlloc(this, v7);
  }
  p_m_MemoryAttributes = &this->m_MemoryAttributes;
  m_Globals = this->m_Globals;
  if ( !this->m_MemoryDeviceBase )
  {
    v15 = FxMemoryBufferFromPoolLookaside::operator new(v8, m_Globals, (char *)inited, p_m_MemoryAttributes);
    v13 = v15;
    if ( v15 )
    {
      FxMemoryBufferFromLookaside::FxMemoryBufferFromLookaside(
        (FxMemoryBufferFromLookaside *)v15,
        this->m_Globals,
        this,
        this->m_BufferSize);
      *(_QWORD *)v13 = FxMemoryBufferFromPoolLookaside::`vftable'{for `FxObject'};
      goto LABEL_12;
    }
LABEL_13:
    v13 = 0LL;
    goto LABEL_14;
  }
  v12 = FxMemoryBufferFromPoolLookaside::operator new(v8, m_Globals, (char *)inited, p_m_MemoryAttributes);
  v13 = v12;
  if ( !v12 )
  {
    goto LABEL_13;
  }
  m_MemoryDeviceBase = this->m_MemoryDeviceBase;
  FxMemoryBufferFromLookaside::FxMemoryBufferFromLookaside(
    (FxMemoryBufferFromLookaside *)v12,
    this->m_Globals,
    this,
    this->m_BufferSize);
  *((_QWORD *)v13 + 12) = m_MemoryDeviceBase;
  *(_QWORD *)v13 = FxMemoryBufferFromPoolLookaside::`vftable'{for `FxObject'};
LABEL_12:
  *((_QWORD *)v13 + 16) = v9;
  *((_QWORD *)v13 + 13) = FxMemoryBufferFromPoolLookaside::`vftable'{for `IFxMemory'};
LABEL_14:
  *((_WORD *)v13 + 12) |= 0x11u;
  result = 0LL;
  *PPMemory = (FxMemoryObject *)v13;
  return result;
}
