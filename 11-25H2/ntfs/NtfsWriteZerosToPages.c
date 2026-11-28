/*
 * XREFs of NtfsWriteZerosToPages @ 0x1400C5954
 * Callers:
 *     NtfsWriteZerosToPagesWorker @ 0x1400C5CA0 (NtfsWriteZerosToPagesWorker.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1400452EC (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0diiiii_EtwWriteTransfer @ 0x1400453F8 (McTemplateU0diiiii_EtwWriteTransfer.c)
 *     McTemplateU0piipdiid_EtwWriteTransfer @ 0x140045580 (McTemplateU0piipdiid_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall NtfsWriteZerosToPages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        int *a6,
        __int64 *a7)
{
  __int64 v10; // rdi
  __int64 v11; // r15
  unsigned int *v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // rbx
  __int64 v16; // rdx
  _DWORD *v17; // r14
  __int64 v18; // rbx
  signed __int64 v19; // rsi
  void *v20; // rbx
  NTSTATUS result; // eax
  __int64 v22; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+58h] [rbp-40h]
  unsigned int v24; // [rsp+A0h] [rbp+8h]
  int v25; // [rsp+B0h] [rbp+18h]

  v10 = a1;
  if ( a3 < *a7 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"StartingZero >= *ExtentsDescriptorStartOffset");
  v11 = a3 - *a7;
  v12 = a5;
  v13 = a5[1];
  if ( (unsigned int)v13 >= *a5 )
    v13 = *a5;
  v25 = v13;
  if ( (!v10 || (*(_DWORD *)(v10 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0piipdiid_EtwWriteTransfer((unsigned int)*a6, v13, a2, a3, a4, a5, *a6, *a7, v11, v13);
    v12 = a5;
    LODWORD(v13) = v25;
  }
  v14 = *a6;
  v15 = *a7;
  while ( 1 )
  {
    v22 = v15;
    v24 = v14;
    if ( v14 >= (unsigned int)v13 )
      break;
    a1 = *(_QWORD *)&v12[4 * v14 + 4] << 12;
    v23 = a1;
    v17 = (_DWORD *)(v10 + 16);
    if ( (!v10 || (*v17 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      v16 = *(_QWORD *)&v12[4 * v14 + 4];
      McTemplateU0diiiii_EtwWriteTransfer(a1, v16, v14, *(_QWORD *)&v12[4 * v14 + 2], v16, a1, v11, v15);
      a1 = v23;
      v12 = a5;
    }
    if ( v11 <= 0 )
    {
      v18 = *(_QWORD *)&v12[4 * v14 + 2] << 12;
      v19 = a1;
      goto LABEL_23;
    }
    if ( v11 < a1 )
    {
      v18 = v11 + (*(_QWORD *)&v12[4 * v14 + 2] << 12);
      v19 = a1 - v11;
      v11 = 0LL;
LABEL_23:
      if ( v19 > a4 )
      {
        if ( (!v10 || (*v17 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(a1, &cachesup_c2303, v19, a4);
        }
        v19 = a4;
        v17 = (_DWORD *)(v10 + 16);
      }
      if ( (!v10 || (*v17 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(a1, &cachesup_c2313, v18, v19);
      }
      v20 = (void *)MmMapIoSpaceEx(v18, v19, 4LL);
      if ( !v20 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v10, 0xC000009A, 0x5091Fu);
        NtfsRaiseStatusInternal(v10, -1073741670, 0, 0, 330015LL);
      }
      RtlFillNonVolatileMemory(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v10 + 96) + 1432LL) + 32LL), v20, v19, 0, 3u);
      MmUnmapIoSpace(v20, v19);
      a4 -= v19;
      v14 = v24;
      if ( a4 <= 0 )
      {
        v15 = v22;
        break;
      }
LABEL_38:
      a1 = v23;
      goto LABEL_39;
    }
    v11 -= a1;
    if ( (!v10 || (*v17 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(a1, (__int64)&cachesup_c2282);
      goto LABEL_38;
    }
LABEL_39:
    ++v14;
    v15 = a1 + v22;
    v12 = a5;
    LODWORD(v13) = v25;
  }
  if ( a4 )
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"ByteCount == 0");
  *a6 = v14;
  result = (int)a7;
  *a7 = v15;
  if ( (!v10 || (*(_DWORD *)(v10 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    return McTemplateU0di_EtwWriteTransfer(a1, &cachesup_c2379, *a6, v15);
  }
  return result;
}
