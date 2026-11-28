/*
 * XREFs of Ipv6SetAllRouteParameters @ 0x14011C210
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x14004E3CC (IppFindSubInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     Ipv6pValidateRouteKey @ 0x14011C43C (Ipv6pValidateRouteKey.c)
 *     IppCancelSetAllRouteParameters @ 0x140179228 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int8 *v2; // r12
  int v3; // ebx
  void *v4; // rbp
  bool v5; // zf
  _QWORD *SubInterfaceByLuid; // rax
  _QWORD *v8; // rsi
  unsigned int *v10; // r15
  signed int v11; // edx
  _DWORD *v12; // rcx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // r8
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned __int8 **)(a1 + 32);
  v3 = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v8 = *(_QWORD **)(*(_QWORD *)(a1 + 56) + 56LL);
  }
  else
  {
    if ( !(unsigned __int8)Ipv6pValidateRouteKey(v1) )
      return 3221225485LL;
    SubInterfaceByLuid = (_QWORD *)IppFindSubInterfaceByLuid((__int64)&Ipv6Global, v1 + 40, (_QWORD *)(v1 + 48));
    v4 = SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    v8 = (_QWORD *)SubInterfaceByLuid[1];
    if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v8 )
    {
      IppDereferenceSubInterface(SubInterfaceByLuid);
      return 3221225485LL;
    }
  }
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)*v8, 0LL, 1u) )
  {
    v3 = -1073741275;
    goto LABEL_20;
  }
  KeAcquireInStackQueuedSpinLock(v8 + 47, &LockHandle);
  while ( *((_DWORD *)v8 + 96) )
    ;
  v10 = (unsigned int *)*v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*v8 + 256LL), &v17);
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
    v14 = v13 - 1;
    if ( !v14 )
    {
      v3 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             (__int64)v8,
             (__int64)v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             v2,
             (IN_ADDR *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
      goto LABEL_19;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 1 )
        IppCancelSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v8, *(_QWORD *)(a1 + 56));
      else
        v3 = -1073741811;
      goto LABEL_19;
    }
    v16 = *(_QWORD *)(a1 + 56);
    goto LABEL_33;
  }
  v3 = IppValidateSetAllRouteParameters(
         *(_DWORD *)(a1 + 48),
         (__int64)v8,
         (__int64)v4,
         v1 + 4,
         *(_BYTE *)(v1 + 20),
         v1 + 22,
         *(_BYTE *)(v1 + 38),
         0,
         v2,
         (IN_ADDR *)(v1 + 56),
         0LL,
         (__int64 *)(a1 + 56));
  if ( v3 >= 0 )
  {
    v16 = *(_QWORD *)(a1 + 56);
LABEL_33:
    IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v8, v16, (char *)v2);
  }
LABEL_19:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_20:
  if ( v4 )
    IppDereferenceSubInterface(v4);
  return (unsigned int)v3;
}
