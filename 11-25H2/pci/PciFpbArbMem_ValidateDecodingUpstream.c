/*
 * XREFs of PciFpbArbMem_ValidateDecodingUpstream @ 0x14005CD88
 * Callers:
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 *     PciFpbArbMempAddResource @ 0x14005CF74 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempFreeAvailableRange @ 0x140083A80 (PciFpbArbMempFreeAvailableRange.c)
 * Callees:
 *     PciFpbResourceDescriptorContainsRange @ 0x140004248 (PciFpbResourceDescriptorContainsRange.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     PciArbiterTraceDumpRangeList @ 0x1400708E4 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B14 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 */

__int64 __fastcall PciFpbArbMem_ValidateDecodingUpstream(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  signed __int32 v5; // r13d
  char v6; // r12
  PRTL_RANGE v7; // rax
  unsigned __int64 Start; // r15
  __int64 v9; // rbx
  unsigned __int64 End; // r14
  __int64 v11; // rcx
  unsigned int v12; // ebx
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-20h] BYREF
  PRTL_RANGE Range; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+58h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  Range = 0LL;
  result = *(unsigned int *)(a2 + 192);
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (result & 2) == 0 )
  {
    v5 = _InterlockedCompareExchange(&PciEnableArbiterTracing, 1, 0);
    v6 = 0;
    RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 40), &Iterator, &Range);
    v7 = Range;
    if ( Range )
    {
      do
      {
        if ( v7->Owner )
        {
          Start = v7->Start;
          v9 = a2;
          End = v7->End;
          while ( (*(_DWORD *)(v9 + 192) & 2) == 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(v9 + 224))(*(_QWORD *)(a2 + 200), 2LL, &v15);
            (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(v9 + 224))(*(_QWORD *)(a2 + 200), 3LL, &v16);
            v11 = v15;
            if ( End >= 0xFFFFFFFF )
              v11 = v16;
            if ( !PciFpbResourceDescriptorContainsRange(v11, Start, End) )
            {
              PciArbiterTrace(
                a1,
                2LL,
                "PciFpbArbMem_ValidateDecodingUpstream",
                "!! Resource 0x%llx - 0x%llx (Owner=0x%p) is not decoded by the FPB 0x%p.",
                Start,
                End,
                Range->Owner,
                (const void *)v9);
              v6 = 1;
            }
            v9 = *(_QWORD *)(v9 + 16);
          }
        }
        RtlGetNextRange(&Iterator, &Range, 1u);
        v7 = Range;
      }
      while ( Range );
      if ( v6 )
      {
        v12 = (_DWORD)Range + 4;
        PciArbiterTrace(
          a1,
          (unsigned int)((_DWORD)Range + 4),
          "PciFpbArbMem_ValidateDecodingUpstream",
          "Dump FPB decoding:");
        PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciFpbArbMem_ValidateDecodingUpstream", a2);
        PciArbiterTrace(a1, v12, "PciFpbArbMem_ValidateDecodingUpstream", "Dump arbiter allocation:");
        PciArbiterTraceDumpRangeList(a1, "PciFpbArbMem_ValidateDecodingUpstream", *(_QWORD *)(a1 + 40));
        Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
      }
    }
    return (unsigned int)_InterlockedCompareExchange(&PciEnableArbiterTracing, v5, 1);
  }
  return result;
}
