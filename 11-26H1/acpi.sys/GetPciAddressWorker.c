/*
 * XREFs of GetPciAddressWorker
 * Callers:
 *     GetPciAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetParent
 *     AMLIIsEqualHandle
 *     AMLIIsNamedChildPresent
 *     AMLIReferenceHandleEx
 *     DereferenceObjectEx
 *     GetCachedBBNResult
 *     GetPciAddress
 *     HeapFree
 */

__int64 __fastcall GetPciAddressWorker(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v5; // r14
  unsigned int CachedBBNResult; // edi
  int v8; // eax
  KIRQL v9; // al
  __int64 **v10; // rcx
  __int64 *i; // rbx
  KIRQL v12; // al
  __int64 **v13; // rcx
  __int64 *j; // rbx
  __int64 *v15; // rcx
  int v16; // eax
  KIRQL v17; // al
  __int64 **v18; // rcx
  __int64 *k; // rbx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // edi
  KIRQL v24; // al
  __int64 v25; // r8
  KIRQL v26; // bl
  __int64 *v27; // r8
  KIRQL v28; // al
  __int64 **v29; // rcx
  __int64 *m; // rbx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  int v35; // eax
  int PciAddress; // eax
  ULONG BusDataByOffset; // eax
  int v38; // ecx
  __int64 v39; // rcx
  DWORD v40; // edx
  LPVOID v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rax
  _QWORD *Pool2; // rax
  _BYTE Buffer[64]; // [rsp+50h] [rbp-88h] BYREF

  v5 = 0LL;
  CachedBBNResult = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 48));
  if ( a2 < 0 )
  {
    goto LABEL_47;
  }
  v8 = *(_DWORD *)(a4 + 32);
  if ( (v8 & 8) == 0 )
  {
    v15 = *(__int64 **)a4;
    *(_DWORD *)(a4 + 32) = v8 | 8;
    v16 = ACPIGet(v15, 1380204895, -1543240702, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 36, 0LL);
    CachedBBNResult = v16;
    if ( v16 == 259 )
    {
      return CachedBBNResult;
    }
    if ( v16 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x100) == 0 )
  {
    **(_DWORD **)(a4 + 16) ^= ((unsigned __int8)**(_DWORD **)(a4 + 16) ^ (unsigned __int8)(32 * *(_DWORD *)(a4 + 36))) & 0xE0;
    **(_DWORD **)(a4 + 16) ^= ((unsigned __int8)**(_DWORD **)(a4 + 16) ^ (unsigned __int8)BYTE2(*(_DWORD *)(a4 + 36))) & 0x1F;
    *(_DWORD *)(a4 + 32) |= 0x100u;
  }
  **(_DWORD **)(a4 + 8) = 0;
  v5 = *(volatile signed __int32 **)a4;
  dword_14008BD48 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement(v5 + 2);
  }
  v9 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v10 = (__int64 **)(*(_QWORD *)v5 + 24LL);
  for ( i = *v10; ; i = (__int64 *)*i )
  {
    if ( v10 == (__int64 **)i )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v9);
      goto LABEL_12;
    }
    if ( *((_DWORD *)i + 10) == 1145653343 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v9);
  if ( i )
  {
    goto LABEL_21;
  }
LABEL_12:
  AMLIDereferenceHandleEx(v5);
  v5 = (volatile signed __int32 *)AMLIGetParent(*(_QWORD *)a4);
  if ( !v5 )
  {
    CachedBBNResult = -1073741661;
    goto LABEL_47;
  }
  v12 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v13 = (__int64 **)(*(_QWORD *)v5 + 24LL);
  for ( j = *v13; ; j = (__int64 *)*j )
  {
    if ( v13 == (__int64 **)j )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v12);
      goto LABEL_65;
    }
    if ( *((_DWORD *)j + 10) == 1145653343 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v12);
  if ( !j )
  {
LABEL_65:
    v35 = *(_DWORD *)(a4 + 32);
    if ( (v35 & 0x20) == 0 )
    {
      *(_DWORD *)(a4 + 32) = v35 | 0x20;
      PciAddress = GetPciAddress((_DWORD)v5, (unsigned int)&GetPciAddressWorker, a4, (int)a4 + 24, a4 + 28);
      CachedBBNResult = PciAddress;
      if ( PciAddress == 259 )
      {
        goto LABEL_55;
      }
      if ( PciAddress < 0 )
      {
        goto LABEL_47;
      }
    }
    BusDataByOffset = HalGetBusDataByOffset(
                        PCIConfiguration,
                        *(_DWORD *)(a4 + 24),
                        *(_DWORD *)(a4 + 28),
                        Buffer,
                        0,
                        0x1Au);
    v38 = *(_DWORD *)(a4 + 24) & 0xFFFF00;
    if ( BusDataByOffset )
    {
      if ( (Buffer[14] & 0x7Fu) - 1 > 1 )
      {
        **(_DWORD **)(a4 + 8) = v38;
      }
      else
      {
        **(_DWORD **)(a4 + 8) = Buffer[25] | v38;
        (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))(**(unsigned int **)(a4 + 8));
      }
    }
    else
    {
      **(_DWORD **)(a4 + 8) = v38;
    }
LABEL_70:
    CachedBBNResult = 0;
    goto LABEL_47;
  }
