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
  __int64 v9; // rbx
  KIRQL v10; // al
  __int64 **v11; // rcx
  __int64 *i; // rbx
  KIRQL v13; // al
  __int64 **v14; // rcx
  __int64 *j; // rbx
  __int64 v16; // rcx
  int v17; // eax
  KIRQL v18; // al
  __int64 **v19; // rcx
  __int64 *k; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // edi
  KIRQL v25; // al
  __int64 v26; // r8
  KIRQL v27; // bl
  __int64 *v28; // r8
  KIRQL v29; // al
  __int64 **v30; // rcx
  __int64 *m; // rbx
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  int v36; // eax
  int PciAddress; // eax
  ULONG BusDataByOffset; // eax
  int v39; // ecx
  __int64 v40; // rcx
  DWORD v41; // edx
  LPVOID v42; // r8
  _QWORD *Pool2; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  _BYTE Buffer[64]; // [rsp+60h] [rbp-88h] BYREF

  v5 = 0LL;
  CachedBBNResult = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 48));
  if ( a2 < 0 )
  {
    goto LABEL_47;
  }
  v8 = *(_DWORD *)(a4 + 32);
  v9 = a4 + 36;
  if ( (v8 & 8) == 0 )
  {
    v16 = *(_QWORD *)a4;
    *(_DWORD *)(a4 + 32) = v8 | 8;
    v17 = ACPIGet(v16, 1380204895, -1543240702, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 36, 0LL);
    CachedBBNResult = v17;
    if ( v17 == 259 )
    {
      return CachedBBNResult;
    }
    if ( v17 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x100) == 0 )
  {
    **(_DWORD **)(a4 + 16) ^= ((unsigned __int8)**(_DWORD **)(a4 + 16) ^ (unsigned __int8)(32 * *(_DWORD *)v9)) & 0xE0;
    **(_DWORD **)(a4 + 16) ^= ((unsigned __int8)**(_DWORD **)(a4 + 16) ^ (unsigned __int8)*(_WORD *)(v9 + 2)) & 0x1F;
    *(_DWORD *)(a4 + 32) |= 0x100u;
  }
  **(_DWORD **)(a4 + 8) = 0;
  v5 = *(volatile signed __int32 **)a4;
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement(v5 + 2);
  }
  v10 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v11 = (__int64 **)(*(_QWORD *)v5 + 24LL);
  for ( i = *v11; ; i = (__int64 *)*i )
  {
    if ( v11 == (__int64 **)i )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v10);
      goto LABEL_12;
    }
    if ( *((_DWORD *)i + 10) == 1145653343 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v10);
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
  v13 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v14 = (__int64 **)(*(_QWORD *)v5 + 24LL);
  for ( j = *v14; ; j = (__int64 *)*j )
  {
    if ( v14 == (__int64 **)j )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v13);
      goto LABEL_64;
    }
    if ( *((_DWORD *)j + 10) == 1145653343 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v13);
  if ( !j )
  {
LABEL_64:
    v36 = *(_DWORD *)(a4 + 32);
    if ( (v36 & 0x20) == 0 )
    {
      *(_DWORD *)(a4 + 32) = v36 | 0x20;
      PciAddress = GetPciAddress((_DWORD)v5, (unsigned int)&GetPciAddressWorker, a4, (int)a4 + 24, a4 + 28);
      CachedBBNResult = PciAddress;
      if ( PciAddress == 259 )
      {
        goto LABEL_56;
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
    v39 = *(_DWORD *)(a4 + 24) & 0xFFFF00;
    if ( BusDataByOffset )
    {
      if ( (Buffer[14] & 0x7Fu) - 1 > 1 )
      {
        **(_DWORD **)(a4 + 8) = v39;
      }
      else
      {
        **(_DWORD **)(a4 + 8) = Buffer[25] | v39;
        (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))(**(unsigned int **)(a4 + 8));
      }
    }
    else
    {
      **(_DWORD **)(a4 + 8) = v39;
    }
LABEL_69:
    CachedBBNResult = 0;
    goto LABEL_47;
  }
LABEL_21:
  v18 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v19 = (__int64 **)(*(_QWORD *)v5 + 24LL);
  for ( k = *v19; ; k = (__int64 *)*k )
  {
    if ( v19 == (__int64 **)k )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v18);
      goto LABEL_26;
    }
    if ( *((_DWORD *)k + 10) == 1312965215 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v18);
  if ( !k )
  {
LABEL_26:
    if ( (AcpiOverrideAttributes & 0x1000) != 0 || !AMLIIsNamedChildPresent((__int64 *)v5, 1195725663) )
    {
      goto LABEL_69;
    }
    v21 = *(_DWORD *)(a4 + 32);
    if ( (v21 & 0x4000) != 0 )
    {
      goto LABEL_31;
    }
    *(_DWORD *)(a4 + 32) = v21 | 0x4000;
    v22 = ACPIGet((__int64)v5, 1195725663, 604241922, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 40, 0LL);
    CachedBBNResult = v22;
    if ( v22 == 259 )
    {
      goto LABEL_55;
    }
    if ( v22 >= 0 )
    {
LABEL_31:
      **(_DWORD **)(a4 + 8) = (unsigned __int16)*(_DWORD *)(a4 + 40) << 8;
      goto LABEL_69;
    }
    goto LABEL_47;
  }
  v23 = *(_DWORD *)(a4 + 32);
  if ( (v23 & 0x2000) != 0 )
  {
    goto LABEL_34;
  }
  *(_DWORD *)(a4 + 32) = v23 | 0x2000;
  CachedBBNResult = GetCachedBBNResult(v5, (_DWORD *)(a4 + 44));
  if ( CachedBBNResult != 0x40000000 )
  {
    CachedBBNResult = ACPIGet(
                        (__int64)v5,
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
      v24 = *(_DWORD *)(a4 + 44);
      v25 = KeAcquireSpinLockRaiseToDpc(&gBBNResultCacheLock);
      v26 = gBBNResultCacheListHead;
      v27 = v25;
      while ( (__int64 *)v26 != &gBBNResultCacheListHead )
      {
        if ( AMLIIsEqualHandle(*(_QWORD **)(v26 + 16), v5) )
        {
          goto LABEL_38;
        }
        v26 = *v28;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ipcA');
      if ( Pool2 )
      {
        Pool2[2] = v5;
        AMLIReferenceHandleEx((__int64)v5);
        *(_DWORD *)(v44 + 24) = v24;
        v45 = gBBNResultCacheListHead;
        if ( *(__int64 **)(gBBNResultCacheListHead + 8) != &gBBNResultCacheListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v44 = gBBNResultCacheListHead;
        *(_QWORD *)(v44 + 8) = &gBBNResultCacheListHead;
        *(_QWORD *)(v45 + 8) = v44;
        gBBNResultCacheListHead = v44;
      }
LABEL_38:
      KeReleaseSpinLock(&gBBNResultCacheLock, v27);
    }
    if ( (AcpiOverrideAttributes & 0x1000) != 0 )
    {
      goto LABEL_45;
    }
    v29 = ExAcquireSpinLockShared(&ACPINamespaceLock);
    v30 = (__int64 **)(*(_QWORD *)v5 + 24LL);
    for ( m = *v30; ; m = (__int64 *)*m )
    {
      if ( v30 == (__int64 **)m )
      {
        ExReleaseSpinLockShared(&ACPINamespaceLock, v29);
        goto LABEL_45;
      }
      if ( *((_DWORD *)m + 10) == 1195725663 )
      {
        break;
      }
    }
    ExReleaseSpinLockShared(&ACPINamespaceLock, v29);
    if ( !m )
    {
LABEL_45:
      (*(void (__fastcall **)(_QWORD))(PmHalDispatchTable + 72))(*(unsigned int *)(a4 + 44));
      CachedBBNResult = 0;
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(a4 + 44);
      v32 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
      if ( v32 )
      {
        _InterlockedOr64((volatile signed __int64 *)(v32 + 8), 0x2000000uLL);
        _InterlockedOr((volatile signed __int32 *)(v32 + 184), 1u);
      }
      goto LABEL_47;
    }
    v33 = *(_DWORD *)(a4 + 32);
    if ( (v33 & 0x4000) != 0 )
    {
      goto LABEL_72;
    }
    *(_DWORD *)(a4 + 32) = v33 | 0x4000;
    v34 = ACPIGet((__int64)v5, 1195725663, 604241922, 0LL, 0, (__int64)&GetPciAddressWorker, a4, a4 + 40, 0LL);
    CachedBBNResult = v34;
    if ( v34 == 259 )
    {
      goto LABEL_55;
    }
    if ( v34 >= 0 )
    {
LABEL_72:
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
LABEL_55:
  if ( v5 )
  {
LABEL_56:
    dword_140089668 = 0;
    pszDest = 0;
    if ( (gdwfAMLI & 4) != 0 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      v40 = *(_QWORD *)v5;
      if ( v5 == (volatile signed __int32 *)(*(_QWORD *)v5 + 120LL) )
      {
        DereferenceObjectEx(v40);
      }
      else
      {
        DereferenceObjectEx(v40);
        HeapFree((HANDLE)v5, v41, v42);
      }
    }
  }
  return CachedBBNResult;
}
