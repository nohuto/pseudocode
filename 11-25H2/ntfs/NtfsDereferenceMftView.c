/*
 * XREFs of NtfsDereferenceMftView @ 0x1401C8F40
 * Callers:
 *     NtfsRepairClearInUse @ 0x1400F6450 (NtfsRepairClearInUse.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C93F0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCreateRootFcb @ 0x140218F04 (NtfsCreateRootFcb.c)
 * Callees:
 *     NtfsGetArrayAndCounterIdx @ 0x1400266B0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x140027220 (NtfsMftViewAddToDelayedUnmap.c)
 */

void __fastcall NtfsDereferenceMftView(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int16 *v8; // rdx
  __int16 v9; // cx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v13) = 0;
  v14 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7400));
  NtfsGetArrayAndCounterIdx((_DWORD *)(a1 + 7400), a2, (unsigned int *)&v13, &v14);
  if ( (_DWORD)v13 != -1
    && v14 != -1
    && (v6 = *(_QWORD *)(a1 + 7480) + 16LL * (unsigned int)v13, (v7 = *(_QWORD *)(v6 + 8)) != 0)
    && (v8 = (__int16 *)(v7 + 2LL * v14), (v9 = *v8) != 0)
    && (*v8 = v9 - 1, v9 == 1) )
  {
    if ( a3 )
    {
      --*(_WORD *)v6;
      NtfsMftViewAddToDelayedUnmap(a1, a2);
    }
    else
    {
      v13 = (unsigned __int64)(unsigned int)*a2 << *(_BYTE *)(a1 + 492);
      if ( (*(_WORD *)v6)-- == 1 )
      {
        ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v6 + 8));
        *(_QWORD *)(v6 + 8) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a1 + 7400));
      v11 = *(_QWORD *)(a1 + 48);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 280);
        if ( v12 )
          CcUnmapFileOffsetFromSystemCache(v12, &v13, 0x40000LL, 0LL);
      }
    }
  }
  else
  {
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 7400));
  }
}
