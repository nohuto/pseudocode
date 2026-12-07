/*
 * XREFs of EmonCompleteInitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAllocateProcessorProfileStructures
 *     memset_0
 */

void __fastcall EmonCompleteInitializeProfiling(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rsi
  unsigned int MaximumRegisteredProcessorCount; // eax
  __int64 v12; // r8
  __int64 v13; // rdi
  _PROCESSOR_PROFILE_CONTROL_AREA *v14; // rbx
  size_t v15; // rdi
  size_t v16; // r8
  unsigned __int64 v17; // rcx
  void *v18; // rcx
  unsigned int PebsBufferBase; // ecx
  _PROCESSOR_PROFILE_CONTROL_AREA *v20; // [rsp+30h] [rbp+8h] BYREF

  if ( EmonPebsAvailable )
  {
    LODWORD(a2) = KeGetPcr()->Prcb.Number;
    v4 = (unsigned int)a2;
    v5 = *((_QWORD *)&KiProcessorBlock + a2);
    v6 = *(_QWORD *)(v5 + 88);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 4);
    }
    else
    {
      v7 = 0;
    }
    v8 = v6 + 24;
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 4);
    }
    else
    {
      v9 = 0;
    }
    v10 = 4096LL;
    if ( ((_DWORD)a2
       || (MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount(v5, a2, a3, a4),
           (int)KeAllocateProcessorProfileStructures(
                  MaximumRegisteredProcessorCount,
                  4096LL,
                  (_PROCESSOR_PROFILE_CONTROL_AREA **)&EmonDsManagementAreas,
                  1) >= 0))
      && (v20 = (_PROCESSOR_PROFILE_CONTROL_AREA *)(EmonDsManagementAreas + 160 * v4),
          (int)KeAllocateProcessorProfileStructures(0, 0LL, &v20, 0) >= 0) )
    {
      if ( EmonPebsEntrySize )
      {
        v10 = EmonPebsEntrySize * (0x1000u / EmonPebsEntrySize);
      }
      v12 = v7;
      v13 = v9;
      v14 = v20;
      v15 = 8 * v13;
      v16 = 8 * v12;
      if ( EmonPebs64Bit )
      {
        v17 = v20->PebsDsSaveArea.As32Bit.PebsGpCounterReset[0];
        v20->PebsDsSaveArea.As32Bit.PebsGpCounterReset[1] = v17;
        v14->PebsDsSaveArea.As32Bit.PebsGpCounterReset[2] = v10 + v17;
        v14->PebsDsSaveArea.As32Bit.PebsGpCounterReset[3] = v17;
        memset_0(&v14->RawBuffer + 8, 0, v16);
        v18 = &v14->RawBuffer + 16;
      }
      else
      {
        PebsBufferBase = v20->PebsDsSaveArea.As32Bit.PebsBufferBase;
        v20->PebsDsSaveArea.As32Bit.PebsBufferBase = PebsBufferBase;
        v14->PebsDsSaveArea.As32Bit.PebsIndex = PebsBufferBase;
        v14->PebsDsSaveArea.As32Bit.PebsAbsoluteMaximum = PebsBufferBase + v10;
        v14->PebsDsSaveArea.As32Bit.PebsInterruptThreshold = PebsBufferBase;
        memset_0(&v14->RawBuffer + 4, 0, v16);
        v18 = &v14->RawBuffer + 12;
      }
      memset_0(v18, 0, v15);
      __writemsr(0x600u, (unsigned __int64)v14);
    }
    else
    {
      EmonPebsAvailable = 0;
    }
  }
}
