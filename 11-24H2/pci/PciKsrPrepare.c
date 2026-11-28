/*
 * XREFs of PciKsrPrepare @ 0x140062418
 * Callers:
 *     PciKsrCallback @ 0x140062160 (PciKsrCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x140010624 (PciNextBusInSegment.c)
 *     PciKsrFindDataByBusAndSlot @ 0x14002DF64 (PciKsrFindDataByBusAndSlot.c)
 *     PciKsrGetCachedData @ 0x14002DFD4 (PciKsrGetCachedData.c)
 */

__int64 PciKsrPrepare()
{
  struct _MDL *v0; // r15
  _QWORD *v1; // rdi
  unsigned int v2; // r13d
  __int64 i; // rsi
  __int64 v4; // rax
  size_t v5; // r12
  _QWORD *v6; // r14
  unsigned int CachedData; // edi
  struct _MDL *PagesForMdl; // rax
  _DWORD *v9; // rdi
  int v10; // eax
  _QWORD *v11; // rsi
  __int64 j; // rbp
  __int64 k; // rdx
  __int64 v14; // rcx
  int v15; // eax
  _QWORD *v16; // rsi
  _DWORD *v17; // rbp
  int *v18; // rax
  unsigned int v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 Pool2; // [rsp+98h] [rbp+20h]

  v22 = 0LL;
  v0 = 0LL;
  v20 = 0;
  v21 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  v1 = *(_QWORD **)&PciSegmentList;
  v2 = 0;
  if ( *(_QWORD *)&PciSegmentList )
  {
    do
    {
      for ( i = v1[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        KeWaitForSingleObject((PVOID)(i + 168), Executive, 0, 0, 0LL);
        v4 = *(_QWORD *)(i + 152);
        while ( v4 )
        {
          v4 = *(_QWORD *)(v4 + 152);
          ++v2;
        }
        KeSetEvent((PRKEVENT)(i + 168), 0, 0);
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
  v5 = v2;
  Pool2 = ExAllocatePool2(64LL, 8LL * v2, 1114202960LL);
  v6 = (_QWORD *)Pool2;
  if ( Pool2
    && (PagesForMdl = MmAllocatePagesForMdlEx(
                        0LL,
                        (PHYSICAL_ADDRESS)-1LL,
                        0LL,
                        (1004 * v2 + 4111) & 0xFFFFF000,
                        MmCached,
                        0x24u),
        (v0 = PagesForMdl) != 0LL)
    && (v9 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u)) != 0LL )
  {
    KsrMdlToMemoryRuns(v0, &v21, 1LL, &v20);
    v10 = KsrPersistMemory(&GUID_PCI_KSR_CONTEXT, &v21, v20, &v22);
    if ( v10 >= 0 )
    {
      v9[2] &= 0xFF000000;
      v11 = *(_QWORD **)&PciSegmentList;
      *v9 = 1481655113;
      v9[1] = 5;
      if ( v11 )
      {
        do
        {
          for ( j = v11[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
          {
            KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
            for ( k = *(_QWORD *)(j + 152); k; v9[2] ^= (v9[2] ^ (v9[2] + 1)) & 0xFFFFFF )
            {
              v14 = 251 * (v9[2] & 0xFFFFFFLL);
              v9[v14 + 4] = *(_DWORD *)(k + 32);
              HIWORD(v9[v14 + 6]) = 1;
              v15 = *(_DWORD *)(k + 36);
              v9[v14 + 253] = -1;
              v9[v14 + 5] = v15;
              v6[v9[2] & 0xFFFFFFLL] = k;
              k = *(_QWORD *)(k + 152);
            }
            KeSetEvent((PRKEVENT)(j + 168), 0, 0);
          }
          v11 = (_QWORD *)*v11;
        }
        while ( v11 );
        v5 = v2;
      }
      qsort(v9 + 4, v5, 0x3ECuLL, (int (__cdecl *)(const void *, const void *))PciKsrCompareKsrDataOnBusAndSlot);
      qsort(v6, v5, 8uLL, (int (__cdecl *)(const void *, const void *))PciKsrCompareDeviceOnBusAndSlot);
      if ( v2 )
      {
        v16 = v6;
        v17 = v9 + 253;
        do
        {
          v18 = *(int **)(*(_QWORD *)(*v16 + 144LL) + 144LL);
          if ( v18 )
            *v17 = ((__int64)PciKsrFindDataByBusAndSlot(
                               *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 104LL) + 292LL),
                               v18 + 2,
                               (__int64)(v9 + 4),
                               v9[2] & 0xFFFFFF)
                  - 16
                  - (__int64)v9)
                 / 1004;
          ++v16;
          v17 += 251;
          --v5;
        }
        while ( v5 );
        v6 = (_QWORD *)Pool2;
      }
      PciKsrShutdownContext = (__int64)v9;
      CachedData = PciKsrGetCachedData(v9);
    }
    else
    {
      CachedData = 0;
      if ( v10 != -1073741637 )
        CachedData = v10;
    }
  }
  else
  {
    CachedData = -1073741670;
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  return CachedData;
}
