/*
 * XREFs of IppUpdateCompartment @ 0x14012CB20
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4 (IppFindOrCreateCompartmentByIdEx.c)
 *     IppCommitSetAllCompartmentParameters @ 0x14012CA9C (IppCommitSetAllCompartmentParameters.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x14017E5B0 (IpSetAllCompartmentForwardingParameters.c)
 *     IppUpdateAllProtocolCompartments @ 0x14017EE94 (IppUpdateAllProtocolCompartments.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD4D0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 *     IppDeleteMfeSetUnderLock @ 0x140184AF0 (IppDeleteMfeSetUnderLock.c)
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        int a13)
{
  char v13; // r12
  __int64 v14; // r15
  char v17; // r13
  int v19; // eax
  int v20; // r15d
  char v21; // si
  char v22; // r14
  char v23; // al
  _QWORD *i; // rdi
  char v25; // al
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+78h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+90h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-19h] BYREF

  v13 = a9;
  v14 = a1 + 152;
  v17 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v27, 0, sizeof(v27));
  memset(&v26, 0, sizeof(v26));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 152), &LockHandle);
  while ( *(_DWORD *)(v14 + 8) )
    ;
  if ( a2 != -1 )
    *(_BYTE *)(a1 + 65) = a2;
  if ( a3 != -1 )
  {
    v17 = 1;
    *(_DWORD *)(a1 + 732) = 8 * a3;
  }
  if ( a4 != -1 )
  {
    *(_DWORD *)(a1 + 1156) = a4;
    *(_DWORD *)(a1 + 1604) = a4;
  }
  if ( !a6 )
    goto LABEL_16;
  if ( !a5 )
  {
    ++*(_DWORD *)(a1 + 72);
    goto LABEL_17;
  }
  if ( a5 != 1 )
  {
LABEL_16:
    v20 = a5;
    if ( a5 == -1 )
      goto LABEL_19;
    goto LABEL_17;
  }
  v19 = *(_DWORD *)(a1 + 72) - 1;
  *(_DWORD *)(a1 + 72) = v19;
  if ( v19 > 0 )
  {
    v20 = -1;
    goto LABEL_19;
  }
  *(_DWORD *)(a1 + 72) = 0;
LABEL_17:
  v20 = a5;
  if ( *(_DWORD *)(a1 + 68) != a5 )
  {
    *(_DWORD *)(a1 + 68) = a5;
    v17 = 1;
  }
LABEL_19:
  v21 = a7;
  if ( a7 != -1 )
  {
    v21 = a7 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 2) != 0) != (a7 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFD | (2 * v21);
    }
  }
  v22 = a8;
  if ( a8 != -1 )
  {
    v22 = a8 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 4) != 0) != (a8 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFB | (4 * v22);
    }
  }
  if ( a9 != -1 )
  {
    v13 = a9 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 8) != 0) != (a9 != 0) )
    {
      v17 = 1;
      *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xF7 | (8 * v13);
      if ( !a9 )
      {
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 808) + 16LL, &v26);
        IppDeleteMfeSetUnderLock(a1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v26);
      }
    }
  }
  if ( a10 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xEF | (a10 != 0 ? 0x10 : 0);
  if ( a11 != -1 )
    *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xDF | (a11 != 0 ? 0x20 : 0);
  v23 = v17;
  if ( a12 != -1 )
    v23 = 1;
  if ( a13 != -1 || v23 )
  {
    for ( i = *(_QWORD **)(a1 + 168); i != (_QWORD *)(a1 + 168); i = (_QWORD *)*i )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(i + 25), &v27);
      if ( v20 == -1LL )
        v25 = -1;
      else
        v25 = *(_DWORD *)(a1 + 68) == 0;
      IppUpdateInterface((__int64)(i - 22), a3, 255, 255, 255, 255, v25, v21, v22, 255, v13, 255, a12, a13);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
