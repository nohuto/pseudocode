/*
 * XREFs of IppMfeSetTimeOut
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     IppDereferenceMfe
 *     IppNotifyMfeChange
 *     IppRemoveMfeUnderLock
 *     TtFireTimerEx
 *     TtInitializeTimer
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // esi
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-60h]
  _QWORD *v14; // [rsp+40h] [rbp-40h] BYREF
  _QWORD ***v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 808);
  v15 = (_QWORD ***)&v14;
  v5 = 0;
  v14 = &v14;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
  {
    ;
  }
  v6 = TtFireTimerEx(*(_QWORD *)(v2 + 32), a2, &v16);
  while ( 1 )
  {
    v7 = v16;
    if ( (__int128 *)v16 == &v16 )
    {
      break;
    }
    if ( *(__int128 **)(v16 + 8) != &v16 )
    {
      goto LABEL_13;
    }
    v8 = *(_QWORD *)v16;
    if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != (_QWORD)v16 )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&v16 = *(_QWORD *)v16;
    *(_QWORD *)(v8 + 8) = &v16;
    v9 = (_QWORD *)(v7 - 64);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 - 64 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    TtInitializeTimer(v7);
    IppRemoveMfeUnderLock((__int64)v9);
    v10 = v15;
    if ( *v15 != &v14 )
    {
LABEL_13:
      __fastfail(3u);
    }
    v9[1] = v15;
    *v9 = &v14;
    ++v5;
    *v10 = v9;
    v15 = (_QWORD ***)v9;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(a1, 1, 0LL, 0LL, v13, v5, &v14);
    while ( 1 )
    {
      v11 = v14;
      if ( v14 == &v14 )
      {
        break;
      }
      if ( (_QWORD **)v14[1] != &v14 )
      {
        goto LABEL_13;
      }
      v12 = *v14;
      if ( *(_QWORD **)(*v14 + 8LL) != v14 )
      {
        goto LABEL_13;
      }
      v14 = (_QWORD *)*v14;
      *(_QWORD *)(v12 + 8) = &v14;
      v11[1] = v11;
      *v11 = v11;
      IppDereferenceMfe((__int64)v11);
    }
  }
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22884LL) += v6;
    IppTimerProtocolTimersProcessed += v6;
  }
}
