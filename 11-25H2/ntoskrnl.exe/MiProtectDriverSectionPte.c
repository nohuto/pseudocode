/*
 * XREFs of MiProtectDriverSectionPte
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KeSetPagePrivilege
 *     memset_0
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAcquireLoadLock
 *     MiCheckSlabPage
 *     MiGetPagePrivilege
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiLockLoaderEntry
 *     MiMakeDriverPageStayResident
 *     MiMarkPfnVerified
 *     MiReacquireWalkLocks
 *     MiReleaseFreshPage
 *     MiReleaseWalkLocks
 *     MiReplenishSlabAllocator
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTradeActivePage
 *     MiUnlockLoaderEntry
 *     MiWriteValidPteVolatile
 *     MmAccessFault
 *     MmReleaseLoadLock
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiProtectDriverSectionPte(__int64 *a1, volatile signed __int64 *a2, int a3)
{
  __int64 v6; // rbx
  struct _KTHREAD *Lock; // r15
  __int64 v8; // r12
  __int64 v9; // rsi
  volatile signed __int64 v10; // rax
  char *v11; // r9
  __int64 v12; // r15
  ULONG_PTR v13; // r14
  int v14; // ecx
  unsigned int v16; // eax
  int PfnSlabType; // eax
  unsigned __int64 v18; // r10
  __int64 v19; // r15
  int v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  volatile signed __int64 *v23; // [rsp+48h] [rbp-B8h]
  __int16 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  _BYTE v29[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]

  v23 = a2;
  memset_0(&v24, 0, 0x78uLL);
  v21 = 0LL;
  if ( a3 )
  {
    return 0LL;
  }
  v6 = a1[23];
  Lock = 0LL;
  v8 = *(_QWORD *)(v6 + 8);
  v22 = a1[7];
  v9 = (__int64)((_QWORD)a2 << 25) >> 16;
  while ( 1 )
  {
    v10 = *a2;
    if ( (*a2 & 1) != 0 )
    {
      break;
    }
    MiReleaseWalkLocks((__int64)a1);
    if ( *(_DWORD *)v6 == 1 )
    {
      MiUnlockLoaderEntry(v8, 0);
      MmReleaseLoadLock(Lock);
    }
    v11 = 0LL;
    if ( !*(_DWORD *)v6 )
    {
      v24 = 6;
      v11 = (char *)&v24 + 1;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
    }
    v20 = MmAccessFault(0LL, (__int64)((_QWORD)a2 << 25) >> 16, 0, (ULONG_PTR)v11);
    if ( *(_DWORD *)v6 == 1 )
    {
      Lock = MiAcquireLoadLock(0);
      MiLockLoaderEntry(v8, 0);
    }
    MiReacquireWalkLocks((__int64)a1, v22, 0);
    if ( v20 < 0 )
    {
      return 5LL;
    }
  }
  v12 = 48 * (((unsigned __int64)v10 >> 12) & 0xFFFFFFFFFFLL);
  v13 = v12 - 0x220000000000LL;
  v14 = *(_DWORD *)v6;
  if ( !*(_DWORD *)v6 )
  {
    if ( v10 >= 0 )
    {
      *(_DWORD *)(v6 + 24) |= 1u;
      return 5LL;
    }
    if ( *(__int64 *)(v13 + 40) >= 0 && (unsigned int)MiGetPagePrivilege(v12 - 0x220000000000LL, 0, 0LL) )
    {
      *(_DWORD *)(v6 + 24) |= 2u;
      return 5LL;
    }
    goto LABEL_34;
  }
  if ( v14 == 1 )
  {
    MiMakeDriverPageStayResident(v8, a1[4], v9);
    goto LABEL_34;
  }
  if ( v14 != 2 )
  {
    v19 = 0xAAAAAAAAAAAAAAABuLL * (v12 >> 4);
    if ( (int)KeSetPagePrivilege(v19, v9, 0LL, 0x80u) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x902uLL, v13, v9, 0LL);
    }
    MiWriteValidPteVolatile(v23, 1, 0);
    memset_0(v29, 0, 0x68uLL);
    v30 = v19;
    v31 = v9;
    if ( (int)VslpEnterIumSecureMode(2u, 259, 0, (__int64)v29) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x903uLL, v9, 0LL, 0LL);
    }
    MiMarkPfnVerified(v13, 64);
    goto LABEL_34;
  }
  if ( (unsigned __int16)*(_DWORD *)(v13 + 32) != 1
    || (unsigned int)MiGetPfnSlabType(v12 - 0x220000000000LL) != 9
    && (unsigned int)MiCheckSlabPage(v12 - 0x220000000000LL, 1, 4) )
  {
LABEL_34:
    ++*(_QWORD *)(v6 + 16);
    return 0LL;
  }
  v16 = MI_PAGE_TO_FULL_COLOR(0xAAAAAAAAAAAAAAABuLL * (v12 >> 4));
  if ( MiGetSlabPage((__int64)&MiSystemPartition, 1, v16, 0x12u, &v21, 0) != -1 )
  {
    PfnSlabType = MiGetPfnSlabType(v13);
    MiTradeActivePage(v13, v18, v9, 2, PfnSlabType != 9);
    *(_QWORD *)(v13 + 16) = CLFS_LSN_NULL_EXT;
    MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v13 + 16));
    MiReleaseFreshPage(v13);
    goto LABEL_34;
  }
  if ( !v21 )
  {
    return 5LL;
  }
  MiReleaseWalkLocks((__int64)a1);
  MiReplenishSlabAllocator(v21, 1uLL, 0);
  MiReacquireWalkLocks((__int64)a1, v22, 0);
  return 2LL;
}
