/*
 * XREFs of DxgkQueryStatisticsInternal
 * Callers:
 *     ?VmBusQueryStatistics@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryStatistics
 *     DxgkQueryStatisticsK
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetAdapterPerfDataCaps@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATACAPS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryProcessStatistics@@YAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGADAPTER@@PEAVDXGPROCESS@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryStatistics@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryStatisticsInternal(ULONG64 a1, char a2, __int64 a3)
{
  __int64 v5; // rdi
  const volatile void *v6; // rdx
  __int64 v7; // r12
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v9; // r15
  struct DXGPROCESS *Current; // rbx
  __int64 v11; // rbx
  DXGADAPTER *v12; // r13
  DXGADAPTER *v13; // rbx
  DXGADAPTER *v14; // r13
  _OWORD *v15; // rax
  void **v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // eax
  unsigned int v21; // r8d
  int NodePerfData; // eax
  int v23; // eax
  int v24; // eax
  int AdapterPerfData; // eax
  _OWORD *v26; // rax
  void **v27; // rcx
  __int64 v28; // rdx
  int AdapterPerfDataCaps; // eax
  __int64 v30; // rcx
  _OWORD *v31; // rsi
  void **v32; // rax
  int Statistics; // eax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  DXGADAPTER *v37; // [rsp+50h] [rbp-3F8h] BYREF
  struct DXGPROCESS *v38; // [rsp+58h] [rbp-3F0h]
  __int64 v39; // [rsp+60h] [rbp-3E8h]
  int v40; // [rsp+68h] [rbp-3E0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-3D8h]
  char v42; // [rsp+78h] [rbp-3D0h]
  unsigned __int64 v43; // [rsp+80h] [rbp-3C8h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-3C0h] BYREF
  void *Destination[102]; // [rsp+90h] [rbp-3B8h] BYREF
  _BYTE v46[16]; // [rsp+3C0h] [rbp-88h] BYREF
  struct DXGPROCESS *v47; // [rsp+3D0h] [rbp-78h]
  char v48; // [rsp+3DCh] [rbp-6Ch]

  v40 = -1;
  v5 = 0LL;
  v41 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2049;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2049);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2049);
  memset(Destination, 0, 0x328uLL);
  v43 = 0LL;
  if ( a2 )
  {
    v6 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v6 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v6, 0x328uLL);
    v7 = 6LL;
  }
  else
  {
    v26 = (_OWORD *)a1;
    v27 = Destination;
    v7 = 6LL;
    v28 = 6LL;
    do
    {
      *(_OWORD *)v27 = *v26;
      *((_OWORD *)v27 + 1) = v26[1];
      *((_OWORD *)v27 + 2) = v26[2];
      *((_OWORD *)v27 + 3) = v26[3];
      *((_OWORD *)v27 + 4) = v26[4];
      *((_OWORD *)v27 + 5) = v26[5];
      *((_OWORD *)v27 + 6) = v26[6];
      v27 += 16;
      *((_OWORD *)v27 - 1) = v26[7];
      v26 += 8;
      --v28;
    }
    while ( v28 );
    *(_OWORD *)v27 = *v26;
    *((_OWORD *)v27 + 1) = v26[1];
    v27[4] = (void *)*((_QWORD *)v26 + 4);
  }
  memset(&Destination[3], 0, 0x308uLL);
  Global = DXGGLOBAL::GetGlobal();
  v9 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)Destination + 4), &v43);
  if ( !v9 )
  {
    WdLogSingleEntry2(3LL, HIDWORD(Destination[0]), SLODWORD(Destination[1]));
    WdLogGlobalForLineNumber = 6430;
    LODWORD(v11) = -1073741811;
    goto LABEL_34;
  }
  Current = 0LL;
  v38 = 0LL;
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v46, Destination[2], 1024);
  if ( !Destination[2] )
  {
    Current = DXGPROCESS::GetCurrent();
LABEL_43:
    v38 = Current;
    goto LABEL_44;
  }
  if ( (int)DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v46, 1) >= 0 )
  {
    if ( !v48 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1884;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Acquired != FALSE", 1884LL, 0LL, 0LL, 0LL, 0LL);
    }
    v38 = v47;
    if ( v47 )
    {
      goto LABEL_13;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1885;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pProcess != NULL", 1885LL, 0LL, 0LL, 0LL, 0LL);
    Current = v47;
    goto LABEL_43;
  }
  WdLogSingleEntry1(3LL, (__int64)Destination[2]);
  WdLogGlobalForLineNumber = 6136;
LABEL_44:
  if ( Current )
  {
LABEL_13:
    v37 = 0LL;
    v44 = 0LL;
    LODWORD(v11) = DxgkpGetPairingAdapters(v9, 0, &v37, &v44, 0LL, 0LL, 0);
    v39 = (unsigned int)v11;
    if ( (int)v11 < 0 )
    {
      WdLogSingleEntry1(2LL, (__int64)v9);
      WdLogGlobalForLineNumber = 6160;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x",
        (__int64)v9,
        0LL,
        0LL,
        0LL,
        0LL);
      v12 = v37;
    }
    else
    {
      v12 = v37;
      if ( v37 )
      {
        if ( *((_BYTE *)v37 + 209) )
        {
          Statistics = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryStatistics(
                         (DXGADAPTER *)((char *)v37 + 4712),
                         (struct _D3DKMT_QUERYSTATISTICS *)Destination,
                         v38);
          v11 = Statistics;
          v39 = Statistics;
          if ( Statistics < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v12, Statistics);
            WdLogGlobalForLineNumber = 6177;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Host adapter failed the call. hAdapter (0x%I64x) specified, returning 0x%I64x",
              (__int64)v12,
              v11,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)v37 + 3);
          v13 = v37;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx((PULONG_PTR)v13 + 17, 0);
          _InterlockedIncrement((volatile signed __int32 *)v13 + 38);
          v14 = v37;
          if ( *((_DWORD *)v37 + 50) == 1 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v37 + 397) + 760LL) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6189;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pRenderAdapter->GetRenderCore()->GetVidMmExport()",
                6189LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( !*(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6190;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pRenderAdapter->GetRenderCore()->GetVidSchExport()",
                6190LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            switch ( LODWORD(Destination[0]) )
            {
              case 0:
                LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 760LL)
                                                                                              + 8LL)
                                                                                  + 272LL))(
                                 *(_QWORD *)(*((_QWORD *)v14 + 397) + 768LL),
                                 0LL,
                                 &Destination[3]);
                if ( (int)v11 >= 0 )
                {
                  LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL)
                                                                                        + 8LL)
                                                                            + 696LL))(
                                   *(_QWORD *)(*((_QWORD *)v14 + 397) + 744LL),
                                   &Destination[3]);
                }
                break;
              case 3:
                LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 760LL) + 8LL)
                                                                                          + 296LL))(
                                 *(_QWORD *)(*((_QWORD *)v14 + 397) + 768LL),
                                 0LL,
                                 LODWORD(Destination[100]),
                                 &Destination[3]);
                break;
              case 5:
                v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL)
                                                                                              + 8LL)
                                                                                  + 704LL))(
                        *(_QWORD *)(*((_QWORD *)v14 + 397) + 744LL),
                        0xFFFFLL,
                        LODWORD(Destination[100]),
                        &Destination[3]);
                LODWORD(v11) = v20;
                if ( v20 < 0 )
                {
                  WdLogSingleEntry1(3LL, v20);
                  WdLogGlobalForLineNumber = 6264;
                }
                else if ( *((int *)v14 + 763) >= 2400 )
                {
                  v21 = LODWORD(Destination[100]) % **((unsigned __int16 **)v14 + 380);
                  HIDWORD(Destination[71]) = LODWORD(Destination[100]) / **((unsigned __int16 **)v14 + 380);
                  LODWORD(Destination[71]) = v21;
                  NodePerfData = DXGADAPTER::GetNodePerfData(v14, (struct _D3DKMT_NODE_PERFDATA *)&Destination[71]);
                  LODWORD(v11) = NodePerfData;
                  if ( NodePerfData < 0 )
                  {
                    WdLogSingleEntry1(3LL, NodePerfData);
                    WdLogGlobalForLineNumber = 6279;
                  }
                }
                break;
              case 7:
                LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL)
                                                                                              + 8LL)
                                                                                  + 712LL))(
                                 *(_QWORD *)(*((_QWORD *)v14 + 397) + 744LL),
                                 LODWORD(Destination[100]),
                                 &Destination[3]);
                break;
              case 0xA:
                if ( *((int *)v14 + 763) < 2400 )
                {
                  LODWORD(v11) = -1073741822;
                }
                else
                {
                  LODWORD(Destination[3]) = Destination[100];
                  AdapterPerfData = DXGADAPTER::GetAdapterPerfData(
                                      v14,
                                      (struct _D3DKMT_ADAPTER_PERFDATA *)&Destination[3]);
                  LODWORD(v11) = AdapterPerfData;
                  if ( AdapterPerfData >= 0 )
                  {
                    LODWORD(Destination[11]) = Destination[100];
                    AdapterPerfDataCaps = DXGADAPTER::GetAdapterPerfDataCaps(
                                            v14,
                                            (struct _D3DKMT_ADAPTER_PERFDATACAPS *)&Destination[11]);
                    LODWORD(v11) = AdapterPerfDataCaps;
                    if ( AdapterPerfDataCaps < 0 )
                    {
                      WdLogSingleEntry1(3LL, AdapterPerfDataCaps);
                      WdLogGlobalForLineNumber = 6350;
                    }
                    else
                    {
                      LODWORD(Destination[16]) = Destination[100];
                      if ( LODWORD(Destination[100]) >= *((_DWORD *)v14 + 74) )
                      {
                        WdLogSingleEntry1(3LL, (__int64)v14);
                        WdLogGlobalForLineNumber = 12034;
                        LODWORD(v11) = -1073741811;
                        WdLogSingleEntry1(3LL, -1073741811LL);
                        WdLogGlobalForLineNumber = 6359;
                      }
                      else
                      {
                        v30 = *((_QWORD *)v14 + 380) + 344LL * LODWORD(Destination[100]);
                        *(_OWORD *)((char *)&Destination[16] + 4) = *(_OWORD *)(v30 + 212);
                        *(_OWORD *)((char *)&Destination[18] + 4) = *(_OWORD *)(v30 + 228);
                        *(_OWORD *)((char *)&Destination[24] + 4) = *(_OWORD *)(v30 + 276);
                        *(_OWORD *)((char *)&Destination[26] + 4) = *(_OWORD *)(v30 + 292);
                        LODWORD(v11) = 0;
                      }
                    }
                  }
                  else
                  {
                    WdLogSingleEntry1(3LL, AdapterPerfData);
                    WdLogGlobalForLineNumber = 6341;
                  }
                }
                break;
              case 0xB:
                if ( (unsigned int)LOWORD(Destination[100]) >= *((_DWORD *)v14 + 74) )
                {
                  LODWORD(v11) = -1073741811;
                }
                else
                {
                  LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 760LL)
                                                                                                + 8LL)
                                                                                    + 272LL))(
                                   *(_QWORD *)(*((_QWORD *)v14 + 397) + 768LL),
                                   LOWORD(Destination[100]),
                                   &Destination[3]);
                  if ( (int)v11 >= 0 )
                  {
                    LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL)
                                                                                          + 8LL)
                                                                              + 696LL))(
                                     *(_QWORD *)(*((_QWORD *)v14 + 397) + 744LL),
                                     &Destination[3]);
                    HIDWORD(Destination[3]) = *(unsigned __int16 *)(344LL * LOWORD(Destination[100])
                                                                  + *((_QWORD *)v14 + 380));
                  }
                }
                break;
              case 0xC:
                LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 760LL) + 8LL)
                                                                                          + 296LL))(
                                 *(_QWORD *)(*((_QWORD *)v14 + 397) + 768LL),
                                 LOWORD(Destination[100]),
                                 WORD1(Destination[100]),
                                 &Destination[3]);
                break;
              case 0x10:
                LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 760LL) + 8LL)
                                                                                          + 1184LL))(
                                 *(_QWORD *)(*((_QWORD *)v14 + 397) + 768LL),
                                 LOWORD(Destination[100]),
                                 WORD1(Destination[100]),
                                 &Destination[3]);
                break;
              case 0x11:
                v34 = *((_QWORD *)v14 + 397);
                v35 = *(_QWORD *)(v34 + 760);
                v36 = *((_QWORD *)v38 + 8);
                if ( v36 )
                {
                  v5 = *(_QWORD *)(v36 + 8LL * (unsigned int)(*(_DWORD *)v35 - 1));
                }
                LODWORD(v11) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, void **))(*(_QWORD *)(v35 + 8) + 1192LL))(
                                 *(_QWORD *)(v34 + 768),
                                 LOWORD(Destination[100]),
                                 WORD1(Destination[100]),
                                 v5,
                                 &Destination[3]);
                break;
              case 0x12:
                v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 397) + 736LL)
                                                                                             + 8LL)
                                                                                 + 704LL))(
                        *(_QWORD *)(*((_QWORD *)v14 + 397) + 744LL),
                        LOWORD(Destination[100]),
                        WORD1(Destination[100]),
                        &Destination[3]);
                LODWORD(v11) = v23;
                if ( v23 < 0 )
                {
                  WdLogSingleEntry1(3LL, v23);
                  WdLogGlobalForLineNumber = 6299;
                }
                else if ( *((int *)v14 + 763) >= 2400 )
                {
                  HIDWORD(Destination[71]) = LOWORD(Destination[100]);
                  LODWORD(Destination[71]) = WORD1(Destination[100]);
                  v24 = DXGADAPTER::GetNodePerfData(v14, (struct _D3DKMT_NODE_PERFDATA *)&Destination[71]);
                  LODWORD(v11) = v24;
                  if ( v24 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v24);
                    WdLogGlobalForLineNumber = 6314;
                  }
                }
                break;
              default:
                LODWORD(v11) = QueryProcessStatistics(
                                 (struct _D3DKMT_QUERYSTATISTICS *)Destination,
                                 v14,
                                 (struct _KTHREAD **)v38);
                break;
            }
          }
          else
          {
            LODWORD(v11) = v39;
          }
          _InterlockedDecrement((volatile signed __int32 *)v14 + 38);
          ExReleasePushLockSharedEx((PULONG_PTR)v14 + 17, 0);
          KeLeaveCriticalRegion();
          v12 = v37;
          DXGADAPTER::ReleaseReference(v37);
        }
      }
      else
      {
        LODWORD(v11) = -1073741637;
        WdLogSingleEntry2(2LL, (__int64)v9, -1073741637LL);
        WdLogGlobalForLineNumber = 6166;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Try to call query process statistics on a display only adapter 0x%I64x (Status = 0x%I64x)!",
          (__int64)v9,
          -1073741637LL,
          0LL,
          0LL,
          0LL);
      }
    }
    if ( v12 )
    {
      DXGADAPTER::ReleaseReference(v12);
    }
    goto LABEL_26;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 6420;
  LODWORD(v11) = -1073741811;
LABEL_26:
  DXGADAPTER::ReleaseReference(v9);
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v46);
  if ( (int)v11 >= 0 )
  {
    if ( a2 )
    {
      v15 = (_OWORD *)(a1 + 24);
      if ( a1 + 800 <= a1 + 24 || a1 + 800 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v16 = &Destination[3];
      do
      {
        *v15 = *(_OWORD *)v16;
        v15[1] = *((_OWORD *)v16 + 1);
        v15[2] = *((_OWORD *)v16 + 2);
        v15[3] = *((_OWORD *)v16 + 3);
        v15[4] = *((_OWORD *)v16 + 4);
        v15[5] = *((_OWORD *)v16 + 5);
        v15[6] = *((_OWORD *)v16 + 6);
        v15 += 8;
        *(v15 - 1) = *((_OWORD *)v16 + 7);
        v16 += 16;
        --v7;
      }
      while ( v7 );
      *(_QWORD *)v15 = *v16;
    }
    else
    {
      v31 = (_OWORD *)(a1 + 24);
      v32 = &Destination[3];
      do
      {
        *v31 = *(_OWORD *)v32;
        v31[1] = *((_OWORD *)v32 + 1);
        v31[2] = *((_OWORD *)v32 + 2);
        v31[3] = *((_OWORD *)v32 + 3);
        v31[4] = *((_OWORD *)v32 + 4);
        v31[5] = *((_OWORD *)v32 + 5);
        v31[6] = *((_OWORD *)v32 + 6);
        v31 += 8;
        *(v31 - 1) = *((_OWORD *)v32 + 7);
        v32 += 16;
        --v7;
      }
      while ( v7 );
      *(_QWORD *)v31 = *v32;
    }
  }
LABEL_34:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v40);
  }
  return (unsigned int)v11;
}
