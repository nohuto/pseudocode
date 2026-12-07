/*
 * XREFs of ?GetOutputDataPointer@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAA_KIPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Glitch@CCrossProcessEndpointTraceLogger@@QEAAXW4CpGlitchEvent@@PEBDI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqqq_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     McTemplateU0pxqxq_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetOutputDataPointer(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v4; // r12d
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // rax
  int v16; // r8d
  unsigned int v17; // r15d
  __int64 v18; // rdx
  unsigned int v19; // r9d
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // edi
  __int64 v26; // r9
  int v27; // r10d
  unsigned int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // [rsp+20h] [rbp-58h]
  __int64 v31; // [rsp+30h] [rbp-48h]

  v4 = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 508LL) = a2;
  v6 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(v6 + 504) = 2;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(
      a1,
      a2,
      *(_QWORD *)(a1 + 136),
      9,
      a2,
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 112LL),
      0);
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL);
  if ( (*(_DWORD *)(v7 + 164) & 1) == 0 || !v4 )
  {
    goto LABEL_9;
  }
  v8 = _InterlockedCompareExchange64(
         (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL) + 16LL),
         0LL,
         0LL);
  a2 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 88LL);
  v7 = 0LL;
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 24), 0LL, 0LL);
  v10 = v9;
  if ( v8 < 0 || v9 < 0 )
  {
    v11 = *(_QWORD *)(a1 + 136);
    v12 = *(_QWORD *)(v11 + 88);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(0LL, a2, v11);
    }
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
      0x5Au,
      2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v12 + 164), 0xFFFFFFFE);
    goto LABEL_9;
  }
  if ( v8 < v9 )
  {
LABEL_9:
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 136) + 176LL), 1);
LABEL_10:
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 128LL);
    goto LABEL_11;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 136) + 80LL))(*(_QWORD *)(a1 + 136), a3, v8);
  v15 = *(_QWORD *)(a1 + 136);
  v16 = 0;
  *(_OWORD *)(a1 + 96) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a3 + 32);
  v17 = *(_DWORD *)(v15 + 104) * v4;
  v18 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(*(_QWORD *)(v15 + 88) + 4LL) + 1 != *(_DWORD *)(*(_QWORD *)(v18 + 96) + 132LL) )
  {
    v16 = *(_DWORD *)(*(_QWORD *)(v15 + 88) + 4LL) + 1;
  }
  v19 = **(_DWORD **)(v18 + 88);
  if ( v16 == v19 )
  {
    v20 = *(_QWORD *)(a1 + 136);
    v21 = (unsigned __int64)(v19 + 1 < *(_DWORD *)(*(_QWORD *)(v20 + 96) + 132LL) ? v19 + 1 : 0) << 6;
    _InterlockedExchange(
      *(volatile __int32 **)(v20 + 88),
      v19 + 1 < *(_DWORD *)(*(_QWORD *)(v20 + 96) + 132LL) ? v19 + 1 : 0);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 136LL) + v21 + 52) = 1;
    if ( (byte_1400E5EC1 & 1) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 136);
      v23 = (unsigned __int64)v19 << 6;
      LODWORD(v31) = v17;
      LODWORD(v30) = *(_DWORD *)(*(_QWORD *)(v22 + 136) + v23 + 4);
      McTemplateU0pxqxq_EventWriteTransfer(v23, v20, v22, v8, v30, v10, v31);
    }
    CCrossProcessEndpointTraceLogger::Glitch(
      *(_QWORD *)(a1 + 136) + 216LL,
      6u,
      (const unsigned __int16 *)"CpGlitchEvent::SERVER_OUTPUT_QUEUE_FULL_PACKET_DROP");
  }
  v7 = *(_QWORD *)(a1 + 136);
  v24 = *(unsigned int *)(v7 + 168);
  if ( (unsigned int)v24 >= (int)v8 - (int)v10 )
  {
    v25 = v10 + v24 - v8;
  }
  else
  {
    v25 = v17;
  }
  v26 = *(_QWORD *)(v7 + 96);
  a2 = v8 % v24;
  v27 = *(_DWORD *)(v26 + 160);
  v28 = a2 + v27;
  if ( v25 < v17 )
  {
    if ( (byte_1400E5EC1 & 1) != 0 )
    {
      McTemplateU0pqqq_EventWriteTransfer(
        v7,
        v27 + (unsigned int)(v10 % *(unsigned int *)(v7 + 168)),
        v7,
        v28,
        v27 + v10 % *(unsigned int *)(v7 + 168),
        v17);
    }
    if ( v10 > 0 )
    {
      CCrossProcessEndpointTraceLogger::Glitch(
        *(_QWORD *)(a1 + 136) + 216LL,
        7u,
        (const unsigned __int16 *)"CpGlitchEvent::SERVER_OUTPUT_READ_POINTER_OVERWRITE");
    }
    if ( v25 )
    {
      v29 = *(_QWORD *)(a1 + 136);
      *(_DWORD *)(a1 + 88) = v25;
      *(_DWORD *)(v29 + 504) = 1;
    }
    goto LABEL_9;
  }
  if ( v17 + v28 > *(_DWORD *)(v26 + 168) )
  {
    *(_DWORD *)(v7 + 504) = 1;
    goto LABEL_10;
  }
  *(_DWORD *)(v7 + 504) = 0;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 80LL) + v28;
LABEL_11:
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v7, a2, *(_QWORD *)(a1 + 136), 10, v4, 0, 0);
  }
  return v13;
}
