/*
 * XREFs of IpNlpSuspectPathReachability @ 0x14013DA40
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1400AA7E0 (TcpNotifyTcbDelay.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1400430D0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x140076FB4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppIsOffLinkRoute @ 0x140077330 (IppIsOffLinkRoute.c)
 *     IppUpdateRouteDgdState @ 0x1400AB430 (IppUpdateRouteDgdState.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppSetAllRouteState @ 0x14017A104 (IppSetAllRouteState.c)
 */

void __fastcall IpNlpSuspectPathReachability(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 *v5; // r8
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int8 v10; // al
  unsigned __int8 v11; // cl
  __int64 v12; // rdx
  volatile signed __int64 *v13; // rdi
  int v14; // eax
  int v15; // r14d
  int v16; // ecx
  unsigned int v17; // r8d
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rdx
  int v22; // r8d
  unsigned int LockArray_high; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)a1;
  P = 0LL;
  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(__int64 **)(v3 + 8);
  v26 = 0LL;
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 40);
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_BYTE *)(v7 + 19744) )
  {
    RtlAcquireScalableWriteLock(v6 + 832, &LockHandle);
    *(_DWORD *)(a1 + 32) = v8 - 1;
    if ( a2 != *(_QWORD *)(a1 + 192) )
      goto LABEL_38;
    v9 = *(_QWORD *)(a1 + 184);
    if ( !v9 || !IppIsOffLinkRoute(*(_QWORD *)(a1 + 184)) )
      goto LABEL_38;
    if ( *(_BYTE *)(v9 + 156) )
    {
      *(_QWORD *)(v9 + 144) = 0LL;
      *(_BYTE *)(v9 + 156) = 0;
    }
    if ( !*(_DWORD *)(v9 + 132) && *(_DWORD *)(a1 + 120) < *(_DWORD *)(v9 + 136) )
      *(_WORD *)(a1 + 96) = 1;
    if ( !*(_BYTE *)(a1 + 96) )
      goto LABEL_38;
    if ( !*(_DWORD *)(a1 + 120) )
      ++*(_DWORD *)(v9 + 140);
    v10 = *(_BYTE *)(a1 + 97) + 1;
    *(_BYTE *)(a1 + 97) = v10;
    v11 = *(_BYTE *)(v7 + 19745);
    if ( v11 > 1u && *(_DWORD *)(v9 + 132) != 2 )
    {
      if ( v10 < v11 )
      {
        *(_DWORD *)(a1 + 120) = v8;
LABEL_38:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return;
      }
      if ( (unsigned int)(v8 - *(_DWORD *)(a1 + 120)) > *(_DWORD *)(v7 + 19756) )
      {
        *(_DWORD *)(a1 + 120) = v8;
        *(_BYTE *)(a1 + 97) = 1;
        goto LABEL_38;
      }
    }
    *(_DWORD *)(a1 + 120) = v8;
    *(_BYTE *)(a1 + 96) = 0;
    ++*(_DWORD *)(v9 + 148);
    IppFindAlternateRoutesForPathAtDpc(a1, (__int64)&P, &v26, (__int64)&v27);
    v13 = (volatile signed __int64 *)P;
    if ( !P )
      goto LABEL_38;
    if ( P != (PVOID)v9 )
    {
      v14 = *(_DWORD *)(v9 + 132);
      if ( v14 == 2 )
      {
        v15 = 6;
      }
      else
      {
        if ( v14 )
          goto LABEL_41;
        v16 = *(_DWORD *)(v9 + 144);
        v17 = v16 + *(_DWORD *)(v9 + 140);
        v18 = v16 + *(_DWORD *)(v9 + 148);
        LODWORD(v19) = 0;
        if ( v17 < 0x2710 )
        {
          do
            v19 = (unsigned int)(v19 + 1);
          while ( v17 < *((_DWORD *)&IpDGDThreshold + 2 * v19) );
        }
        v20 = 100 * v18;
        v12 = 100 * v18 % v17;
        if ( v20 / v17 < *((unsigned __int8 *)&IpDGDThreshold + 8 * (unsigned int)v19 + 4) )
        {
LABEL_41:
          if ( v26 )
          {
            if ( v26 != v9 && !*(_DWORD *)(v26 + 132) )
            {
              *(_BYTE *)(v9 + 28) |= 0x40u;
              --*(_DWORD *)(a1 + 24);
              IppValidatePathUnderLock((__int64 *)a1);
              *(_BYTE *)(v9 + 28) &= ~0x40u;
              if ( *(_QWORD *)(a1 + 184) != v9 )
              {
                LODWORD(P) = *(_DWORD *)(a1 + 40);
                LOBYTE(P) = (unsigned __int8)P & 0xDF;
                *(_DWORD *)(a1 + 40) = (_DWORD)P;
              }
            }
          }
          goto LABEL_37;
        }
        v15 = 4;
      }
      if ( *((_DWORD *)P + 33) )
      {
        IppSetAllRouteState(v9, v12, 0LL, 2LL);
      }
      else
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v6 + 256), LockArray_high);
        IppUpdateRouteDgdState(v9, 1, 1, 1, v15);
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 264)) + 1LL) << 6)
                                                        + v6
                                                        + 256));
        v13 = (volatile signed __int64 *)P;
      }
      IppInvalidateDestinationCache(**(_QWORD **)(v9 + 56), v21, v22);
    }
LABEL_37:
    IppDereferenceRoute(v13);
    goto LABEL_38;
  }
}
