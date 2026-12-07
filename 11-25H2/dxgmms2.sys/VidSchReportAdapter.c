/*
 * XREFs of VidSchReportAdapter
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     McTemplateK0pqqttttqq_EtwWriteTransfer
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 */

__int64 __fastcall VidSchReportAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // r15
  __int64 v8; // r13
  unsigned int i; // r14d
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // r12d
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // r9d
  char v18; // r11
  __int64 v19; // rdx
  __int64 v20; // r9
  unsigned int j; // r14d
  __int64 v22; // rsi
  unsigned int v23; // edx
  char v24; // r9
  int v25; // r10d
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // r14d
  __int64 v29; // rcx
  _QWORD *v30; // rsi
  unsigned int v31; // edx
  char v32; // r9
  int v33; // r10d
  unsigned int k; // esi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // [rsp+20h] [rbp-59h]
  __int64 v39; // [rsp+28h] [rbp-51h]
  __int64 v40; // [rsp+30h] [rbp-49h]
  __int64 v41; // [rsp+38h] [rbp-41h]
  __int64 v42; // [rsp+40h] [rbp-39h]
  __int64 v43; // [rsp+48h] [rbp-31h]
  __int64 v44; // [rsp+50h] [rbp-29h]
  __int64 v45; // [rsp+58h] [rbp-21h]
  __int64 v46; // [rsp+E8h] [rbp+6Fh]

  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2167;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"NULL pointer in pVidSchGlobal, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 256);
  if ( v7 && bTracingEnabled && (byte_140082201 & 8) != 0 )
  {
    HIDWORD(v44) = 0;
    v40 = *(_QWORD *)(a1 + 256);
    McTemplateK0ppqpttqpqp_EtwWriteTransfer(
      (*(_DWORD *)(v7 + 48) >> 1) & 1,
      &EventReportDevice,
      a3,
      0LL,
      *(_QWORD *)(a1 + 16));
  }
  v8 = *(_QWORD *)(a1 + 312);
  v46 = v8;
  if ( v8 && bTracingEnabled && (byte_140082201 & 8) != 0 )
  {
    HIDWORD(v44) = 0;
    v40 = *(_QWORD *)(a1 + 312);
    McTemplateK0ppqpttqpqp_EtwWriteTransfer(
      (*(_DWORD *)(v8 + 48) >> 1) & 1,
      &EventReportDevice,
      a3,
      0LL,
      *(_QWORD *)(a1 + 16));
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 80); ++i )
  {
    v10 = *(_QWORD *)(a1 + 688);
    a3 = *(unsigned int *)(a1 + 760);
    v11 = 8LL * i;
    a2 = v11 + v10;
    if ( i >= (unsigned int)a3 )
    {
      a2 = *(_QWORD *)(a1 + 688);
    }
    if ( *(_QWORD *)a2 )
    {
      v12 = v10 + v11;
      if ( i >= (unsigned int)a3 )
      {
        v12 = *(_QWORD *)(a1 + 688);
      }
      v13 = *(_QWORD *)(*(_QWORD *)v12 + 32LL);
      if ( v13 )
      {
        if ( bTracingEnabled )
        {
          v14 = 1 << VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v13 + 88));
          a2 = (unsigned int)VidSchiSchedulerNodeToDriverNode(a1, v15);
          if ( (byte_140082201 & 8) != 0 )
          {
            LODWORD(v45) = (2 * (v18 & 1 | (v17 >> 5) & 2)) | 1;
            LODWORD(v44) = 0;
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = 0;
            LODWORD(v40) = 0;
            LODWORD(v39) = v14;
            LODWORD(v38) = a2;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v16,
              &EventReportContext,
              a3,
              v7,
              v38,
              v39,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v13);
          }
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          v19 = *(unsigned int *)(v13 + 136);
          if ( (unsigned int)v19 > 2 && (unsigned int)(v19 - 5) >= 2 )
          {
            v19 = 1LL;
          }
          v20 = *(_QWORD *)(v13 + 56);
          if ( !v20 || (*(_DWORD *)(v13 + 112) & 0x40) != 0 )
          {
            v20 = v13;
          }
          LODWORD(v45) = v19;
          LODWORD(v44) = *(_DWORD *)(v13 + 132);
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 7063);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 7065);
          LODWORD(v41) = *(unsigned __int8 *)(a1 + 7064);
          LODWORD(v40) = *(unsigned __int8 *)(a1 + 7062);
          LODWORD(v39) = *(_DWORD *)(v13 + 412);
          LODWORD(v38) = *(_DWORD *)(v13 + 408);
          McTemplateK0pqqttttqq_EtwWriteTransfer(
            (unsigned int)v44,
            v19,
            *(unsigned __int8 *)(a1 + 7063),
            v20,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45);
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 320) )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 76); ++j )
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 8LL * j);
      if ( v22 )
      {
        if ( bTracingEnabled )
        {
          VidSchiSchedulerNodeToDriverEngine(
            a1,
            *(_DWORD *)(v22 + 88),
            a3,
            *(_DWORD *)(*(_QWORD *)(v22 + 104) + 48LL) >> 4);
          a2 = (unsigned int)VidSchiSchedulerNodeToDriverNode(a1, v23);
          if ( (byte_140082201 & 8) != 0 )
          {
            LODWORD(v45) = (2 * (v24 & 1)) | 1;
            LODWORD(v44) = 0;
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = 0;
            LODWORD(v40) = 0;
            LODWORD(v39) = v25;
            LODWORD(v38) = a2;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              0LL,
              &EventReportContext,
              a3,
              v8,
              v38,
              v39,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v22);
          }
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          v26 = *(unsigned int *)(v22 + 136);
          if ( (unsigned int)v26 > 2 && (unsigned int)(v26 - 5) >= 2 )
          {
            v26 = 1LL;
          }
          v27 = *(_QWORD *)(v22 + 56);
          if ( !v27 || (*(_DWORD *)(v22 + 112) & 0x40) != 0 )
          {
            v27 = v22;
          }
          LODWORD(v45) = v26;
          LODWORD(v44) = *(_DWORD *)(v22 + 132);
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 7063);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 7065);
          LODWORD(v41) = *(unsigned __int8 *)(a1 + 7064);
          LODWORD(v40) = *(unsigned __int8 *)(a1 + 7062);
          LODWORD(v39) = *(_DWORD *)(v22 + 412);
          LODWORD(v38) = *(_DWORD *)(v22 + 408);
          McTemplateK0pqqttttqq_EtwWriteTransfer(
            (unsigned int)v44,
            v26,
            *(unsigned __int8 *)(a1 + 7063),
            v27,
            v38,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45);
        }
      }
      v8 = v46;
    }
  }
  if ( *(_QWORD *)(a1 + 328) )
  {
    v28 = 0;
    if ( *(_DWORD *)(a1 + 76) )
    {
      while ( 1 )
      {
        v29 = v28;
        v30 = *(_QWORD **)(*(_QWORD *)(a1 + 328) + 8LL * v28);
        if ( v30 )
        {
          if ( !bTracingEnabled )
          {
            goto LABEL_51;
          }
          VidSchiSchedulerNodeToDriverEngine(
            a1,
            *(unsigned __int16 *)(v30[2] + 4LL),
            a3,
            *(_DWORD *)(v30[1] + 48LL) >> 4);
          a2 = (unsigned int)VidSchiSchedulerNodeToDriverNode(a1, v31);
          if ( (byte_140082201 & 8) != 0 )
          {
            break;
          }
        }
LABEL_53:
        if ( ++v28 >= *(_DWORD *)(a1 + 76) )
        {
          goto LABEL_54;
        }
      }
      LODWORD(v45) = (2 * (v32 & 1)) | 1;
      LODWORD(v44) = 0;
      LODWORD(v43) = 0;
      LODWORD(v42) = 0;
      LODWORD(v41) = 0;
      LODWORD(v40) = 0;
      LODWORD(v39) = v33;
      LODWORD(v38) = a2;
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        0LL,
        &EventReportContext,
        a3,
        v46,
        v38,
        v39,
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v30);
LABEL_51:
      if ( (byte_140082201 & 8) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(v29, a2, a3, v30, v30, v30[6], v30[4]);
      }
      goto LABEL_53;
    }
  }
LABEL_54:
  if ( *(_QWORD *)(a1 + 336) )
  {
    for ( k = 0; k < *(_DWORD *)(a1 + 76); ++k )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 336) + 8LL * k);
      if ( v35 && bTracingEnabled )
      {
        v36 = *(_QWORD *)(v35 + 40);
        v37 = *(_QWORD *)(v36 + 24);
        if ( !v37 || (*(_DWORD *)(v36 + 56) & 0x40) != 0 )
        {
          v37 = *(_QWORD *)(v35 + 40);
        }
        if ( (byte_140082201 & 8) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(v36, &EventReportHwQueue, a3, v37, 0LL, v35);
        }
      }
    }
  }
  return 0LL;
}
