/*
 * XREFs of SmcStoreResize
 * Callers:
 *     SmcProcessResizeRequest
 * Callees:
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlClearAllBits
 *     RtlSetAllBits
 *     SmAllocEx
 *     SmcCacheDereference
 *     SmcCacheReference
 *     SmcStoreEntryFind
 *     SmcStorePlacementGet
 *     SmStoreResize
 */

__int64 __fastcall SmcStoreResize(__int64 a1, _DWORD *a2)
{
  struct _PRIVILEGE_SET *v3; // r14
  unsigned int v4; // edx
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // edi
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  bool v10; // zf
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v12; // rsi
  __int64 *v13; // rax
  __int64 *v14; // r15
  _EX_RUNDOWN_REF *v15; // rax
  _EX_RUNDOWN_REF *v16; // r15
  struct _PRIVILEGE_SET *v17; // rcx
  _DWORD *Count; // rdx
  struct _PRIVILEGE_SET *v19; // r8
  ULONG PrivilegeCount; // eax
  struct _KTHREAD *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rdi
  struct _PRIVILEGE_SET *v24; // rcx
  _DWORD *v25; // rdx
  struct _PRIVILEGE_SET *v26; // r8
  ULONG v27; // eax
  __int64 v29; // [rsp+28h] [rbp-40h]
  RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-38h] BYREF
  __int128 v31; // [rsp+40h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-18h]
  int v34; // [rsp+B8h] [rbp+50h]
  _EX_RUNDOWN_REF *v35; // [rsp+C0h] [rbp+58h]
  __int64 v36; // [rsp+C8h] [rbp+60h]

  v34 = 0;
  v3 = 0LL;
  v4 = a2[1];
  v32 = 0LL;
  v36 = a1 - 2288;
  v31 = 0LL;
  BitMapHeader = 0LL;
  v5 = SmcCacheReference(a1, v4);
  v6 = v5;
  if ( !v5 )
  {
    return (unsigned int)-1073741672;
  }
  v8 = *(unsigned int *)(v5 + 8);
  if ( a2[4] > (unsigned int)v8 )
  {
    v7 = -1073741811;
    goto LABEL_37;
  }
  v9 = (unsigned __int64)(v8 + 31) >> 5;
  v3 = (struct _PRIVILEGE_SET *)SmAllocEx((unsigned int)(4 * v9), 'rCms', 0xFFFFFFFF);
  if ( v3 )
  {
    v10 = (*a2 & 0x100) == 0;
    BitMapHeader.SizeOfBitMap = *(_DWORD *)(v6 + 8);
    BitMapHeader.Buffer = &v3->PrivilegeCount;
    if ( v10 )
    {
      RtlClearAllBits(&BitMapHeader);
    }
    else
    {
      RtlSetAllBits(&BitMapHeader);
      v32 = 0LL;
      DWORD1(v31) |= 4u;
      *((_QWORD *)&v31 + 1) = v3;
    }
    CurrentThread = KeGetCurrentThread();
    v12 = (volatile signed __int64 *)(v6 + 160);
    --CurrentThread->KernelApcDisable;
    v13 = KeAbPreAcquire(v6 + 160, 0LL, 0LL);
    v14 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 160), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 160), (char *)v13, v6 + 160);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    v15 = (_EX_RUNDOWN_REF *)SmcStoreEntryFind(v6, a2[2], a2[3]);
    v35 = v15;
    v16 = v15 + 2;
    if ( v15 )
    {
      v34 = ExAcquireRundownProtection_0(v15 + 2);
      if ( (*a2 & 0x100) != 0 )
      {
        v7 = SmcStorePlacementGet(v6, a2[4], (__int64)&v31);
        if ( v7 < 0 )
        {
          goto LABEL_32;
        }
        v17 = v3;
        Count = (_DWORD *)v35[1].Count;
        v19 = (struct _PRIVILEGE_SET *)((char *)v3 + 4 * (unsigned int)v9);
        if ( v3 < v19 )
        {
          do
          {
            PrivilegeCount = v17->PrivilegeCount;
            v17 = (struct _PRIVILEGE_SET *)((char *)v17 + 4);
            *Count++ |= PrivilegeCount;
          }
          while ( v17 < v19 );
        }
      }
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v12);
      }
      KeAbPostRelease((ULONG_PTR)v12);
      KeLeaveCriticalRegion();
      LODWORD(v29) = (*a2 >> 8) & 1;
      SmStoreResize(v36, (unsigned int)a2[3], (unsigned int)a2[2], (__int64)&BitMapHeader, (__int64)(a2 + 4), v29);
      if ( (*a2 & 0x100) != 0 || !a2[4] )
      {
        v7 = 0;
LABEL_35:
        if ( v34 )
        {
          ExReleaseRundownProtection_0(v16);
        }
        goto LABEL_37;
      }
      v21 = KeGetCurrentThread();
      --v21->KernelApcDisable;
      v22 = KeAbPreAcquire((__int64)v12, 0LL, 0LL);
      v23 = v22;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v12, (char *)v22, (__int64)v12);
      }
      if ( v23 )
      {
        *((_BYTE *)v23 + 10) = 1;
      }
      v24 = v3;
      v25 = (_DWORD *)v35[1].Count;
      v26 = (struct _PRIVILEGE_SET *)((char *)v3 + 4 * (unsigned int)v9);
      if ( v3 < v26 )
      {
        do
        {
          v27 = v24->PrivilegeCount;
          v24 = (struct _PRIVILEGE_SET *)((char *)v24 + 4);
          *v25++ ^= v27;
        }
        while ( v24 < v26 );
      }
      v7 = 0;
    }
    else
    {
      v7 = -1073741672;
    }
LABEL_32:
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v12);
    }
    KeAbPostRelease((ULONG_PTR)v12);
    KeLeaveCriticalRegion();
    goto LABEL_35;
  }
  v7 = -1073741670;
LABEL_37:
  SmcCacheDereference(a1, a2[1]);
  if ( v3 )
  {
    CmSiFreeMemory(v3);
  }
  return (unsigned int)v7;
}
