/*
 * XREFs of HvcallFastExtended
 * Callers:
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlClearPrqStalled
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDeletePrQueue
 *     HvlDetachPasidSpace
 *     HvlDetachPrQueue
 *     HvlDisablePasid
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaConfigureDeviceDomain
 *     HvlDmaDeleteDeviceDomain
 *     HvlDmaDetachDeviceDomain
 *     HvlDmaFlushDeviceDomain
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlDmaUnmapDeviceLogicalRange
 *     HvlDmaUnmapDeviceSparsePages
 *     HvlDmaUnreserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlFlushRangeListTb
 *     HvlFlushTbAllPartitions
 *     HvlpAddRemovePhysicalMemory
 *     HvlParkedVirtualProcessors
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDynamicUpdateMicrocode
 *     HvlpFastAcknowledgePageRequest
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpFastFlushListTbEx
 *     HvlpFastFlushPasidAddressList
 *     HvlpFastSendSyntheticClusterIpiEx
 *     HvlpFlushPasidAddressSpace
 *     HvlpGetVtlCallVa
 *     HvlpProcessIommuPrq
 *     HvlpReadPerfRegister
 *     HvlpWritePerfRegister
 *     HvlRestoreTime
 *     HvlSetDeviceCapabilities
 *     HvlSetDeviceDmaEnabled
 *     HvlSetPasidAddressSpace
 *     HvlSetRootFaultReportingReady
 *     HvlUnblockDefaultDma
 *     HvlUnregisterDeviceId
 *     HvlWakeVirtualProcessors
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpLogKernelEvent
 *     HvcallpExtendedFastHypercall
 *     HvcallpExtendedFastHypercallWithOutput
 *     KeQueryPerformanceCounter
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall HvcallFastExtended(__int64 a1, __int64 *a2, unsigned int a3, _QWORD *a4, unsigned int a5)
{
  char v9; // si
  __int64 v10; // rdi
  unsigned int v11; // ebx
  bool i; // zf
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // edi
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // [rsp+28h] [rbp-59h]
  int v26; // [rsp+30h] [rbp-51h] BYREF
  char v27; // [rsp+34h] [rbp-4Dh]
  __int16 v28; // [rsp+35h] [rbp-4Ch]
  char v29; // [rsp+37h] [rbp-4Ah]
  _BYTE v30[8]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v31; // [rsp+40h] [rbp-41h]
  __int128 v32; // [rsp+50h] [rbp-31h]
  _BYTE *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h]
  int *v35; // [rsp+70h] [rbp-11h]
  __int64 v36; // [rsp+78h] [rbp-9h]

  v31 = 0LL;
  v32 = 0LL;
  if ( (BYTE4(xmmword_140FC7B10) & 0x10) == 0 )
  {
    v9 = 0;
    goto LABEL_3;
  }
  v9 = 1;
  v21 = 0;
  if ( qword_140FD0C80 )
  {
    v22 = *(_DWORD *)(qword_140FD0C80 + 4520);
    for ( i = !_BitScanForward((unsigned int *)&v23, v22); !i; i = !_BitScanForward((unsigned int *)&v23, v22) )
    {
      v22 &= v22 - 1;
      v24 = qword_140FD0C80 + 32 * v23 + 4556;
      if ( v24 && (*(_DWORD *)(v24 + 20) & 0x10) != 0 )
      {
        v21 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v23 + 4505);
      }
    }
    if ( (v21 & 2) == 0 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    LOBYTE(v21) = 30;
  }
  *(LARGE_INTEGER *)&v31 = KeQueryPerformanceCounter(0LL);
LABEL_25:
  if ( (v21 & 4) != 0 )
  {
    *((_QWORD *)&v31 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v31 + 1) = 0LL;
  }
  if ( (v21 & 8) != 0 )
  {
    *(_QWORD *)&v32 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v32 = 0LL;
  }
  if ( (v21 & 0x10) != 0 )
  {
    *((_QWORD *)&v32 + 1) = EtwpGetHostPerfCounter(v23);
  }
  else
  {
    *((_QWORD *)&v32 + 1) = 0LL;
  }
LABEL_3:
  if ( a5 )
  {
    LODWORD(v25) = a5 >> 4;
    v10 = HvcallpExtendedFastHypercallWithOutput(a1, a2, (a3 + 15) >> 4, 0LL, a4, v25);
    if ( v9 )
    {
      v29 = 0;
      v26 = (unsigned __int16)a1;
      v27 = BYTE2(a1) & 1;
      v35 = &v26;
      v28 = (int)a1 < 0;
      v36 = 8LL;
      v17 = *(_DWORD *)(EtwpHostSiloState + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v18, v17); !i; i = !_BitScanForward((unsigned int *)&v18, v17) )
      {
        v17 &= v17 - 1;
        v19 = EtwpHostSiloState + 32LL * (unsigned int)v18 + 4556;
        if ( v19 && (*(_DWORD *)(v19 + 20) & 0x10) != 0 )
        {
          v20 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v18 + 4505);
          v34 = 8LL;
          v33 = &v30[8 * v20];
          EtwpLogKernelEvent(
            (unsigned int)&v33,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v18 + 4504),
            2,
            3954,
            5246466);
        }
      }
    }
  }
  else
  {
    v10 = HvcallpExtendedFastHypercall(a1, a2, a3);
    if ( v9 )
    {
      v29 = 0;
      v26 = (unsigned __int16)a1;
      v28 = (int)a1 < 0;
      v27 = BYTE2(a1) & 1;
      v35 = &v26;
      v36 = 8LL;
      v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
      for ( i = !_BitScanForward((unsigned int *)&v13, v11); !i; i = !_BitScanForward((unsigned int *)&v13, v11) )
      {
        v11 &= v11 - 1;
        v14 = EtwpHostSiloState + 32LL * (unsigned int)v13 + 4556;
        if ( v14 && (*(_DWORD *)(v14 + 20) & 0x10) != 0 )
        {
          v15 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v13 + 4505);
          v34 = 8LL;
          v33 = &v30[8 * v15];
          EtwpLogKernelEvent(
            (unsigned int)&v33,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2LL * (unsigned int)v13 + 4504),
            2,
            3954,
            5246466);
        }
      }
    }
  }
  return v10;
}
