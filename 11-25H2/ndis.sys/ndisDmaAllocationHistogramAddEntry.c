/*
 * XREFs of ndisDmaAllocationHistogramAddEntry
 * Callers:
 *     ??1NdisDmaAllocationHistogramStopwatch@@QEAA@XZ
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?IncrementBucket@KHistogram@@AEAAX_K@Z
 *     memset
 *     ndisAllocateHistogramEntry
 */

void __fastcall ndisDmaAllocationHistogramAddEntry(unsigned __int64 a1, __int64 a2)
{
  void *v4; // rcx
  void **HistogramEntry; // rsi
  int v6; // edx
  __int64 *v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r9
  signed __int32 v16[8]; // [rsp+0h] [rbp-48h] BYREF
  KLockHolder v17; // [rsp+20h] [rbp-28h] BYREF

  v17.m_Lock = &stru_1401248E8;
  KeEnterCriticalRegion();
  v17.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&stru_1401248E8, 0);
  v17.m_State = Exclusive;
  if ( !qword_140133148 )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)&stru_1401248E8, 0);
    KeLeaveCriticalRegion();
    return;
  }
  v4 = qword_140133148;
  if ( *(void **)qword_140133148 != qword_140133148 )
  {
    HistogramEntry = (void **)(*(_QWORD *)qword_140133148 - 16LL);
    if ( !*((_DWORD *)qword_140133148 + 5) )
    {
      goto LABEL_9;
    }
    if ( (unsigned __int64)*HistogramEntry + 600000000 >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      v6 = *(_DWORD *)a2 - *((_DWORD *)HistogramEntry + 2);
      if ( *(_DWORD *)a2 == *((_DWORD *)HistogramEntry + 2) )
      {
        v6 = *(unsigned __int16 *)(a2 + 4) - *((unsigned __int16 *)HistogramEntry + 6);
      }
      if ( !v6 )
      {
LABEL_9:
        if ( *(_QWORD *)qword_140133148 != 16LL )
        {
          goto LABEL_20;
        }
      }
    }
  }
  if ( *((_DWORD *)qword_140133148 + 4) > *((_DWORD *)qword_140133148 + 6) )
  {
    v8 = *((_QWORD *)qword_140133148 + 1);
    if ( *(void **)v8 != qword_140133148 )
    {
      goto LABEL_25;
    }
    v9 = *(_QWORD **)(v8 + 8);
    if ( *v9 != v8 )
    {
      goto LABEL_25;
    }
    *((_QWORD *)qword_140133148 + 1) = v9;
    HistogramEntry = (void **)(v8 - 16);
    *v9 = v4;
    memset((char *)HistogramEntry[4] + 20, 0, 2LL * *((unsigned int *)HistogramEntry[4] + 4));
    _InterlockedOr(v16, 0);
    v7 = (__int64 *)qword_140133148;
LABEL_18:
    *HistogramEntry = *(void **)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)HistogramEntry + 2) = *(_DWORD *)a2;
    *((_WORD *)HistogramEntry + 6) = *(_WORD *)(a2 + 4);
    v10 = HistogramEntry + 2;
    v11 = *v7;
    if ( *(__int64 **)(*v7 + 8) == v7 )
    {
      *v10 = v11;
      HistogramEntry[3] = v7;
      *(_QWORD *)(v11 + 8) = v10;
      *v7 = (__int64)v10;
LABEL_20:
      v12 = HistogramEntry[4];
      v13 = 0LL;
      if ( a1 >= *v12 )
      {
        v14 = a1 - *v12;
        v15 = v12[1];
        if ( v14 < v15 * (*((_DWORD *)v12 + 4) - (unsigned int)(*v12 != 0LL) - 1) )
        {
          v13 = (*v12 != 0LL) + v14 / v15;
        }
        else
        {
          v13 = (unsigned int)(*((_DWORD *)v12 + 4) - 1);
        }
      }
      KHistogram::IncrementBucket((KHistogram *)v12, v13);
      goto LABEL_13;
    }
LABEL_25:
    __fastfail(3u);
  }
  HistogramEntry = ndisAllocateHistogramEntry();
  if ( HistogramEntry )
  {
    v7 = (__int64 *)qword_140133148;
    ++*((_DWORD *)qword_140133148 + 4);
    goto LABEL_18;
  }
  _InterlockedIncrement64(&qword_1401331F8);
LABEL_13:
  KLockHolder::~KLockHolder(&v17);
}
