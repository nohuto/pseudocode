/*
 * XREFs of ?RecordVaPagingHistoryBitplane@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@@Z
 * Callers:
 *     ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryBitplane(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _OWORD *VaPagingHistoryEntry; // rax
  unsigned __int64 *v9[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *(_QWORD *)(a1 + 40992) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v9,
      (struct DXGPUSHLOCKFAST *)(a1 + 41008),
      1);
    if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled )
    {
      VaPagingHistoryEntry = operator new(88, (struct DXGK_LOG *)(a1 + 41032), 0x15u, 0);
    }
    else
    {
      VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry(a1, 21, 0x58uLL);
    }
    if ( VaPagingHistoryEntry )
    {
      *VaPagingHistoryEntry = *(_OWORD *)(a2 + 40);
      VaPagingHistoryEntry[1] = *(_OWORD *)(a2 + 56);
      VaPagingHistoryEntry[2] = *(_OWORD *)(a2 + 72);
      VaPagingHistoryEntry[3] = *(_OWORD *)(a2 + 88);
      *((_QWORD *)VaPagingHistoryEntry + 8) = *(_QWORD *)(a3 + 56);
      *((_QWORD *)VaPagingHistoryEntry + 9) = *(_QWORD *)(a3 + 64);
      *((_DWORD *)VaPagingHistoryEntry + 20) = a4;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v9);
  }
}
