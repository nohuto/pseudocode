/*
 * XREFs of ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?ClearPointerListEntries@CInputManager@@SAXI@Z
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?PostBatch@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@0@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?ReleaseHandle@CLinearObjectTableBase@DirectComposition@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CApplicationChannel::Shutdown(DirectComposition::CApplicationChannel *this)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // rdx
  char *v5; // rcx
  char *v6; // rbx
  char *v7; // rcx
  _DWORD *v8; // rcx
  struct DirectComposition::CrossChannelVisualData *v9; // rdx
  __int64 v10; // rbp
  char v11; // r14
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx

  DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
  v2 = 6;
  v3 = *((_QWORD *)this + 5);
  if ( *((int *)this + 6) <= 2 )
  {
    v2 = 2;
  }
  *((_DWORD *)this + 6) = v2;
  ExReleaseResourceLite(*(PERESOURCE *)(v3 + 16));
  KeLeaveCriticalRegion();
  if ( *((_DWORD *)this + 6) == 2 )
  {
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 48LL))(this, v4);
  }
  DirectComposition::CApplicationChannel::ReleaseAllResources((size_t *)this, 0LL);
  if ( *((_QWORD *)this + 30) )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  }
  v5 = (char *)*((_QWORD *)this + 24);
  if ( v5 )
  {
    do
    {
      v6 = *(char **)v5;
      GreDeleteFastMutex(v5);
      *((_QWORD *)this + 24) = v6;
      v5 = v6;
    }
    while ( v6 );
  }
  if ( *((_QWORD *)this + 22) )
  {
    if ( (unsigned int)Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 22) + 136LL) + 64LL) = 0;
    }
    DirectComposition::CBatch::Clear(*((DirectComposition::CBatch **)this + 22));
    v7 = (char *)*((_QWORD *)this + 22);
    if ( v7 )
    {
      GreDeleteFastMutex(v7);
    }
    *((_QWORD *)this + 22) = 0LL;
  }
  v8 = (_DWORD *)*((_QWORD *)this + 47);
  if ( v8 )
  {
    DirectComposition::CAnimationBinding::DetachAndDelete(v8, this);
    *((_QWORD *)this + 47) = 0LL;
  }
  v9 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 55);
  if ( v9 )
  {
    *((_QWORD *)this + 55) = 0LL;
    DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(
      *((struct DirectComposition::CConnection **)this + 5),
      v9);
  }
  CInputManager::ClearPointerListEntries(*((_DWORD *)this + 688));
  if ( *((_DWORD *)this + 7) )
  {
    v10 = *((_QWORD *)this + 5);
    v11 = *((_BYTE *)this + 48) & 1;
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    }
    DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(v10 + 16));
    if ( (*((_BYTE *)this + 48) & 2) != 0 )
    {
      v12 = *((_QWORD *)this + 23);
      *(_DWORD *)(v12 + 20) = 6;
      v13 = *((_DWORD *)this + 106) + 1;
      *((_DWORD *)this + 106) = v13;
      *(_BYTE *)(v12 + 32) &= ~1u;
      v14 = *(_QWORD *)(v12 + 144);
      *(_DWORD *)(v12 + 16) = v13;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 136) + 56LL) + v14 + 16) = *((_DWORD *)this + 7);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
      *((_BYTE *)this + 416) = 1;
      *((_DWORD *)this + 107) = *((_DWORD *)this + 106);
      DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CApplicationChannel *)((char *)this + 408));
      *((_QWORD *)this + 23) = 0LL;
      DirectComposition::CConnection::PostBatch(
        (_SLIST_HEADER *)v10,
        (_SLIST_ENTRY *)v12,
        (struct DirectComposition::CBatch *)v12);
    }
    else
    {
      v15 = *((_DWORD *)this + 7);
      DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(v10 + 80));
      DirectComposition::CLinearObjectTableBase::ReleaseHandle(
        (DirectComposition::CLinearObjectTableBase *)(v10 + 24),
        v15);
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 80));
      KeLeaveCriticalRegion();
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 16));
    KeLeaveCriticalRegion();
    if ( v11 )
    {
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v10);
    }
  }
  else
  {
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
  }
}
