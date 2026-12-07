/*
 * XREFs of VidSchiResetEngine
 * Callers:
 *     VidSchiResetEngines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U5@U2@U?$_tlgWrapSz@D@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@474AEBU?$_tlgWrapSz@D@@77@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3333AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ?DdiResetEngine@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_RESETENGINE@@@Z
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     McTemplateK0dp_EtwWriteTransfer
 *     memset
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiDecrementContextReference
 *     VidSchiMarkDevicesInError
 *     VidSchiSubmitPreemptionCommand
 */

// write access to const memory has been detected, the output may be wrong!
char __fastcall VidSchiResetEngine(struct _VIDSCH_NODE *a1, __int64 a2)
{
  __int64 v4; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER *v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rdx
  char v9; // r15
  __int64 v10; // r13
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // r10d
  __int64 v21; // rdx
  __int64 v22; // rax
  bool v23; // cf
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r10d
  __int64 v27; // rcx
  ULONG v28; // ebx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  UINT v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r8
  _QWORD *v39; // r13
  __int64 v40; // rax
  _BYTE *v41; // r10
  __int64 v42; // r9
  __int64 v43; // rdx
  _BYTE *v44; // rcx
  __int64 v45; // r9
  char v46; // al
  _BYTE *v47; // rax
  int v48; // eax
  __int64 v49; // r8
  char IsLimitExhausted; // al
  __int64 v51; // rdx
  unsigned __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rdx
  _BYTE *v55; // r8
  char *v56; // rbx
  int v57; // r9d
  __int64 v58; // r9
  _QWORD *v59; // rcx
  char v60; // r13
  _BYTE *v61; // rcx
  __int64 v62; // rbx
  char v63; // al
  _BYTE *v64; // rax
  unsigned int v65; // edx
  __int64 v66; // rax
  char result; // al
  char v68; // [rsp+88h] [rbp-80h] BYREF
  char v69; // [rsp+89h] [rbp-7Fh] BYREF
  __int16 v70; // [rsp+8Ah] [rbp-7Eh] BYREF
  int v71; // [rsp+8Ch] [rbp-7Ch]
  int v72; // [rsp+90h] [rbp-78h] BYREF
  int v73; // [rsp+94h] [rbp-74h] BYREF
  int v74; // [rsp+98h] [rbp-70h] BYREF
  ULONG v75; // [rsp+9Ch] [rbp-6Ch] BYREF
  UINT LastAbortedFenceId; // [rsp+A0h] [rbp-68h] BYREF
  int v77; // [rsp+A4h] [rbp-64h] BYREF
  int v78; // [rsp+A8h] [rbp-60h] BYREF
  int v79; // [rsp+ACh] [rbp-5Ch] BYREF
  int v80; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v82; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v83; // [rsp+D0h] [rbp-38h]
  __int128 v84; // [rsp+E0h] [rbp-28h]
  LARGE_INTEGER v85; // [rsp+F0h] [rbp-18h]
  __int64 v86; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v87; // [rsp+100h] [rbp-8h] BYREF
  __int64 v88; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 *v89; // [rsp+110h] [rbp+8h] BYREF
  __int64 v90; // [rsp+118h] [rbp+10h] BYREF
  __int64 v91; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int16 *v92; // [rsp+128h] [rbp+20h] BYREF
  __int64 v93; // [rsp+130h] [rbp+28h] BYREF
  void *v94; // [rsp+138h] [rbp+30h] BYREF
  __int64 v95; // [rsp+140h] [rbp+38h] BYREF
  __int64 v96; // [rsp+148h] [rbp+40h] BYREF
  void *v97; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int16 *v98; // [rsp+158h] [rbp+50h] BYREF
  __int64 v99; // [rsp+160h] [rbp+58h] BYREF
  __int64 v100; // [rsp+168h] [rbp+60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+68h] BYREF
  _OWORD v102[2]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v103; // [rsp+1A8h] [rbp+A0h]
  struct _DXGKARG_RESETENGINE v104; // [rsp+1B0h] [rbp+A8h] BYREF

  WdLogSingleEntry3(4LL, *((_QWORD *)a1 + 21), *((_QWORD *)a1 + 8), *((_QWORD *)a1 + 12));
  v4 = *((_QWORD *)a1 + 3);
  WdLogGlobalForLineNumber = 18108;
  if ( *((_DWORD *)a1 + 757) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 788));
    if ( _InterlockedIncrement((volatile signed __int32 *)a1 + 758) == 1 )
    {
      *((_QWORD *)a1 + 29) = 0LL;
      VidSchiSubmitPreemptionCommand((__int64)a1);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)a1 + 758);
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 788));
    }
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 1984), &LockHandle);
  v69 = 0;
  v82 = (unsigned __int64)a1;
  v85.QuadPart = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  DpSynchronizeExecution(
    *(_QWORD *)(v4 + 24),
    (__int64)VidSchiSetNodeResettingStateAtISR,
    (__int64)&v82,
    *(unsigned int *)(v4 + 32),
    (__int64)&v69);
  PerformanceCounter = *(LARGE_INTEGER *)((char *)&v82 + 8);
  v6 = (LARGE_INTEGER *)(*((_QWORD *)a1 + 23) + 112LL * *((unsigned int *)a1 + 49));
  memset(v6, 0, 0x70uLL);
  *((_DWORD *)a1 + 49) = (*((_DWORD *)a1 + 49) + 1) & (*((_DWORD *)a1 + 48) - 1);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v6[1] = PerformanceCounter;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeFlushQueuedDpcs();
  v7 = 0LL;
  v6->LowPart = 6;
  *(_OWORD *)&v6[2].LowPart = v83;
  v6[4].QuadPart = v84;
  v6[6] = v85;
  if ( v85.LowPart == v85.HighPart && !*((_DWORD *)a1 + 539) )
  {
    v8 = *((unsigned int *)a1 + 757);
    if ( (_DWORD)v8 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 2048LL, (unsigned int)v85.HighPart, v8, 0LL);
      WdLogGlobalForLineNumber = 906;
    }
    WdLogSingleEntry2(4LL, *((_QWORD *)a1 + 8), *((_QWORD *)a1 + 12));
    v9 = 1;
    *((_QWORD *)&v84 + 1) = v83;
    BYTE5(v6[7].QuadPart) = 0;
    v10 = v4 + 3256;
    WdLogGlobalForLineNumber = 18183;
    goto LABEL_48;
  }
  v10 = v4 + 3256;
  if ( *(struct _VIDSCH_NODE **)(v4 + 3256) == a1 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    *(_QWORD *)(v4 + 3248) = RecoveryContext;
    v7 = (__int64)RecoveryContext;
    if ( RecoveryContext )
    {
      *((_BYTE *)RecoveryContext + 2921) = 1;
      if ( !*((_DWORD *)a1 + 539) || (v12 = 12, *((_BYTE *)a1 + 2154)) )
      {
        v12 = 6;
      }
      *(_DWORD *)(v7 + 16) = v12;
      *(_QWORD *)(v7 + 8) = v4 + 3244;
      *(_QWORD *)(v7 + 2800) = a2;
      v13 = *(_QWORD *)(v4 + 16);
      *(_QWORD *)(v7 + 32) = v13;
      _InterlockedIncrement64((volatile signed __int64 *)(v13 + 24));
      v14 = *(_QWORD *)(v7 + 32);
      *(_QWORD *)(v7 + 40) = -1LL;
      *(_DWORD *)(v7 + 144) = 69639;
      *(_DWORD *)(v7 + 148) = DpiGetDriverVersion(*(_QWORD *)(v14 + 216));
      *(_DWORD *)(v7 + 56) = *(unsigned __int16 *)(*(_QWORD *)v10 + 4LL);
      *(_QWORD *)(v7 + 104) = DXGADAPTER::GetDbgOwnerTag(*(DXGADAPTER **)(v7 + 32));
      *(_QWORD *)(v7 + 2928) = TdrCreateProcessDebugBlobState();
      if ( *(_DWORD *)(v7 + 16) == 6 )
      {
        memset(v102, 0, sizeof(v102));
        v103 = 0LL;
        VidSchiCollectTdrPayloadEngineTimeout(a1, (struct _DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT *)v102);
        LOBYTE(v15) = 1;
        TdrCollectDbgInfoStage1(*(_QWORD *)(v4 + 3248), v15, 40LL, (__int64)v102);
        v16 = *((unsigned int *)a1 + 396);
        v17 = *((_QWORD *)a1 + v16 + 199);
        if ( v17 )
        {
          if ( *(_BYTE *)(v17 + 918) )
          {
            VidSchiDecrementContextReference(*((struct _VIDSCH_CONTEXT **)a1 + v16 + 199), 1);
            *(_BYTE *)(v17 + 918) = 0;
          }
          else
          {
            WdLogSingleEntry1(3LL, *((_QWORD *)a1 + v16 + 199));
            WdLogGlobalForLineNumber = 18094;
          }
        }
      }
      else
      {
        VidSchiCollectTdrPayloadEnginePageFault(a1, (struct _TDR_RECOVERY_CONTEXT *)v7);
        LOBYTE(v18) = 1;
        TdrCollectDbgInfoStage1(*(_QWORD *)(v4 + 3248), v18, 0LL, 0LL);
      }
    }
  }
  v19 = *((unsigned __int16 *)a1 + 2);
  v20 = *((_DWORD *)a1 + 127) + 1;
  v104.LastAbortedFenceId = 0;
  *((_DWORD *)a1 + 127) = v20;
  v21 = *(_QWORD *)(v4 + 688);
  v22 = v21 + 8 * v19;
  v23 = (unsigned int)v19 < *(_DWORD *)(v4 + 760);
  if ( (unsigned int)v19 >= *(_DWORD *)(v4 + 760) )
  {
    v22 = *(_QWORD *)(v4 + 688);
  }
  v104.EngineOrdinal = *(unsigned __int16 *)(*(_QWORD *)v22 + 6LL);
  if ( v23 )
  {
    v21 += 8 * v19;
  }
  v104.NodeOrdinal = *(unsigned __int16 *)(*(_QWORD *)v21 + 8LL);
  if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
  {
    v27 = *(_QWORD *)(v4 + 16);
    v87 = *((_QWORD *)a1 + 12);
    v100 = *((_QWORD *)a1 + 8);
    v88 = *((_QWORD *)a1 + 21);
    v72 = v26;
    v73 = v25;
    v86 = v7;
    v89 = *(unsigned __int16 **)(v27 + 1976);
    v90 = *(_QWORD *)(v27 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v27,
      byte_14007673D,
      v24,
      v25,
      (__int64)&v90,
      &v89,
      (__int64)&v88,
      (__int64)&v100,
      (__int64)&v87,
      (__int64)&v86,
      (__int64)&v73,
      (__int64)&v72);
  }
  v28 = ADAPTER_RENDER::DdiResetEngine(*(ADAPTER_RENDER **)(v4 + 8), &v104);
  if ( v28 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    *((_DWORD *)a1 + 4) = 2;
  }
  BYTE5(v6[7].QuadPart) = 1;
  v6[7].LowPart = v28;
  if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
  {
    v31 = *(_QWORD *)(v4 + 16);
    v74 = *((_DWORD *)a1 + 127);
    LastAbortedFenceId = v104.LastAbortedFenceId;
    v75 = v28;
    v91 = v7;
    v92 = *(unsigned __int16 **)(v31 + 1976);
    v93 = *(_QWORD *)(v31 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v31,
      byte_1400766C3,
      v29,
      v30,
      (__int64)&v93,
      &v92,
      (__int64)&v91,
      (__int64)&LastAbortedFenceId,
      (__int64)&v75,
      (__int64)&v74);
  }
  v32 = v104.LastAbortedFenceId;
  v6[5].QuadPart = v104.LastAbortedFenceId;
  BYTE4(v6[7].QuadPart) = v9;
  if ( v9 )
  {
    v33 = v83;
    if ( (unsigned __int64)v84 >= (unsigned __int64)v83
      && (_QWORD)v84 - (_QWORD)v83 <= 0x7FFFFFFFuLL
      && (int)(v83 - v32) <= 0
      && (int)(v84 - v32) >= 0 )
    {
      if ( (unsigned int)v83 > v32 )
      {
        v33 = v84;
      }
      *((_QWORD *)&v84 + 1) = v33 & 0xFFFFFFFF00000000uLL | v32;
      goto LABEL_46;
    }
    v34 = *(_QWORD *)(v4 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 10LL, v32, v83, v34);
    WdLogGlobalForLineNumber = 906;
  }
  *((_QWORD *)&v84 + 1) = v84;
