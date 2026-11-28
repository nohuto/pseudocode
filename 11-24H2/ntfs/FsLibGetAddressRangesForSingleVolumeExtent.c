/*
 * XREFs of FsLibGetAddressRangesForSingleVolumeExtent @ 0x14012EF70
 * Callers:
 *     NtfsInitializeDaxVcb @ 0x140051878 (NtfsInitializeDaxVcb.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1402A33C4 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x140059FE4 (FsLibGetAddressRangesForVolumeExtents.c)
 */

__int64 __fastcall FsLibGetAddressRangesForSingleVolumeExtent(
        const void *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        unsigned int a8)
{
  __int64 v12; // rdx

  DbgPrintEx(
    0x9Au,
    2u,
    "DsmAttributes: %p, DataSetRange: %p, alignment: 0x%I64x\n",
    (const void *)a5,
    (const void *)(a5 + 32),
    8LL);
  *(_QWORD *)(a5 + 12) = 0LL;
  *(_DWORD *)a5 = 28;
  *(_DWORD *)(a5 + 4) = -2147483631;
  *(_DWORD *)(a5 + 8) = a4;
  *(_DWORD *)(a5 + 20) = 32;
  *(_DWORD *)(a5 + 24) = 16;
  *(_QWORD *)(a5 + 32) = a2;
  *(_QWORD *)(a5 + 40) = a3;
  return FsLibGetAddressRangesForVolumeExtents(a1, v12, (_DWORD *)a5, a6, a7, a8);
}
