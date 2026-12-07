/*
 * XREFs of ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 * Callers:
 *     ?CompleteReconnection@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     ?PostBatch@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@0@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?SetRetrievingProcess@CBatchSharedMemoryPoolSet@DirectComposition@@QEAAXPEAU_EPROCESS@@@Z
 *     OpenDwmHandle
 */

void __fastcall DirectComposition::CApplicationChannel::OpenChannel(DirectComposition::CApplicationChannel *this)
{
  __int64 v2; // r9
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbx
  HANDLE v6; // rax
  __int64 v7; // rcx
  bool v8; // cf
  int v9; // eax
  _SLIST_HEADER *v10; // rcx
  BOOL v11; // ecx
  int v12; // [rsp+20h] [rbp-18h]
  HANDLE v13; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CBatchSharedMemoryPoolSet::SetRetrievingProcess(
    (DirectComposition::CApplicationChannel *)((char *)this + 2648),
    **((struct _EPROCESS ***)this + 5));
  DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  v3 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = *(_QWORD *)v3;
  *(_QWORD *)v3 = 0LL;
  *(_DWORD *)(v3 + 20) = 5;
  v4 = *((_QWORD *)this + 336);
  *(_QWORD *)(v3 + 136) = *((_QWORD *)this + 335);
  *(_QWORD *)(v3 + 144) = v4;
  ++*((_DWORD *)this + 676);
  v5 = *(_QWORD *)(v3 + 144) + *(_QWORD *)(*(_QWORD *)(v3 + 136) + 56LL);
  *(_DWORD *)(v5 + 16) = *((_DWORD *)this + 7);
  *(_DWORD *)(v5 + 20) = *((_DWORD *)this + 688);
  *(_QWORD *)(v5 + 24) = *((_QWORD *)this + 343);
  v6 = 0LL;
  v7 = *((_QWORD *)this + 29);
  v13 = 0LL;
  if ( v7 )
  {
    if ( (int)OpenDwmHandle(*(PVOID *)(v7 + 8), (POBJECT_TYPE)ExEventObjectType, 2u, v2, v12, &v13) >= 0 )
    {
      v6 = v13;
    }
    else
    {
      v6 = 0LL;
      v13 = 0LL;
    }
  }
  *(_QWORD *)(v5 + 32) = v6;
  v8 = v13 != 0LL;
  *((_BYTE *)this + 267) = 0;
  *((_BYTE *)this + 265) = (v8 ? 0x10 : 0) | *((_BYTE *)this + 265) & 0xEF;
  v9 = *((_DWORD *)this + 106) + 1;
  *((_DWORD *)this + 106) = v9;
  *(_BYTE *)(v3 + 32) &= ~1u;
  *(_DWORD *)(v3 + 16) = v9;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
  *((_BYTE *)this + 416) = 1;
  *((_DWORD *)this + 107) = *((_DWORD *)this + 106);
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CApplicationChannel *)((char *)this + 408));
  v10 = (_SLIST_HEADER *)*((_QWORD *)this + 5);
  ++*((_DWORD *)this + 63);
  DirectComposition::CConnection::PostBatch(v10, (_SLIST_ENTRY *)v3, (struct DirectComposition::CBatch *)v3);
  v11 = *(_BYTE *)(*((_QWORD *)this + 5) + 253LL) != 0;
  *((_BYTE *)this + 264) |= 0x40u;
  *((_BYTE *)this + 48) |= 2u;
  *((_DWORD *)this + 677) = v11;
  *((_DWORD *)this + 6) = 0;
}
