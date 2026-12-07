/*
 * XREFs of Ipv6SetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 *     IppDereferenceSubInterface
 *     IppFindSubInterfaceByLuid
 *     IppIsCompartmentAccessibleByThread
 *     IppValidateSetAllRouteParameters
 *     Ipv6pValidateRouteKey
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned __int8 *v5; // r12
  int v6; // ebx
  volatile signed __int32 *v7; // rbp
  bool v8; // zf
  volatile signed __int32 *SubInterfaceByLuid; // rax
  _DWORD **v11; // rsi
  unsigned int *v13; // r15
  signed int v14; // edx
  _DWORD *v15; // rcx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // r8
  _KLOCK_QUEUE_HANDLE v20; // [rsp+60h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(unsigned __int8 **)(a1 + 32);
  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v20, 0, sizeof(v20));
  if ( v8 )
  {
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v11 = *(_DWORD ***)(*(_QWORD *)(a1 + 56) + 56LL);
  }
  else
  {
    if ( !Ipv6pValidateRouteKey(v4, a2) )
    {
      return 3221225485LL;
    }
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v4 + 40), (_QWORD *)(v4 + 48));
    v7 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
    {
      return 3221226021LL;
    }
    v11 = (_DWORD **)*((_QWORD *)SubInterfaceByLuid + 1);
    if ( *(_DWORD *)v4 && *(_DWORD *)v4 != **v11 )
    {
      IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
      return 3221225485LL;
    }
  }
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(*v11, 0LL, 1u, a4) )
  {
    v6 = -1073741275;
    goto LABEL_20;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v11 + 47, &LockHandle);
  while ( *((_DWORD *)v11 + 96) )
  {
    ;
  }
  v13 = *v11;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)*v11 + 32, &v20);
  v14 = 0;
  if ( (v13[66] & 0x80000000) == 0 )
  {
    v15 = v13 + 80;
    do
    {
      while ( *v15 )
      {
        ;
      }
      ++v14;
      v15 += 16;
    }
    while ( v14 <= (int)v13[66] );
  }
  v16 = *(_DWORD *)(a1 + 52);
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( !v17 )
    {
      v6 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             (__int64)v11,
             (__int64)v7,
             v4 + 4,
             *(_BYTE *)(v4 + 20),
             v4 + 22,
             *(_BYTE *)(v4 + 38),
             0,
             v5,
             (IN_ADDR *)(v4 + 56),
             0LL,
             (__int64 *)(a1 + 56));
      goto LABEL_19;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), (__int64)*v11, *(_QWORD *)(a1 + 56));
      }
      else
      {
        v6 = -1073741811;
      }
      goto LABEL_19;
    }
    v19 = *(_QWORD *)(a1 + 56);
    goto LABEL_33;
  }
  v6 = IppValidateSetAllRouteParameters(
         *(_DWORD *)(a1 + 48),
         (__int64)v11,
         (__int64)v7,
         v4 + 4,
         *(_BYTE *)(v4 + 20),
         v4 + 22,
         *(_BYTE *)(v4 + 38),
         0,
         v5,
         (IN_ADDR *)(v4 + 56),
         0LL,
         (__int64 *)(a1 + 56));
  if ( v6 >= 0 )
  {
    v19 = *(_QWORD *)(a1 + 56);
LABEL_33:
    IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v11, v19, (char *)v5);
  }
LABEL_19:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_20:
  if ( v7 )
  {
    IppDereferenceSubInterface((PVOID)v7);
  }
  return (unsigned int)v6;
}
