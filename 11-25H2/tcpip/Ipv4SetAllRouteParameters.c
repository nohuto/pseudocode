/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x140094EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E3CC (IppFindSubInterfaceByLuid.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     Ipv4pValidateRouteKey @ 0x140096664 (Ipv4pValidateRouteKey.c)
 *     IppCancelSetAllRouteParameters @ 0x140179228 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r12
  volatile signed __int64 *v2; // r14
  int NextHopAndSource; // edi
  void *v4; // r13
  bool v5; // zf
  _QWORD *SubInterfaceByLuid; // rax
  _QWORD *v9; // r15
  unsigned int *v10; // r14
  signed int v11; // edx
  _DWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edx
  _QWORD *CompartmentById; // r14
  int v17; // ecx
  int v18; // ecx
  int v19; // [rsp+20h] [rbp-49h]
  int v20; // [rsp+30h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  int v23; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+6Fh]
  __int64 v25; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  NextHopAndSource = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  v24 = *(_QWORD *)(a1 + 32);
  v25 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v21, 0, sizeof(v21));
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
LABEL_3:
    NextHopAndSource = -1073741275;
LABEL_4:
    if ( v4 )
      IppDereferenceSubInterface(v4);
    if ( v2 )
    {
      if ( *(_DWORD *)v2 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v2);
      }
      else if ( *(_DWORD *)v2 == 1701736521 )
      {
        IppDereferenceNeighbor(v2);
      }
    }
    return (unsigned int)NextHopAndSource;
  }
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = (_QWORD *)IppFindSubInterfaceByLuid((__int64)&Ipv4Global, v1 + 24, (_QWORD *)(v1 + 32));
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v9 = (_QWORD *)SubInterfaceByLuid[1];
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v9 )
      {
        IppDereferenceSubInterface(SubInterfaceByLuid);
        return 3221225485LL;
      }
LABEL_12:
      if ( !v9 || !(unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)*v9, 0LL, 1u) )
        goto LABEL_3;
      KeAcquireInStackQueuedSpinLock(v9 + 47, &LockHandle);
      while ( *((_DWORD *)v9 + 96) )
        ;
      v10 = (unsigned int *)*v9;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*v9 + 256LL), &v21);
      v11 = 0;
      if ( (v10[66] & 0x80000000) == 0 )
      {
        v12 = v10 + 80;
        do
        {
          while ( *v12 )
            ;
          ++v11;
          v12 += 16;
        }
        while ( v11 <= (int)v10[66] );
      }
      v13 = *(_DWORD *)(a1 + 52);
      if ( v13 )
      {
        v17 = v13 - 1;
        if ( !v17 )
        {
          LOBYTE(v20) = *(_BYTE *)(v1 + 16);
          LOBYTE(v19) = *(_BYTE *)(v1 + 8);
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(unsigned int *)(a1 + 48),
                               v9,
                               v4,
                               v1 + 4,
                               v19,
                               v1 + 12,
                               v20,
                               0,
                               v24,
                               v1 + 40,
                               0LL,
                               a1 + 56,
                               v21.LockQueue.Next,
                               v21.LockQueue.Lock,
                               *(_QWORD *)&v21.OldIrql,
                               LockHandle.LockQueue.Next,
                               LockHandle.LockQueue.Lock,
                               *(_QWORD *)&LockHandle.OldIrql);
          goto LABEL_24;
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 == 1 )
            IppCancelSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v9, *(_QWORD *)(a1 + 56));
          else
            NextHopAndSource = -1073741811;
          goto LABEL_24;
        }
        v14 = *(_QWORD *)(a1 + 56);
      }
      else
      {
        LOBYTE(v20) = *(_BYTE *)(v1 + 16);
        LOBYTE(v19) = *(_BYTE *)(v1 + 8);
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(unsigned int *)(a1 + 48),
                             v9,
                             v4,
                             v1 + 4,
                             v19,
                             v1 + 12,
                             v20,
                             0,
                             v24,
                             v1 + 40,
                             0LL,
                             a1 + 56,
                             v21.LockQueue.Next,
                             v21.LockQueue.Lock,
                             *(_QWORD *)&v21.OldIrql,
                             LockHandle.LockQueue.Next,
                             LockHandle.LockQueue.Lock,
                             *(_QWORD *)&LockHandle.OldIrql);
        if ( NextHopAndSource < 0 )
        {
LABEL_24:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v2 = (volatile signed __int64 *)v25;
          goto LABEL_4;
        }
        v14 = *(_QWORD *)(a1 + 56);
      }
      IppCommitSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v9, v14, v24);
      goto LABEL_24;
    }
  }
  else
  {
    v15 = *(_DWORD *)v1;
    v26 = 0LL;
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, v15);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           (__int64)CompartmentById,
                           0LL,
                           (void *)(v1 + 40),
                           scopeid_unspecified.Value,
                           0LL,
                           &v25,
                           &v26,
                           0LL,
                           &v23);
      IppDereferenceCompartment(CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v26);
      v2 = (volatile signed __int64 *)v25;
      v9 = *(_QWORD **)(v25 + 8);
      goto LABEL_12;
    }
  }
  return 3221226021LL;
}
