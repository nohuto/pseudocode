/*
 * XREFs of KiProcessPendingForegroundBoosts
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetTimer2
 *     KiApplyForegroundBoostThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReadyDeferredReadyList
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiProcessPendingForegroundBoosts(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rcx
  __int64 *v6; // rax
  __int64 **v7; // rdx
  bool v8; // di
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // esi
  struct _SINGLE_LIST_ENTRY v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF

  v13.Next = 0LL;
  v4 = 0LL;
  v14 = 0LL;
  KxAcquireSpinLock(&qword_140F23118);
  v5 = (__int64 *)qword_140F23108;
  while ( v5 != &qword_140F23108 )
  {
    v6 = v5;
    v5 = (__int64 *)*v5;
    if ( SharedUserData.TickCount.LowPart != *((_DWORD *)v6 - 2) )
    {
      v7 = (__int64 **)v6[1];
      if ( (__int64 *)v5[1] != v6 || *v7 != v6 )
      {
        __fastfail(3u);
      }
      *v7 = v5;
      v5[1] = (__int64)v7;
      *v6 = (__int64)v4;
      v4 = v6;
      v6[1] = 0LL;
      _InterlockedAdd16((volatile signed __int16 *)v6 - 6, 1u);
    }
  }
  v8 = qword_140F23108 != (_QWORD)&qword_140F23108;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140F23118);
  if ( v8 )
  {
    *((_QWORD *)&v14 + 1) = -1LL;
    KeSetTimer2((__int64)&KiForegroundState, -150000LL, 0LL, (__int64)&v14);
  }
  while ( v4 )
  {
    v9 = v4;
    v10 = v4;
    v4 = (__int64 *)*v4;
    v11 = (__int64)(v10 - 110);
    v12 = 0;
    *v9 = 1LL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 64), 0LL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v11 + 64) );
    }
    KiApplyForegroundBoostThread(v11, (__int64 *)&v13);
    *(_QWORD *)(v11 + 64) = 0LL;
    _InterlockedAdd16((volatile signed __int16 *)(v11 + 868), 0xFFFFu);
  }
  KiReadyDeferredReadyList(KeGetCurrentPrcb(), &v13);
}
