/*
 * XREFs of FlpSetVirtualInterfaceHelper
 * Callers:
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     _guard_dispatch_icall
 *     FlIfIsVirtualInterfaceAccessibleByThread
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlpDereferenceClientInterface
 *     FlpFindClientInterfaceByIsolationId
 *     FlpFindDefaultClientInterface
 */

__int64 __fastcall FlpSetVirtualInterfaceHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r15
  _BYTE *v5; // r12
  int v8; // ebx
  PVOID *VirtualInterfaceUnderLock; // rax
  __int64 v10; // r8
  __int64 DefaultClientInterface; // rax
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  char v16; // [rsp+38h] [rbp-18h]
  int v17; // [rsp+39h] [rbp-17h]
  __int16 v18; // [rsp+3Dh] [rbp-13h]
  char v19; // [rsp+3Fh] [rbp-11h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+38h] BYREF

  v4 = (_DWORD *)a4;
  v5 = (_BYTE *)a3;
  v8 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( !*(_DWORD *)(a2 + 24) )
  {
    LOBYTE(a4) = 1;
    LOBYTE(a3) = 1;
    if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*(unsigned int *)(a1 + 1104), a1 + 952, a3, a4, 0LL) )
    {
      v8 = -1073741275;
      *v4 = 4;
      return (unsigned int)v8;
    }
    DefaultClientInterface = FlpFindDefaultClientInterface(a1);
    goto LABEL_8;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)a2, *(_DWORD *)(a2 + 24));
  if ( VirtualInterfaceUnderLock )
  {
    if ( !FlIfIsVirtualInterfaceAccessibleByThread(a1, (__int64)VirtualInterfaceUnderLock, v10, (__int64)v4) )
    {
      v8 = -1073741275;
    }
  }
  else
  {
    v8 = -1073741275;
    *v4 = 7;
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  if ( v8 >= 0 )
  {
    DefaultClientInterface = (__int64)FlpFindClientInterfaceByIsolationId(a1, *(_DWORD *)(a2 + 24));
LABEL_8:
    v12 = DefaultClientInterface;
    if ( DefaultClientInterface )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(DefaultClientInterface + 56), 1u) )
      {
        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
        if ( *v5 != 0xFF )
        {
          *(_BYTE *)(v12 + 64) ^= (*(_BYTE *)(v12 + 64) ^ (2 * *v5)) & 2;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
        v15 = *(_QWORD *)(v12 + 136);
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = a1 + 1160;
        v13 = *(_QWORD *)(a1 + 32);
        v16 = 16;
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v13 + 216) + 8LL) + 24LL))(&v15);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 56), 1u);
      }
      else
      {
        v8 = -1073741275;
        *v4 = 20;
      }
      FlpDereferenceClientInterface(v12);
    }
    else
    {
      v8 = -1073741275;
      *v4 = 9;
    }
  }
  return (unsigned int)v8;
}
