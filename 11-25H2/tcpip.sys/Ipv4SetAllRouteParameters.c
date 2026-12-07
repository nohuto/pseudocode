/*
 * XREFs of Ipv4SetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 *     IppDereferenceCompartment
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppFindCompartmentById
 *     IppFindNextHopAndSource
 *     IppFindSubInterfaceByLuid
 *     IppIsCompartmentAccessibleByThread
 *     IppValidateSetAllRouteParameters
 *     Ipv4pValidateRouteKey
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r12
  volatile signed __int64 *v2; // r14
  int NextHopAndSource; // edi
  volatile signed __int32 *v4; // r13
  bool v5; // zf
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v9; // r9
  _DWORD **v10; // r15
  unsigned int *v11; // r14
  signed int v12; // edx
  _DWORD *v13; // rcx
  int v14; // ecx
  __int64 v15; // r8
  int v16; // edx
  _QWORD *CompartmentById; // r14
  int v18; // ecx
  int v19; // ecx
  _KLOCK_QUEUE_HANDLE v20; // [rsp+60h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  int v22; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+6Fh]
  volatile signed __int64 *v24; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  NextHopAndSource = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  v23 = *(_QWORD *)(a1 + 32);
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v20, 0, sizeof(v20));
  if ( v5 )
  {
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
LABEL_3:
    NextHopAndSource = -1073741275;
LABEL_4:
    if ( v4 )
    {
      IppDereferenceSubInterface((PVOID)v4);
    }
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
  if ( !Ipv4pValidateRouteKey(v1) )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v4 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v10 = (_DWORD **)*((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **v10 )
      {
        IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
        return 3221225485LL;
      }
LABEL_12:
      if ( !v10 || !(unsigned __int8)IppIsCompartmentAccessibleByThread(*v10, 0LL, 1u, v9) )
      {
        goto LABEL_3;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10 + 47, &LockHandle);
      while ( *((_DWORD *)v10 + 96) )
      {
        ;
      }
      v11 = *v10;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)*v10 + 32, &v20);
      v12 = 0;
      if ( (v11[66] & 0x80000000) == 0 )
      {
        v13 = v11 + 80;
        do
        {
          while ( *v13 )
          {
            ;
          }
          ++v12;
          v13 += 16;
        }
        while ( v12 <= (int)v11[66] );
      }
      v14 = *(_DWORD *)(a1 + 52);
      if ( v14 )
      {
        v18 = v14 - 1;
        if ( !v18 )
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               (__int64)v10,
                               (__int64)v4,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               (unsigned __int8 *)v23,
                               (IN_ADDR *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          goto LABEL_24;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), (__int64)*v10, *(_QWORD *)(a1 + 56));
          }
          else
          {
            NextHopAndSource = -1073741811;
          }
          goto LABEL_24;
        }
        v15 = *(_QWORD *)(a1 + 56);
      }
      else
      {
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(_DWORD *)(a1 + 48),
                             (__int64)v10,
                             (__int64)v4,
                             v1 + 4,
                             *(_BYTE *)(v1 + 8),
                             v1 + 12,
                             *(_BYTE *)(v1 + 16),
                             0,
                             (unsigned __int8 *)v23,
                             (IN_ADDR *)(v1 + 40),
                             0LL,
                             (__int64 *)(a1 + 56));
        if ( NextHopAndSource < 0 )
        {
LABEL_24:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v2 = v24;
          goto LABEL_4;
        }
        v15 = *(_QWORD *)(a1 + 56);
      }
      IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v10, v15, (char *)v23);
      goto LABEL_24;
    }
  }
  else
  {
    v16 = *(_DWORD *)v1;
    v25 = 0LL;
    CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, v16);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           (__int64)CompartmentById,
                           0LL,
                           (UCHAR *)(v1 + 40),
                           scopeid_unspecified.Value,
                           0LL,
                           &v24,
                           &v25,
                           0LL,
                           &v22);
      IppDereferenceCompartment(CompartmentById);
      if ( NextHopAndSource < 0 )
      {
        return (unsigned int)NextHopAndSource;
      }
      IppDereferenceLocalAddress(v25);
      v2 = v24;
      v10 = (_DWORD **)*((_QWORD *)v24 + 1);
      goto LABEL_12;
    }
  }
  return 3221226021LL;
}
