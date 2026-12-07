/*
 * XREFs of StorpTelemetrySendUnitNvmeHealthInfo
 * Callers:
 *     StorpDeviceHealthWorkItemRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzsszstxqqbr14uhqbr18_EtwWriteTransfer
 *     RaidAllocatePool
 *     StorpTelemetryNvmeGetLogPage
 *     StorpTelemetryNvmeHealthCriticalInfo
 *     StorpTelemetryNvmeHealthInfo
 */

void __fastcall StorpTelemetrySendUnitNvmeHealthInfo(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  unsigned __int16 v4; // bx
  __int16 v5; // r12
  __int64 v6; // rsi
  unsigned int *Pool; // r13
  int *v8; // rax
  int *v9; // r13
  NTSTATUS LogPage; // eax
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int i; // edx
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  bool v22; // cl
  int v23; // eax
  const wchar_t *v24; // r10
  const wchar_t *v25; // r13
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rdx
  __int64 v28; // rax
  const char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  const char *v32; // rsi
  char v33; // [rsp+C8h] [rbp-80h]
  char v34; // [rsp+C9h] [rbp-7Fh]
  unsigned __int16 v35; // [rsp+CCh] [rbp-7Ch]
  __int64 v36; // [rsp+D0h] [rbp-78h]
  __int64 v37; // [rsp+D8h] [rbp-70h]
  __int64 v38; // [rsp+E0h] [rbp-68h]
  __int64 v39; // [rsp+F0h] [rbp-58h]
  int *v40; // [rsp+F8h] [rbp-50h]
  PVOID P; // [rsp+100h] [rbp-48h]

  v2 = 0LL;
  v39 = 0LL;
  v35 = 0;
  v3 = 0LL;
  v4 = 0;
  v34 = 0;
  v5 = 0;
  v40 = 0LL;
  v6 = 0LL;
  v33 = 0;
  v38 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  Pool = (unsigned int *)RaidAllocatePool(POOL_FLAG_PAGED, 0x230uLL, 0x65546152u, *(void **)(a1 + 8));
  P = Pool;
  if ( Pool && StorpTelemetryNvmeGetLogPage(*(PDEVICE_OBJECT *)(a1 + 8), 2, 0x200u, (int *)Pool, 0x230u) >= 0 )
  {
    v35 = 216;
    v2 = (__int64)Pool + Pool[6] + 8;
    v39 = v2;
    v38 = *(_QWORD *)(v2 + 48);
    v37 = *(_QWORD *)(v2 + 56);
    v34 = *(_BYTE *)(a1 + 2124);
    *(_BYTE *)(a1 + 2124) = *(_BYTE *)v2;
  }
  if ( (*(_DWORD *)(a1 + 2120) & 8) == 0 )
  {
    v8 = (int *)RaidAllocatePool(POOL_FLAG_PAGED, 0x230uLL, 0x65546152u, *(void **)(a1 + 8));
    v40 = v8;
    v9 = v8;
    if ( v8 )
    {
      LogPage = StorpTelemetryNvmeGetLogPage(*(PDEVICE_OBJECT *)(a1 + 8), 192, 0x200u, v8, 0x230u);
      if ( LogPage < 0 )
      {
        if ( LogPage != STATUS_INSUFFICIENT_RESOURCES )
        {
          v23 = *(_DWORD *)(a1 + 2120);
          if ( (v23 & 1) == 0 )
          {
            *(_DWORD *)(a1 + 2120) = v23 | 8;
          }
        }
      }
      else
      {
        v33 = -64;
        v3 = (__int64)v9 + (unsigned int)v9[6] + 8;
        if ( !*(_BYTE *)(v3 + 509) )
        {
          v5 = *(_WORD *)(v3 + 510);
          if ( !v5 )
          {
            v4 = 55;
LABEL_27:
            v6 = *(_QWORD *)v3;
            v36 = *(_QWORD *)(v3 + 8);
            goto LABEL_17;
          }
          if ( v5 == 1 )
          {
            v4 = 88;
            goto LABEL_27;
          }
LABEL_28:
          v4 = *((_WORD *)v9 + 14);
          v5 = -1;
          goto LABEL_17;
        }
        v11 = *(_QWORD *)(v3 + 496) + 0x5B0D4015D7EF503BLL;
        if ( *(_QWORD *)(v3 + 496) == 0xA4F2BFEA2810AFC5uLL )
        {
          v11 = *(_QWORD *)(v3 + 504) + 0x502AEB368390B064LL;
        }
        if ( v11 )
        {
          goto LABEL_28;
        }
        v5 = *(_WORD *)(v3 + 494);
        if ( v5 != 2 )
        {
          if ( v5 == 3 )
          {
            v4 = 494;
            goto LABEL_27;
          }
          goto LABEL_28;
        }
        v4 = 494;
        v6 = *(_QWORD *)v3;
        v36 = *(_QWORD *)(v3 + 8);
      }
    }
  }
LABEL_17:
  if ( v2 || v3 )
  {
    v12 = *(_QWORD *)(a1 + 2416);
    v13 = 0LL;
    v14 = 0LL;
    if ( v12 )
    {
      for ( i = 0; i < g_RaidNumberProcessors; v14 += *(_QWORD *)(v17 + v12 + 24) )
      {
        v16 = i++;
        v17 = dword_140175ED0 * v16;
        v13 += *(_QWORD *)(v17 + v12 + 16);
      }
    }
    v18 = *(_QWORD *)(a1 + 3336);
    v19 = *(_QWORD *)(a1 + 3344);
    *(_QWORD *)(a1 + 3336) = v13;
    v20 = v13 - v18;
    *(_QWORD *)(a1 + 3344) = v14;
    v21 = v14 - v19;
    if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
      || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
    {
      v22 = 0;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 2120) & 0x20) != 0 )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      if ( *(_BYTE *)(a1 + 2124) )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      v22 = g_StorpTraceLoggingCriticalEventEnabled != 0;
    }
    v24 = *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 5080LL);
    if ( v22 )
    {
      ++g_StorpTraceLoggingCriticalEventsLogged;
      v25 = (const wchar_t *)&unk_1401552E8;
      v26 = (const wchar_t *)&unk_1401552E8;
      if ( v24 )
      {
        v26 = v24;
      }
      StorpTelemetryNvmeHealthCriticalInfo(a1, v26, v2, v35, v33, v5, v3, v4, v20, v21, v38, v37, v6, v36);
    }
    else
    {
      v25 = (const wchar_t *)&unk_1401552E8;
      v27 = (const wchar_t *)&unk_1401552E8;
      if ( v24 )
      {
        v27 = *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 5080LL);
      }
      StorpTelemetryNvmeHealthInfo(a1, v27, v2, v35, v33, v5, v3, v4, v20, v21, v38, v37, v6, v36);
    }
    if ( !*(_BYTE *)(a1 + 2125) || *(_BYTE *)(a1 + 2124) != v34 )
    {
      v28 = *(_QWORD *)(a1 + 160);
      if ( v28 )
      {
        v29 = (const char *)(v28 + 90);
      }
      else
      {
        v30 = *(_QWORD *)(a1 + 152);
        if ( !v30
          || (v29 = (const char *)(v30 + 41),
              (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 608LL) + 184LL) & 0x40) == 0) )
        {
          v29 = 0LL;
        }
      }
      if ( (byte_140176524 & 0x40) != 0 )
      {
        v31 = *(_QWORD *)(a1 + 24);
        v32 = (const char *)&word_140155058;
        if ( v29 )
        {
          v32 = v29;
        }
        if ( *(_QWORD *)(v31 + 5080) )
        {
          v25 = *(const wchar_t **)(v31 + 5080);
        }
        McTemplateK0quuujjzsszstxqqbr14uhqbr18_EtwWriteTransfer(
          v35,
          *(unsigned __int8 *)(a1 + 2124),
          *(_BYTE *)(a1 + 506) & 1,
          *(_DWORD *)(v31 + 56),
          *(_BYTE *)(a1 + 104),
          *(_BYTE *)(a1 + 105),
          *(_BYTE *)(a1 + 106),
          a1 + 2104,
          v31 + 5064,
          *(const wchar_t **)(v31 + 4720),
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          v25,
          v32,
          *(_BYTE *)(a1 + 506) & 1,
          g_SystemUptime_s,
          *(_BYTE *)(a1 + 2124),
          v35,
          v39,
          v33,
          v5,
          v4,
          v3);
      }
      *(_BYTE *)(a1 + 2125) = 0;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'eTaR');
  }
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 'eTaR');
  }
}
