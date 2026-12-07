/*
 * XREFs of VidSchiSubmitQueueCommandDirect
 * Callers:
 *     VidSchiSubmitCommandPacketToQueueDirectSubmitAware
 * Callees:
 *     _guard_dispatch_icall
 *     VidSchiBlockContextOnPendingFlips
 *     VidSchiCheckTimeoutForced
 *     VidSchiInsertCommandToSoftwareQueue
 *     VidSchiProfilePerformanceTick
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiReportHwHang
 *     VidSchiSubmitQueueCommand
 *     VidSchiSwitchContext
 */

__int64 __fastcall VidSchiSubmitQueueCommandDirect(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  int v5; // ebx
  __int64 v6; // r14
  unsigned int v7; // r12d
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  void (__fastcall *v12)(_QWORD); // rax
  __int64 v13; // r8
  __int64 v14; // rax
  union _LARGE_INTEGER *v15; // r15
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  int v20; // [rsp+B0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 96);
  v7 = 0;
  v8 = *(_QWORD *)(v6 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 1984), &LockHandle);
  if ( *(_DWORD *)(v8 + 368) == 1
    && !*(_DWORD *)(v8 + 3244)
    && !*(_DWORD *)(v8 + 776)
    && !*(_DWORD *)(v8 + 788)
    && *(int *)(v6 + 3008) > 0
    && (!*(_DWORD *)(v2 + 192) || (*(_DWORD *)(v2 + 192) & 2) != 0)
    && ((*(_DWORD *)(v2 + 192) & 2) != 0
     || !*(_DWORD *)(v6 + 3028)
     || (unsigned int)RtlFindMostSignificantBit(*(unsigned int *)(v6 + 1900)) > *(_DWORD *)(v2 + 412))
    && !VidSchiBlockContextOnPendingFlips(a1, v9, v10) )
  {
    _InterlockedExchange64((volatile __int64 *)(v8 + 176), (__int64)KeGetCurrentThread());
    v20 = 0;
    v7 = 1;
    VidSchiInsertCommandToSoftwareQueue(a1, &v20);
    *(_DWORD *)(a1 + 64) |= 0x100u;
    VidSchiSwitchContext(v2);
    *(_BYTE *)(v2 + 648) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    VidSchiProfilePerformanceTick(5LL, v8, 0LL, 0LL, 0LL, a1, 0LL, 0LL);
    v19 = 0;
    while ( 1 )
    {
      v14 = VidSchiReadCommandFromContextQueue(v2, 0, &v19);
      v15 = (union _LARGE_INTEGER *)v14;
      if ( !v14 )
      {
        break;
      }
      if ( !*(_DWORD *)(v14 + 48) && *(_DWORD *)(v6 + 16520) != -1 )
      {
        *(_BYTE *)(v8 + 54) = 1;
        v11 = *(unsigned int *)(v6 + 16520);
        if ( (_DWORD)v11 != -1 )
        {
          v12 = *(void (__fastcall **)(_QWORD))(v8 + 3288);
          if ( v12 )
          {
            v12(*(_QWORD *)(v8 + 3352));
          }
        }
        *(_BYTE *)(v8 + 54) = 0;
        *(_DWORD *)(a1 + 80) |= 0x10u;
      }
      VidSchiSubmitQueueCommand(v15, v11, v13);
    }
    ExReleaseResourceLite((PERESOURCE)(v8 + 1240));
    v16 = *(_DWORD *)(v8 + 3244) == 0;
    if ( !*(_DWORD *)(v8 + 3244) )
    {
      if ( VidSchiCheckTimeoutForced(v8) )
      {
        VidSchiReportHwHang(v8, SharedUserData.TickCountQuad, 1, 0LL);
      }
      v16 = *(_DWORD *)(v8 + 3244) == 0;
    }
    LOBYTE(v5) = !v16;
    *a2 = v5;
    _InterlockedExchange64((volatile __int64 *)(v8 + 176), *(_QWORD *)(v8 + 168));
  }
  return v7;
}
