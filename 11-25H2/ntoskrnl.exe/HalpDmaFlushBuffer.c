/*
 * XREFs of HalpDmaFlushBuffer
 * Callers:
 *     HalBuildScatterGatherListV2
 *     HalMapTransferEx
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaFlushContiguousTransferV2
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV3
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     HalpDmaFlushBufferWithEmergencyResources
 *     IoBuildPartialMdl
 *     KeBugCheckEx
 *     KeFlushIoBuffers
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmMapLockedPagesSpecifyCache
 */

void __fastcall HalpDmaFlushBuffer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, char a6)
{
  __int64 v6; // r12
  unsigned __int8 CurrentIrql; // bp
  PVOID v10; // rax
  int v11; // edx
  unsigned __int64 v12; // r14
  unsigned __int8 v13; // di
  struct _MDL *v14; // r15

  v6 = a4;
  CurrentIrql = KeGetCurrentIrql();
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v10 = *(PVOID *)(a2 + 24);
  }
  else
  {
    v10 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  if ( v10 && (v11 = a3, a1 = a3 & 0xFFF, v12 = (unsigned __int64)(a1 + v6 + 4095) >> 12, (unsigned int)v12 <= 0x200) )
  {
    v13 = CurrentIrql;
    if ( CurrentIrql < 2u )
    {
      v13 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = 2;
        KiRaiseIrqlProcessIrqlFlags(v13, v11);
        LOWORD(v11) = a3;
      }
    }
    v14 = *(struct _MDL **)(qword_140E3EDE8 + 8LL * KeGetPcr()->Prcb.Number);
    v14->Next = 0LL;
    v14->MdlFlags = 0;
    v14->ByteOffset = v11 & 0xFFF;
    v14->Size = 8 * (v12 + 6);
    v14->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
    v14->ByteCount = v6;
    IoBuildPartialMdl((PMDL)a2, v14, (PVOID)a3, v6);
    if ( !a6 )
    {
      KeFlushIoBuffers(v14, a5 == 0, 1u);
    }
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
    }
  }
  else
  {
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF05uLL, 0LL, 0LL);
    }
    HalpDmaFlushBufferWithEmergencyResources(a1, a2, a3, v6, a5, a6);
  }
}
