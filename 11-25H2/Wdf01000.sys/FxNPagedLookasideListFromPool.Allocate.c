/*
 * XREFs of ?Allocate@FxNPagedLookasideListFromPool@@UEAAJPEAPEAVFxMemoryObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxMemoryBufferFromLookaside@@IEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxLookasideList@@_KG@Z
 *     ?InitObjectAlloc@FxLookasideList@@IEAAPEAXPEAX@Z
 *     _guard_dispatch_icall
 *     FxAllocateFromNPagedLookasideList
 *     memset
 */

__int64 __fastcall FxNPagedLookasideListFromPool::Allocate(FxNPagedLookasideListFromPool *this, FX_POOL ***PPMemory)
{
  FX_POOL_TRACKER *v4; // rax
  FX_POOL **inited; // rbx
  unsigned __int64 v6; // rdx
  FX_POOL *v7; // rbp
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 ContextSizeOverride; // r8

  v4 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(&this->m_ObjectLookaside, (unsigned __int64)PPMemory);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  inited = FxLookasideList::InitObjectAlloc(this, v4);
  v7 = (FX_POOL *)FxAllocateFromNPagedLookasideList(&this->m_PoolLookaside, v6);
  if ( !v7 )
  {
    this->Reclaim(this, (FxMemoryBufferFromLookaside *)inited);
    return 3221225626LL;
  }
  if ( this->m_Globals->FxVerifierHandle )
  {
    *(_OWORD *)inited = 0LL;
    *((_OWORD *)inited + 1) = 0LL;
    *((_OWORD *)inited + 2) = 0LL;
    *((_DWORD *)inited + 8) = 1146058822;
    inited += 6;
  }
  *((_OWORD *)inited + 9) = 0LL;
  *((_OWORD *)inited + 10) = 0LL;
  *((_OWORD *)inited + 11) = 0LL;
  inited[18] = (FX_POOL *)inited;
  if ( this != (FxNPagedLookasideListFromPool *)-104LL )
  {
    ContextTypeInfo = this->m_MemoryAttributes.ContextTypeInfo;
    if ( ContextTypeInfo )
    {
      ContextSizeOverride = this->m_MemoryAttributes.ContextSizeOverride;
      if ( !ContextSizeOverride )
      {
        ContextSizeOverride = ContextTypeInfo->ContextSize;
      }
      memset(inited + 24, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    inited[22] = (FX_POOL *)this->m_MemoryAttributes.ContextTypeInfo;
  }
  if ( inited )
  {
    FxMemoryBufferFromLookaside::FxMemoryBufferFromLookaside(
      (FxMemoryBufferFromLookaside *)inited,
      this->m_Globals,
      this,
      this->m_BufferSize);
    inited[16] = v7;
    *inited = (FX_POOL *)FxMemoryBufferFromPoolLookaside::`vftable'{for `FxObject'};
    inited[13] = (FX_POOL *)FxMemoryBufferFromPoolLookaside::`vftable'{for `IFxMemory'};
  }
  *PPMemory = inited;
  return 0LL;
}