LABEL_21:
  v17 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v18 = (__int64 **)(*(_QWORD *)v5 + 24LL);
  for ( k = *v18; ; k = (__int64 *)*k )
  {
    if ( v18 == (__int64 **)k )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v17);
      goto LABEL_26;
    }
    if ( *((_DWORD *)k + 10) == 1312965215 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v17);
  if ( !k )
  {
LABEL_26:
    if ( (AcpiOverrideAttributes & 0x1000) != 0 || !AMLIIsNamedChildPresent((__int64 *)v5, 1195725663) )
    {
      goto LABEL_70;
    }
    v20 = *(_DWORD *)(a4 + 32);
    if ( (v20 & 0x4000) != 0 )
    {
      goto LABEL_31;
    }
    *(_DWORD *)(a4 + 32) = v20 | 0x4000;
    v21 = ACPIGet((__int64 *)v5, 1195725663, 604241922, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 40, 0LL);
    CachedBBNResult = v21;
    if ( v21 == 259 )
    {
      goto LABEL_54;
    }
    if ( v21 >= 0 )
    {
LABEL_31:
      **(_DWORD **)(a4 + 8) = (unsigned __int16)*(_DWORD *)(a4 + 40) << 8;
      goto LABEL_70;
    }
    goto LABEL_47;
  }
  v22 = *(_DWORD *)(a4 + 32);
  if ( (v22 & 0x2000) != 0 )
  {
    goto LABEL_34;
  }
  *(_DWORD *)(a4 + 32) = v22 | 0x2000;
  CachedBBNResult = GetCachedBBNResult(v5, (_DWORD *)(a4 + 44));
  if ( CachedBBNResult != 0x40000000 )
  {
    CachedBBNResult = ACPIGet(
                        (__int64 *)v5,
                        1312965215,
                        604241922,
                        0LL,
                        0,
                        (__int64)&GetPciAddressWorker,
                        a4,
                        a4 + 44,
                        0LL);
  }
  if ( CachedBBNResult != 259 )
  {
    if ( (CachedBBNResult & 0x80000000) != 0 )
    {
      goto LABEL_47;
    }
LABEL_34:
    if ( CachedBBNResult != 0x40000000 )
    {
      v23 = *(_DWORD *)(a4 + 44);
      v24 = KeAcquireSpinLockRaiseToDpc(&gBBNResultCacheLock);
      v25 = gBBNResultCacheListHead;
      v26 = v24;
      while ( (__int64 *)v25 != &gBBNResultCacheListHead )
      {
        if ( AMLIIsEqualHandle(*(_QWORD **)(v25 + 16), v5) )
        {
          goto LABEL_38;
        }
        v25 = *v27;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ipcA');
      if ( Pool2 )
      {
        Pool2[2] = v5;
        AMLIReferenceHandleEx((__int64)v5);
        *(_DWORD *)(v42 + 24) = v23;
        v43 = gBBNResultCacheListHead;
        if ( *(__int64 **)(gBBNResultCacheListHead + 8) != &gBBNResultCacheListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v42 = gBBNResultCacheListHead;
        *(_QWORD *)(v42 + 8) = &gBBNResultCacheListHead;
        *(_QWORD *)(v43 + 8) = v42;
        gBBNResultCacheListHead = v42;
      }
LABEL_38:
      KeReleaseSpinLock(&gBBNResultCacheLock, v26);
    }
    if ( (AcpiOverrideAttributes & 0x1000) != 0 )
    {
      goto LABEL_45;
    }
    v28 = ExAcquireSpinLockShared(&ACPINamespaceLock);
    v29 = (__int64 **)(*(_QWORD *)v5 + 24LL);
    for ( m = *v29; ; m = (__int64 *)*m )
    {
      if ( v29 == (__int64 **)m )
      {
        ExReleaseSpinLockShared(&ACPINamespaceLock, v28);
        goto LABEL_45;
      }
      if ( *((_DWORD *)m + 10) == 1195725663 )
      {
        break;
      }
    }
    ExReleaseSpinLockShared(&ACPINamespaceLock, v28);
    if ( !m )
    {
LABEL_45:
      (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))(*(unsigned int *)(a4 + 44));
      CachedBBNResult = 0;
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(a4 + 44);
      v31 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
      if ( v31 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v31 + 8), 0x2000000uLL);
        _InterlockedOr((volatile signed __int32 *)(v31 + 184), 1u);
      }
      goto LABEL_47;
    }
    v32 = *(_DWORD *)(a4 + 32);
    if ( (v32 & 0x4000) != 0 )
    {
      goto LABEL_73;
    }
    *(_DWORD *)(a4 + 32) = v32 | 0x4000;
    v33 = ACPIGet((__int64 *)v5, 1195725663, 604241922, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 40, 0LL);
    CachedBBNResult = v33;
    if ( v33 == 259 )
    {
      goto LABEL_54;
    }
    if ( v33 >= 0 )
    {
LABEL_73:
      *(_DWORD *)(a4 + 44) |= (unsigned __int16)*(_DWORD *)(a4 + 40) << 8;
      goto LABEL_45;
    }
LABEL_47:
    if ( *(_DWORD *)(a4 + 48) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a4 + 56))(
        a1,
        CachedBBNResult,
        0LL,
        *(_QWORD *)(a4 + 64));
    }
    if ( *(_QWORD *)a4 )
    {
      AMLIDereferenceHandleEx(*(volatile signed __int32 **)a4);
      *(_QWORD *)a4 = 0LL;
    }
    ExFreePoolWithTag((PVOID)a4, 0);
  }
LABEL_54:
  if ( v5 )
  {
LABEL_55:
    dword_14008BD48 = 0;
    pszDest = 0;
    if ( (gdwfAMLI & 4) != 0 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      v39 = *(_QWORD *)v5;
      if ( v5 == (volatile signed __int32 *)(*(_QWORD *)v5 + 120LL) )
      {
        DereferenceObjectEx(v39);
      }
      else
      {
        DereferenceObjectEx(v39);
        HeapFree((HANDLE)v5, v40, v41);
      }
    }
  }
  return CachedBBNResult;
}
