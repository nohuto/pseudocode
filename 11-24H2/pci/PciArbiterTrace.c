/*
 * XREFs of PciArbiterTrace @ 0x140070F38
 * Callers:
 *     PciIoArbiter_CommitAllocation @ 0x14004F2E0 (PciIoArbiter_CommitAllocation.c)
 *     PciArbiterTraceDumpCmResources @ 0x1400502F0 (PciArbiterTraceDumpCmResources.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x140051484 (PcipArbiterTraceDumpIoResDesc.c)
 *     PcipArbiterTraceDumpPdoBdf @ 0x140051564 (PcipArbiterTraceDumpPdoBdf.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1400515F0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x140051740 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x14005CAA0 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x14005CD88 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbArbMempAddResource @ 0x14005CF74 (PciFpbArbMempAddResource.c)
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 *     PciRangeListFromResourceList @ 0x14006EB9C (PciRangeListFromResourceList.c)
 *     PciMemoryArbiter_BootAllocation @ 0x14006F1B0 (PciMemoryArbiter_BootAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x14006F230 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciMemoryArbiter_QueryArbitrate @ 0x1400700C0 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciMemoryArbiter_AllocateEntry @ 0x1400702A0 (PciMemoryArbiter_AllocateEntry.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x140070360 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400706C0 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x140070850 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciArbiterTraceDumpRangeList @ 0x140070944 (PciArbiterTraceDumpRangeList.c)
 *     PciMemoryArbiter_FindSuitableRange @ 0x140070A20 (PciMemoryArbiter_FindSuitableRange.c)
 *     PciMemoryArbiter_OverrideConflict @ 0x140070C50 (PciMemoryArbiter_OverrideConflict.c)
 *     PciArbiterTraceDumpAllocationState @ 0x140070E60 (PciArbiterTraceDumpAllocationState.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x14007195C (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x140071B74 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciIoArbiter_TestAllocation @ 0x140071CC0 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x140086780 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     RtlStringCbVPrintfA @ 0x1400221AC (RtlStringCbVPrintfA.c)
 *     WPP_RECORDER_SF_sDss @ 0x140022200 (WPP_RECORDER_SF_sDss.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

char PciArbiterTrace(__int64 a1, size_t a2, const char *a3, const char *a4, ...)
{
  _UNKNOWN **v4; // rax
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // r8
  const char *v10; // rax
  const char *v11; // rcx
  int v12; // ecx
  bool v13; // zf
  const char *v14; // rax
  const char *v15; // rcx
  int v16; // ecx
  int v18; // [rsp+20h] [rbp-468h]
  char pszDest[1024]; // [rsp+60h] [rbp-428h] BYREF
  va_list argList; // [rsp+4B0h] [rbp+28h] BYREF

  va_start(argList, a4);
  LOBYTE(v4) = (_BYTE)a4;
  v6 = a2;
  if ( PciEnableArbiterTracing == 1 )
  {
    if ( a1 )
    {
      v7 = *(_QWORD *)(a1 + 320);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 64);
        if ( v8 )
        {
          LODWORD(v4) = RtlStringCbVPrintfA(pszDest, a2, a4, argList);
          if ( (int)v4 >= 0 )
          {
            if ( v6 == 2 )
            {
              v4 = &WPP_RECORDER_INITIALIZED;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v4) = PciSkipWppTracing;
                if ( !PciSkipWppTracing )
                {
                  v10 = File;
                  if ( a3 )
                    v10 = a3;
                  if ( *(_QWORD *)(v8 + 144) )
                  {
                    v12 = *(_DWORD *)(v8 + 1216);
                    if ( (v12 & 1) != 0 )
                    {
                      v13 = (v12 & 2) == 0;
                      v11 = "FpbRoot";
                      if ( v13 )
                        v11 = "FPB";
                    }
                    else
                    {
                      v11 = "Bus";
                    }
                  }
                  else
                  {
                    v11 = "RootBus";
                  }
                  LOBYTE(v4) = WPP_RECORDER_SF_sDss(
                                 *(_QWORD *)(v8 + 880),
                                 2u,
                                 (__int64)pszDest,
                                 0xAu,
                                 v18,
                                 v11,
                                 *(_DWORD *)(v8 + 292),
                                 v10,
                                 pszDest);
                }
              }
            }
            else
            {
              v4 = &WPP_RECORDER_INITIALIZED;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v4) = PciSkipWppTracing;
                if ( !PciSkipWppTracing )
                {
                  v14 = File;
                  if ( a3 )
                    v14 = a3;
                  if ( *(_QWORD *)(v8 + 144) )
                  {
                    v16 = *(_DWORD *)(v8 + 1216);
                    if ( (v16 & 1) != 0 )
                    {
                      v13 = (v16 & 2) == 0;
                      v15 = "FpbRoot";
                      if ( v13 )
                        v15 = "FPB";
                    }
                    else
                    {
                      v15 = "Bus";
                    }
                  }
                  else
                  {
                    v15 = "RootBus";
                  }
                  LOBYTE(v4) = WPP_RECORDER_SF_sDss(
                                 *(_QWORD *)(v8 + 880),
                                 4u,
                                 v9,
                                 0xBu,
                                 v18,
                                 v15,
                                 *(_DWORD *)(v8 + 292),
                                 v14,
                                 pszDest);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v4;
}
