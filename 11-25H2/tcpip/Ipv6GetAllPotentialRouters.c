/*
 * XREFs of Ipv6GetAllPotentialRouters @ 0x140194A90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     IppGetNextInterface @ 0x14004E2F0 (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x14004E480 (IppFindInterfaceByLuid.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x140141E4C (Ipv6pFindPotentialRouterUnderLock.c)
 *     Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline @ 0x140194A18 (Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x140195750 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall Ipv6GetAllPotentialRouters(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // edx
  _QWORD *v3; // r14
  __int64 v4; // r13
  _DWORD *v5; // rsi
  int v6; // edx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r12
  int NextPotentialRouterUnderLock; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  volatile signed __int32 *NextInterface; // rax
  volatile signed __int32 *v16; // rdi
  __int64 v17; // r12
  int v18; // eax
  int v19; // eax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v21; // r12
  _QWORD *PotentialRouterUnderLock; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  KIRQL v24; // [rsp+50h] [rbp+30h] BYREF
  __int64 v25; // [rsp+58h] [rbp+38h] BYREF

  v1 = *a1;
  v25 = 0LL;
  v2 = *((_DWORD *)a1 + 8);
  v3 = (_QWORD *)a1[2];
  v4 = *(_QWORD *)(v1 + 32);
  v5 = (_DWORD *)a1[7];
  v24 = 0;
  if ( !v2 )
  {
    InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v4, v3);
    v9 = InterfaceByLuid;
    if ( !InterfaceByLuid )
      return 3221226021LL;
    v21 = (__int64)(InterfaceByLuid + 94);
    RtlAcquireReadLock(InterfaceByLuid + 94, &v24);
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock((__int64)v9, v3 + 1);
    if ( PotentialRouterUnderLock )
    {
      NextPotentialRouterUnderLock = 0;
      if ( v5 )
        *v5 = *((_DWORD *)PotentialRouterUnderLock + 6);
    }
    else
    {
      NextPotentialRouterUnderLock = -1073741275;
    }
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( !IsEnabledDeviceUsageNoInline )
    {
      IppDereferenceInterface((PVOID)v9);
      RtlReleaseReadLock(v21, v24);
      return (unsigned int)NextPotentialRouterUnderLock;
    }
    RtlReleaseReadLock(v21, v24);
LABEL_54:
    IppDereferenceInterface((PVOID)v9);
    return (unsigned int)NextPotentialRouterUnderLock;
  }
  v6 = v2 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  v8 = (volatile signed __int32 *)IppFindInterfaceByLuid(v4, v3);
  v9 = v8;
  if ( !v8 )
    goto LABEL_25;
  v10 = (__int64)(v8 + 94);
  RtlAcquireReadLock(v8 + 94, &v24);
  NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v9, v3 + 1, v3 + 1, &v25);
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
    v12 = Feature_K2_IPv6Locking__private_featureState & 1;
  else
    v12 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
  if ( !v12 )
    IppDereferenceInterface((PVOID)v9);
  if ( NextPotentialRouterUnderLock >= 0 )
  {
    if ( v5 )
      *v5 = *(_DWORD *)(v25 + 24);
    RtlReleaseReadLock(v10, v24);
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      v13 = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      v13 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( !v13 )
      return (unsigned int)NextPotentialRouterUnderLock;
    goto LABEL_54;
  }
  RtlReleaseReadLock(v10, v24);
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
    v14 = Feature_K2_IPv6Locking__private_featureState & 1;
  else
    v14 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
  if ( v14 )
    IppDereferenceInterface((PVOID)v9);
LABEL_25:
  while ( 1 )
  {
    NextInterface = (volatile signed __int32 *)IppGetNextInterface(v4, v3);
    v16 = NextInterface;
    if ( !NextInterface )
      break;
    v17 = (__int64)(NextInterface + 94);
    *v3 = *((_QWORD *)NextInterface + 2);
    RtlAcquireReadLock(NextInterface + 94, &v24);
    NextPotentialRouterUnderLock = Ipv6pGetNextPotentialRouterUnderLock(v16, 0LL, v3 + 1, &v25);
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      v18 = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      v18 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( !v18 )
      IppDereferenceInterface((PVOID)v16);
    if ( NextPotentialRouterUnderLock >= 0 && v5 )
      *v5 = *(_DWORD *)(v25 + 24);
    RtlReleaseReadLock(v17, v24);
    if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
      v19 = Feature_K2_IPv6Locking__private_featureState & 1;
    else
      v19 = Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline();
    if ( v19 )
      IppDereferenceInterface((PVOID)v16);
    if ( NextPotentialRouterUnderLock >= 0 )
      return (unsigned int)NextPotentialRouterUnderLock;
  }
  return 2147483674LL;
}
