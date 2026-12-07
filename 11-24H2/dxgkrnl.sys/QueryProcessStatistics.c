/*
 * XREFs of ?QueryProcessStatistics@@YAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGADAPTER@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     DxgkQueryStatisticsInternal
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VidMmQueryProcessAdapterStatistics@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@GPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     ?VidMmQueryProcessSegmentGroupStatistics@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@GW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_GROUP_INFORMATION@@@Z
 *     ?VidSchQueryProcessAdapterStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     ?VidSchQueryProcessStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_INFORMATION@@@Z
 *     ?VidSchQueryProcessVidPnSourceStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@IPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_VIDPNSOURCE_INFORMATION@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall QueryProcessStatistics(
        struct _D3DKMT_QUERYSTATISTICS *a1,
        struct DXGADAPTER *a2,
        struct _KTHREAD **a3)
{
  __int64 v3; // rbp
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax
  struct _KTHREAD *v10; // rcx
  __int64 v11; // rdx
  unsigned int ProcessStatistics; // eax
  __int64 v13; // rax
  struct _KTHREAD *v14; // rcx
  unsigned int v15; // r14d
  unsigned __int16 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rsi
  int ProcessAdapterStatistics; // edi
  __int64 v22; // rax
  struct _KTHREAD *v23; // rcx
  unsigned int v24; // r14d
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // rsi
  __int64 v28; // rax
  struct _KTHREAD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  struct _KTHREAD *v32; // rcx
  __int64 v33; // rdx
  struct _D3DKMT_QUERYSTATISTICS_PROCESS_INFORMATION *v34; // r14
  unsigned __int16 v35; // r8
  struct _D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION *v36; // rbp

  v3 = 0LL;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5915;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pQueryStatistics", 5915LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 || (v7 = (__int64 *)((char *)a2 + 3176), !*((_QWORD *)a2 + 397)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5916;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapter && pAdapter->IsRenderAdapter()",
      5916LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = (__int64 *)((char *)a2 + 3176);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5918;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 5918LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a3[16] != KeGetCurrentThread() && a3 != (struct _KTHREAD **)DXGPROCESS::GetCurrent() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5919;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pProcess->IsMutexOwner() || pProcess == DXGPROCESS::GetCurrent()",
      5919LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = (__int64 *)((char *)a2 + 3176);
  }
  v8 = *(int *)a1;
  if ( (_DWORD)v8 == 19 )
  {
    v13 = *v7;
    v14 = a3[8];
    v15 = *((unsigned __int16 *)a1 + 401);
    v16 = *((_WORD *)a1 + 400);
    v17 = *(_QWORD *)(v13 + 736);
    v18 = *(_QWORD *)(v13 + 744);
    if ( v14 )
    {
      v19 = *((_QWORD *)v14 + (unsigned int)(*(_DWORD *)v17 - 1) + 2);
      if ( v19 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v17 + 8)
                                                                                                 + 736LL))(
                               v18,
                               v16,
                               v15,
                               v19,
                               (char *)a1 + 24);
      }
    }
    else
    {
      v19 = 0LL;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1368;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1368LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v17 + 8)
                                                                                             + 736LL))(
                           v18,
                           v16,
                           v15,
                           v19,
                           (char *)a1 + 24);
  }
  if ( (_DWORD)v8 == 4 )
  {
    v9 = *((_QWORD *)a2 + 397);
    v10 = a3[8];
    v11 = *(_QWORD *)(v9 + 760);
    if ( v10 )
    {
      v3 = *((_QWORD *)v10 + (unsigned int)(*(_DWORD *)v11 - 1));
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v11 + 8)
                                                                                            + 304LL))(
                           *(_QWORD *)(v9 + 768),
                           0LL,
                           *((unsigned int *)a1 + 200),
                           v3,
                           (char *)a1 + 24);
  }
  else
  {
    switch ( (int)v8 )
    {
      case 1:
        v31 = *((_QWORD *)a2 + 397);
        v32 = a3[8];
        v33 = *(_QWORD *)(v31 + 760);
        if ( v32 )
        {
          v3 = *((_QWORD *)v32 + (unsigned int)(*(_DWORD *)v33 - 1));
        }
        v34 = (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24);
        ProcessAdapterStatistics = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(v33 + 8) + 280LL))(
                                     *(_QWORD *)(v31 + 768),
                                     v3,
                                     (char *)a1 + 24);
        if ( ProcessAdapterStatistics < 0 )
        {
          return (unsigned int)ProcessAdapterStatistics;
        }
        ProcessStatistics = VIDSCH_EXPORT::VidSchQueryProcessStatistics(
                              *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 397) + 736LL),
                              *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 397) + 744LL),
                              (struct DXGPROCESS *)a3,
                              v34);
        break;
      case 2:
        v35 = 0;
        goto LABEL_38;
      case 6:
        v22 = *((_QWORD *)a2 + 397);
        v23 = a3[8];
        v24 = *((_DWORD *)a1 + 200);
        v25 = *(_QWORD *)(v22 + 736);
        v26 = *(_QWORD *)(v22 + 744);
        if ( v23 )
        {
          v27 = *((_QWORD *)v23 + (unsigned int)(*(_DWORD *)v25 - 1) + 2);
          if ( v27 )
          {
            goto LABEL_24;
          }
        }
        else
        {
          v27 = 0LL;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1368;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1368LL, 0LL, 0LL, 0LL, 0LL);
LABEL_24:
        ProcessStatistics = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, char *))(*(_QWORD *)(v25 + 8)
                                                                                                 + 736LL))(
                              v26,
                              0xFFFFLL,
                              v24,
                              v27,
                              (char *)a1 + 24);
        break;
      case 8:
        ProcessStatistics = VIDSCH_EXPORT::VidSchQueryProcessVidPnSourceStatistics(
                              *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 397) + 736LL),
                              *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 397) + 744LL),
                              *((_DWORD *)a1 + 200),
                              (struct DXGPROCESS *)a3,
                              (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        break;
      case 9:
        ProcessStatistics = VIDMM_EXPORT::VidMmQueryProcessSegmentGroupStatistics(
                              *(VIDMM_EXPORT **)(*((_QWORD *)a2 + 397) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)a2 + 397) + 768LL),
                              0,
                              *((_DWORD *)a1 + 200),
                              (struct DXGPROCESS *)a3,
                              (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        break;
      case 13:
        v35 = *((_WORD *)a1 + 400);
LABEL_38:
        v36 = (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24);
        ProcessAdapterStatistics = VIDMM_EXPORT::VidMmQueryProcessAdapterStatistics(
                                     *(VIDMM_EXPORT **)(*((_QWORD *)a2 + 397) + 760LL),
                                     *(struct VIDMM_GLOBAL **)(*((_QWORD *)a2 + 397) + 768LL),
                                     v35,
                                     (struct DXGPROCESS *)a3,
                                     (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        if ( ProcessAdapterStatistics < 0 )
        {
          return (unsigned int)ProcessAdapterStatistics;
        }
        ProcessStatistics = VIDSCH_EXPORT::VidSchQueryProcessAdapterStatistics(
                              *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 397) + 736LL),
                              *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 397) + 744LL),
                              (struct DXGPROCESS *)a3,
                              v36);
        break;
      case 14:
        v28 = *((_QWORD *)a2 + 397);
        v29 = a3[8];
        v30 = *(_QWORD *)(v28 + 760);
        if ( v29 )
        {
          v3 = *((_QWORD *)v29 + (unsigned int)(*(_DWORD *)v30 - 1));
        }
        ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v30 + 8)
                                                                                               + 304LL))(
                              *(_QWORD *)(v28 + 768),
                              *((unsigned __int16 *)a1 + 400),
                              *((unsigned __int16 *)a1 + 401),
                              v3,
                              (char *)a1 + 24);
        break;
      case 15:
        ProcessStatistics = VIDMM_EXPORT::VidMmQueryProcessSegmentGroupStatistics(
                              *(VIDMM_EXPORT **)(*((_QWORD *)a2 + 397) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)a2 + 397) + 768LL),
                              *((_WORD *)a1 + 400),
                              *((unsigned __int16 *)a1 + 401),
                              (struct DXGPROCESS *)a3,
                              (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        break;
      default:
        ProcessAdapterStatistics = -1073741811;
        WdLogSingleEntry1(3LL, v8);
        WdLogGlobalForLineNumber = 6053;
        return (unsigned int)ProcessAdapterStatistics;
    }
  }
  return ProcessStatistics;
}