LABEL_46:
  if ( v7 )
  {
    *(_DWORD *)(v7 + 2816) = v28;
  }
LABEL_48:
  v35 = 0LL;
  v68 = 0;
  v81 = 0LL;
  if ( *(struct _VIDSCH_NODE **)v10 == a1 )
  {
    v35 = *((_QWORD *)a1 + *((unsigned int *)a1 + 396) + 199);
    if ( v35 )
    {
      v36 = *(_QWORD *)(*(_QWORD *)(v35 + 104) + 40LL);
      if ( v36 )
      {
        v37 = 0LL;
        if ( *(_QWORD *)(v36 + 8) )
        {
          v37 = *(_QWORD *)(v35 + 104);
        }
        v81 = v37;
      }
    }
  }
  VidSchiMarkDevicesInError((__int64 *)&v82, &v68, &v81);
  if ( v7 )
  {
    v38 = v81;
    if ( v81 )
    {
      v39 = *(_QWORD **)(v81 + 40);
      v40 = v39[1];
      if ( v40 )
      {
        v41 = (_BYTE *)(v7 + 2821);
        *(_QWORD *)(v7 + 2808) = *(_QWORD *)(v40 + 56);
        v42 = v39[331];
        if ( !v42 )
        {
          goto LABEL_65;
        }
        v43 = 15LL;
        v44 = (_BYTE *)(v7 + 2821);
        v45 = v42 - (_QWORD)v41;
        do
        {
          if ( v43 == -2147483631 )
          {
            break;
          }
          v46 = v44[v45];
          if ( !v46 )
          {
            break;
          }
          *v44++ = v46;
          --v43;
        }
        while ( v43 );
        v47 = v44 - 1;
        if ( v43 )
        {
          v47 = v44;
        }
        *v47 = 0;
        if ( !v43 )
        {
LABEL_65:
          *v41 = 0;
        }
        if ( v35 )
        {
          *(_DWORD *)(v7 + 2836) = *(_DWORD *)(v35 + 144);
        }
      }
      if ( !*(_BYTE *)(*(_QWORD *)(v38 + 40) + 2632LL) )
      {
        v48 = *(_DWORD *)(v38 + 48);
        if ( (v48 & 8) == 0 && (v48 & 1) == 0 )
        {
          TdrHistoryUpdate((__int64)(v39 + 5), v7);
          LOBYTE(v49) = 1;
          IsLimitExhausted = TdrHistoryIsLimitExhausted((__int64)(v39 + 5), v7, v49);
          *(_BYTE *)(v7 + 2820) = IsLimitExhausted;
          if ( IsLimitExhausted )
          {
            v51 = v39[328];
            v52 = (unsigned __int64)*(unsigned int *)(v4 + 4) >> 5;
            v53 = *(_DWORD *)(v4 + 4) & 0x1F;
            *(_DWORD *)(v51 + 4 * v52) |= 1 << (*(_BYTE *)(v4 + 4) & 0x1F);
            if ( (byte_140082201 & 1) != 0 )
            {
              McTemplateK0dp_EtwWriteTransfer(v53, v51, v52, *(_DWORD *)(v4 + 4), *(_QWORD *)(v7 + 2808));
            }
          }
        }
      }
    }
    TdrUpdateDbgReport(v7, 0LL);
    TdrCollectDbgInfoStage2(v7);
    v56 = (char *)a1 + 2164;
    if ( *((_BYTE *)a1 + 2164) )
    {
      v57 = *((_DWORD *)a1 + 545);
    }
    else
    {
      v57 = *(_DWORD *)(v7 + 2836);
      v56 = (char *)(v7 + 2821);
    }
    v71 = v57;
    if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
    {
      v77 = *(unsigned __int8 *)(v7 + 2820);
      v59 = *(_QWORD **)(v4 + 16);
      v78 = *((_DWORD *)a1 + 539);
      v95 = *(_QWORD *)(v7 + 2808);
      v79 = *((_DWORD *)a1 + 127);
      v96 = v7;
      v80 = v58;
      v97 = (void *)v59[246];
      v98 = (unsigned __int16 *)v59[247];
      v99 = *(_QWORD *)((char *)v59 + 412);
      v70 = 4;
      v94 = v56;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v59,
        byte_1400765F0,
        (__int64)v55,
        v58,
        (__int64)&v70,
        (__int64)&v99,
        &v98,
        &v97,
        (__int64)&v80,
        (__int64)&v96,
        (__int64)&v79,
        (__int64)&v95,
        &v94,
        (__int64)&v78,
        (__int64)&v77);
    }
    v60 = v68;
    if ( !v9 || v68 )
    {
      v55 = (_BYTE *)(v4 + 3269);
      if ( !v56 )
      {
        goto LABEL_90;
      }
      v61 = (_BYTE *)(v4 + 3269);
      v62 = v56 - v55;
      v54 = 15LL;
      do
      {
        if ( v54 == -2147483631 )
        {
          break;
        }
        v63 = v61[v62];
        if ( !v63 )
        {
          break;
        }
        *v61++ = v63;
        --v54;
      }
      while ( v54 );
      v64 = v61 - 1;
      if ( v54 )
      {
        v64 = v61;
      }
      *v64 = 0;
      if ( !v54 )
      {
LABEL_90:
        *v55 = 0;
      }
      *(_DWORD *)(v4 + 3284) = v71;
    }
    LOBYTE(v55) = 1;
    LOBYTE(v54) = 1;
    TdrCompleteRecoveryContext(v7, v54, (__int64)v55);
    *(_QWORD *)(v4 + 3248) = 0LL;
  }
  else
  {
    v60 = v68;
  }
  if ( v9 )
  {
    v65 = DWORD2(v84);
    *((_QWORD *)a1 + 55) = 0LL;
    *((_DWORD *)a1 + 124) = 0;
    VidSchiCompletePendingCommandInNodeHwQueue((__int64)a1, v65, 0);
    v66 = *((_QWORD *)&v84 + 1);
    *((_QWORD *)a1 + 8) = *((_QWORD *)&v84 + 1);
    *((_QWORD *)a1 + 9) = v66;
    if ( v60 )
    {
      v9 = 0;
    }
    else
    {
      *((_DWORD *)a1 + 545) = 0;
      *((_BYTE *)a1 + 2164) = 0;
    }
  }
  RtlClearBitEx((PRTL_BITMAP_EX)(v4 + 640), *((unsigned __int16 *)a1 + 2));
  *((_DWORD *)a1 + 4) = 0;
  result = v9;
  BYTE4(v6[7].QuadPart) = v9;
  BYTE6(v6[7].QuadPart) = v60;
  v6[5] = *(LARGE_INTEGER *)((char *)&v84 + 8);
  return result;
}
