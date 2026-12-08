/*
 * XREFs of KiFlushReadyLists
 * Callers:
 *     KiFlushPrcbReadyLists
 *     KiParkCurrentProcessor
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertDeferredReadyList
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

void __fastcall KiFlushReadyLists(__int64 a1, unsigned int *a2, __int64 *a3, _KSHARED_READY_QUEUE *a4)
{
  unsigned int v8; // edi
  unsigned int v9; // esi
  unsigned int v10; // eax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r15
  __int64 v15; // rdx

  if ( a4 )
  {
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a4->SoftParkElectionLock, 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a4->SoftParkElectionLock );
    }
  }
  v9 = *a2;
  if ( *a2 )
  {
    do
    {
      _BitScanForward(&v10, v9);
      v11 = (_QWORD *)(a1 + 16LL * v10);
      v9 &= v9 - 1;
      v12 = (_QWORD *)*v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v14 = v12;
      v12[1] = v13;
      v11[1] = v11;
      *v11 = v11;
      do
      {
        if ( a4 )
        {
          KiUpdateSoftParkElectionStatisticsOnRemoval((__int64)a4, (__int64)(v12 - 27), 1);
        }
        *((_DWORD *)v12 - 25) |= 2u;
        v15 = (__int64)(v12 - 27);
        v12 = (_QWORD *)*v12;
        KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)a3, v15);
      }
      while ( v12 != v14 );
    }
    while ( v9 );
    *a2 = 0;
  }
  if ( a4 )
  {
    _InterlockedAnd64((volatile signed __int64 *)&a4->SoftParkElectionLock, 0LL);
  }
}
