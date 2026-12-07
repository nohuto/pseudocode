/*
 * XREFs of ?TransferTransportBufferSystemCommand@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_TRANSPORT_BUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@PEA_K@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?ChargeEvictionTransfer@VIDMM_PROCESS@@QEAAXK_K@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 *     ?GetVirtualAddressOfPageTable@CVirtualAddressAllocator@@QEBA_KI_KE@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?RecordVaPagingHistoryBitplane@VIDMM_GLOBAL@@QEAAXPEAU_DXGKARG_BUILDPAGINGBUFFER@@PEAVVIDMM_DIRTY_BITPLANE@@W4_DXGK_GPUP_MIGRATIONTYPE@@@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VidMmRecordTransfer@@YAXPEAU_VIDMM_GLOBAL_STATISTICS@@_KI@Z
 *     __security_check_cookie
 *     memset
 */

unsigned __int64 __fastcall VIDMM_GLOBAL::TransferTransportBufferSystemCommand(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v5; // rbx
  __int64 v7; // rax
  int v10; // eax
  LARGE_INTEGER *v11; // r13
  LARGE_INTEGER *v12; // r12
  struct VIDMM_GLOBAL_ALLOC *v13; // r8
  ADAPTER_RENDER *v14; // rcx
  unsigned int v15; // edx
  CVirtualAddressAllocator *v16; // rbx
  unsigned int VirtualAddressOfPageTable; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r9d
  LARGE_INTEGER *v22; // rax
  __int64 v23; // rcx
  LARGE_INTEGER **v24; // rdx
  unsigned __int64 result; // rax
  int v26; // [rsp+40h] [rbp-C0h]
  _DXGKARG_BUILDPAGINGBUFFER v27; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+190h] [rbp+90h] BYREF
  __int64 v29; // [rsp+1A0h] [rbp+A0h]

  v5 = a5;
  v29 = 0LL;
  v7 = a3[3];
  v28 = 0LL;
  v10 = (unsigned __int16)(*(_WORD *)(v7 + 40) + 1);
  if ( a4 )
  {
    v11 = *(LARGE_INTEGER **)(a2 + 40);
    v12 = (LARGE_INTEGER *)a3[6];
    DWORD1(v28) = v10;
  }
  else
  {
    v11 = (LARGE_INTEGER *)a3[6];
    v12 = *(LARGE_INTEGER **)(a2 + 40);
    LODWORD(v28) = v10;
  }
  memset(&v27, 0, sizeof(v27));
  VIDMM_GLOBAL::SetupForBuildPagingBuffer((VIDMM_GLOBAL *)a1, 0, v13, &v27);
  do
  {
    VIDMM_GLOBAL::SetupForBuildPagingBufferIteration((VIDMM_GLOBAL *)a1, 0, 0LL, &v27);
    v14 = *(ADAPTER_RENDER **)(a1 + 16);
    v27.Operation = DXGK_OPERATION_VIRTUAL_TRANSFER;
    v27.Transfer.Destination.SegmentAddress.LowPart = a4 != 0;
    v27.Transfer.TransferSize = a3[5];
    v27.MapApertureSegment.OffsetInPages = v11[13].QuadPart;
    v27.Transfer.Source.SegmentAddress = v12[13];
    if ( (*((_DWORD *)ADAPTER_RENDER::GetGpuMmuCaps(v14, 0) + 5) & 1) != 0 )
    {
      v16 = *(CVirtualAddressAllocator **)(a1 + 40416);
      v27.UnmapApertureSegment.DummyPage.QuadPart = (unsigned int)CVirtualAddressAllocator::GetVirtualAddressOfPageTable(
                                                                    v16,
                                                                    v15,
                                                                    v11[13].QuadPart,
                                                                    0);
      VirtualAddressOfPageTable = CVirtualAddressAllocator::GetVirtualAddressOfPageTable(v16, 0, v12[13].QuadPart, 0);
      v27.Transfer.Destination.SegmentAddress.HighPart &= 0xFFFFFFFC;
      v5 = a5;
      v27.TransferVirtual.DestinationPageTable = VirtualAddressOfPageTable;
    }
    if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled((VIDMM_GLOBAL *)a1) )
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryBitplane(v18, (__int64)&v27, (__int64)a3, a4);
    }
    v19 = ADAPTER_RENDER::DdiBuildPagingBuffer(*(ADAPTER_RENDER **)(a1 + 16), &v27);
    v20 = *(_QWORD *)(a1 + 6960);
    v21 = v19;
    v26 = v19;
    if ( v20 && a4 == 1 )
    {
      VIDMM_PROCESS::ChargeEvictionTransfer(
        *(VIDMM_PROCESS **)(v20 + 8),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 240LL),
        a3[5]);
      v21 = v26;
    }
    if ( (byte_140082201 & 0x10) != 0 )
    {
      VidMmRecordTransfer((struct _VIDMM_GLOBAL_STATISTICS *)(a1 + 7112), a3[5], 2 - (a4 != 0));
    }
    VIDMM_GLOBAL::CompleteBuildPagingBufferIteration((VIDMM_GLOBAL *)a1, 0, 0LL, &v27, v21, 0, v5, &v28);
  }
  while ( v26 < 0 );
  v22 = v11 + 4;
  v23 = **(_QWORD **)(a1 + 40232) + 504LL;
  v24 = *(LARGE_INTEGER ***)(**(_QWORD **)(a1 + 40232) + 512LL);
  if ( a4 )
  {
    v22 = v12 + 4;
  }
  if ( *v24 != (LARGE_INTEGER *)v23 )
  {
    __fastfail(3u);
  }
  v22->QuadPart = v23;
  v22[1].QuadPart = (LONGLONG)v24;
  *v24 = v22;
  *(_QWORD *)(v23 + 8) = v22;
  v11[6].QuadPart = *v5;
  result = *v5;
  v12[6].QuadPart = *v5;
  a3[6] = 0LL;
  return result;
}
