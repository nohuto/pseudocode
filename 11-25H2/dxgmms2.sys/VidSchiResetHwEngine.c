/*
 * XREFs of VidSchiResetHwEngine
 * Callers:
 *     VidSchiResetEngines
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U5@U2@U?$_tlgWrapSz@D@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@474AEBU?$_tlgWrapSz@D@@77@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3333AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@3AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCollectTdrPayloadEnginePageFault@@YAXPEAU_VIDSCH_NODE@@PEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     ?VidSchiDecrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@H@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
bool __fastcall VidSchiResetHwEngine(struct _VIDSCH_NODE *a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v5; // r13
  LARGE_INTEGER PerformanceCounter; // rsi
  _DWORD *v7; // r14
  __int64 v8; // rsi
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  struct _TDR_DEBUG_PROCESS_DEBUG_BLOB_STATE *ProcessDebugBlobState; // rax
  bool v14; // zf
  __int64 v15; // rdx
  struct _VIDSCH_NODE *v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // r10d
  __int64 v24; // rcx
  int v25; // eax
  int v26; // r12d
  bool v27; // r15
  struct _VIDSCH_NODE *i; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  _BYTE *v36; // r8
  char *v37; // r15
  int v38; // r13d
  __int64 v39; // r9
  __int64 v40; // r9
  _QWORD *v41; // rcx
  _BYTE *v42; // rcx
  __int64 v43; // r15
  char v44; // al
  _BYTE *v45; // rax
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rax
  bool v49; // cf
  int v50; // eax
  bool result; // al
  int v52; // [rsp+80h] [rbp-80h] BYREF
  int v53; // [rsp+84h] [rbp-7Ch] BYREF
  int v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+8Ch] [rbp-74h] BYREF
  int v56; // [rsp+90h] [rbp-70h] BYREF
  int v57; // [rsp+94h] [rbp-6Ch] BYREF
  int v58; // [rsp+98h] [rbp-68h] BYREF
  int v59; // [rsp+9Ch] [rbp-64h] BYREF
  int v60; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v61[2]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v62[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _VIDSCH_NODE *v63; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v67; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v70; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v71; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v72; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v73; // [rsp+108h] [rbp+8h] BYREF
  __int64 v74; // [rsp+110h] [rbp+10h] BYREF
  void *v75; // [rsp+118h] [rbp+18h] BYREF
  __int64 v76; // [rsp+120h] [rbp+20h] BYREF
  __int64 v77; // [rsp+128h] [rbp+28h] BYREF
  void *v78; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v79; // [rsp+138h] [rbp+38h] BYREF
  __int64 v80; // [rsp+140h] [rbp+40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v82[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v83; // [rsp+180h] [rbp+80h]
  _BYTE v84[40]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v85[96]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v86; // [rsp+220h] [rbp+120h] BYREF
  bool v87; // [rsp+230h] [rbp+130h]
  __int16 v88; // [rsp+238h] [rbp+138h] BYREF

  v2 = *((_QWORD *)a1 + 3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = (unsigned __int64 *)(v2 + 1984);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 1984), &LockHandle);
  v64.QuadPart = 0LL;
  v65 = 0LL;
  v63 = a1;
  v86 = 0;
  DpSynchronizeExecution(
    *(_QWORD *)(v2 + 24),
    (__int64)VidSchiSetHwNodeResettingStateAtISR,
    (__int64)&v63,
    *(unsigned int *)(v2 + 32),
    (__int64)&v86);
  PerformanceCounter = v64;
  v7 = (_DWORD *)(*((_QWORD *)a1 + 23) + 112LL * *((unsigned int *)a1 + 49));
  memset(v7, 0, 0x70uLL);
  *((_DWORD *)a1 + 49) = (*((_DWORD *)a1 + 49) + 1) & (*((_DWORD *)a1 + 48) - 1);
  if ( !PerformanceCounter.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  *((LARGE_INTEGER *)v7 + 1) = PerformanceCounter;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *v7 = 10;
  v8 = 0LL;
  *(_QWORD *)(v7 + 9) = v65;
  if ( *(struct _VIDSCH_NODE **)(v2 + 3256) == a1 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    *(_QWORD *)(v2 + 3248) = RecoveryContext;
    v8 = (__int64)RecoveryContext;
    if ( RecoveryContext )
    {
      *((_BYTE *)RecoveryContext + 2921) = 1;
      if ( !*((_DWORD *)a1 + 539) || (v10 = 12, *((_BYTE *)a1 + 2154)) )
      {
        v10 = 6;
      }
      *(_DWORD *)(v8 + 16) = v10;
      *(_QWORD *)(v8 + 8) = v2 + 3244;
      *(_QWORD *)(v8 + 2800) = a2;
      v11 = *(_QWORD *)(v2 + 16);
      *(_QWORD *)(v8 + 32) = v11;
      _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24));
      v12 = *(_QWORD *)(v8 + 32);
      *(_QWORD *)(v8 + 40) = -1LL;
      *(_DWORD *)(v8 + 144) = 69639;
      *(_DWORD *)(v8 + 148) = DpiGetDriverVersion(*(_QWORD *)(v12 + 216));
      *(_DWORD *)(v8 + 56) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 3256) + 4LL);
      *(_QWORD *)(v8 + 104) = DXGADAPTER::GetDbgOwnerTag(*(DXGADAPTER **)(v8 + 32));
      ProcessDebugBlobState = TdrCreateProcessDebugBlobState();
      v14 = *(_DWORD *)(v8 + 16) == 6;
      *(_QWORD *)(v8 + 2928) = ProcessDebugBlobState;
      if ( v14 )
      {
        memset(v82, 0, sizeof(v82));
        v83 = 0LL;
        VidSchiCollectTdrPayloadEngineTimeout(a1, (struct _DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT *)v82);
        LOBYTE(v15) = 1;
        TdrCollectDbgInfoStage1(*(_QWORD *)(v2 + 3248), v15, 40LL, (__int64)v82);
        AcquireSpinLock::AcquireSpinLock(
          (AcquireSpinLock *)v84,
          (unsigned __int64 *)(*((_QWORD *)a1 + 3) + 1984LL),
          1,
          0);
        v16 = (struct _VIDSCH_NODE *)*((_QWORD *)a1 + 215);
        if ( v16 != (struct _VIDSCH_NODE *)((char *)a1 + 1720) )
        {
          do
          {
            if ( *((_BYTE *)v16 + 32) )
            {
              VidSchiDecrementHwContextReference((unsigned int *)v16 - 70, 1);
              *((_BYTE *)v16 + 32) = 0;
            }
            else
            {
              WdLogSingleEntry1(3LL, (__int64)v16 - 280);
              WdLogGlobalForLineNumber = 9009;
            }
            v16 = *(struct _VIDSCH_NODE **)v16;
          }
          while ( v16 != (struct _VIDSCH_NODE *)((char *)a1 + 1720) );
          v5 = (unsigned __int64 *)(v2 + 1984);
        }
        AcquireSpinLock::Release((AcquireSpinLock *)v84);
      }
      else
      {
        VidSchiCollectTdrPayloadEnginePageFault(a1, (struct _TDR_RECOVERY_CONTEXT *)v8);
        LOBYTE(v17) = 1;
        TdrCollectDbgInfoStage1(*(_QWORD *)(v2 + 3248), v17, 0LL, 0LL);
      }
    }
  }
  v18 = *((unsigned __int16 *)a1 + 2);
  ++*((_DWORD *)a1 + 127);
  v19 = *(_QWORD *)(v2 + 688);
  if ( (unsigned int)v18 < *(_DWORD *)(v2 + 760) )
  {
    v19 += 8 * v18;
  }
  v61[1] = *(unsigned __int16 *)(*(_QWORD *)v19 + 6LL);
  v20 = *(_QWORD *)(v2 + 688);
  if ( (unsigned int)v18 < *(_DWORD *)(v2 + 760) )
  {
    v20 += 8 * v18;
  }
  v61[0] = *(unsigned __int16 *)(*(_QWORD *)v20 + 8LL);
  if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
  {
    v24 = *(_QWORD *)(v2 + 16);
    v67 = *((_QWORD *)a1 + 12);
    v68 = *((_QWORD *)a1 + 8);
    v69 = *((_QWORD *)a1 + 21);
    v52 = v23;
    v53 = v22;
    v66 = v8;
    v70 = *(unsigned __int16 **)(v24 + 1976);
    v71 = *(_QWORD *)(v24 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v24,
      byte_14007673D,
      v21,
      v22,
      (__int64)&v71,
      &v70,
      (__int64)&v69,
      (__int64)&v68,
      (__int64)&v67,
      (__int64)&v66,
      (__int64)&v53,
      (__int64)&v52);
  }
  *((_QWORD *)a1 + 223) = v8;
  *((_QWORD *)a1 + 222) = v7 + 4;
  v25 = ((__int64 (__fastcall *)(_QWORD, _DWORD *))DxgCoreInterface[42])(*(_QWORD *)(v2 + 8), v61);
  *((_QWORD *)a1 + 222) = 0LL;
  v26 = v25;
  *((_QWORD *)a1 + 223) = 0LL;
  v27 = v25 == 0;
  v87 = v25 == 0;
  KeFlushQueuedDpcs();
  if ( !v26 )
  {
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v85, v5, 1, 0);
    for ( i = (struct _VIDSCH_NODE *)*((_QWORD *)a1 + 215); ; i = *(struct _VIDSCH_NODE **)i )
    {
      if ( i == (struct _VIDSCH_NODE *)((char *)a1 + 1720) )
      {
        *((_DWORD *)a1 + 4) = 2;
        AcquireSpinLock::Release((AcquireSpinLock *)v85);
        goto LABEL_30;
      }
      v29 = *((_QWORD *)i - 5);
      v30 = *((_QWORD *)i - 6);
      if ( v29 != v30 )
      {
        break;
      }
    }
    v39 = *(_QWORD *)(v2 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 40960LL, v39, v29, v30);
    WdLogGlobalForLineNumber = 906;
    goto LABEL_37;
  }
LABEL_30:
  *((_BYTE *)v7 + 53) = 1;
  v7[11] = v26;
  if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
  {
    v33 = *(_QWORD *)(v2 + 16);
    v34 = *((_DWORD *)a1 + 127);
    v56 = 0;
    v54 = v34;
    v55 = v26;
    v72 = v8;
    v73 = *(unsigned __int16 **)(v33 + 1976);
    v74 = *(_QWORD *)(v33 + 412);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v33,
      byte_1400766C3,
      v31,
      v32,
      (__int64)&v74,
      &v73,
      (__int64)&v72,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54);
  }
  if ( v8 )
  {
    *(_DWORD *)(v8 + 2816) = v26;
    TdrUpdateDbgReport(v8, 0LL);
    TdrCollectDbgInfoStage2(v8);
    v37 = (char *)a1 + 2164;
    if ( *((_BYTE *)a1 + 2164) )
    {
      v38 = *((_DWORD *)a1 + 545);
      goto LABEL_38;
    }
LABEL_37:
    v38 = *(_DWORD *)(v8 + 2836);
    v37 = (char *)(v8 + 2821);
LABEL_38:
    if ( (unsigned int)dword_140082048 > 5 && tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
    {
      v57 = *(unsigned __int8 *)(v8 + 2820);
      v41 = *(_QWORD **)(v2 + 16);
      v58 = *((_DWORD *)a1 + 539);
      v76 = *(_QWORD *)(v8 + 2808);
      v59 = *((_DWORD *)a1 + 127);
      v77 = v8;
      v60 = v38;
      v78 = (void *)v41[246];
      v79 = (unsigned __int16 *)v41[247];
      v80 = *(_QWORD *)((char *)v41 + 412);
      v88 = 4;
      v75 = v37;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v41,
        byte_1400765F0,
        (__int64)v36,
        v40,
        (__int64)&v88,
        (__int64)&v80,
        &v79,
        &v78,
        (__int64)&v60,
        (__int64)&v77,
        (__int64)&v59,
        (__int64)&v76,
        &v75,
        (__int64)&v58,
        (__int64)&v57);
    }
    if ( v26 )
    {
      v36 = (_BYTE *)(v2 + 3269);
      if ( !v37 )
      {
        goto LABEL_50;
      }
      v35 = 15LL;
      v42 = (_BYTE *)(v2 + 3269);
      v43 = v37 - v36;
      do
      {
        if ( v35 == -2147483631 )
        {
          break;
        }
        v44 = v42[v43];
        if ( !v44 )
        {
          break;
        }
        *v42++ = v44;
        --v35;
      }
      while ( v35 );
      v45 = v42 - 1;
      if ( v35 )
      {
        v45 = v42;
      }
      *v45 = 0;
      if ( !v35 )
      {
LABEL_50:
        *v36 = 0;
      }
      *(_DWORD *)(v2 + 3284) = v38;
    }
    LOBYTE(v36) = 1;
    LOBYTE(v35) = 1;
    TdrCompleteRecoveryContext(v8, v35, (__int64)v36);
    *(_QWORD *)(v2 + 3248) = 0LL;
    v27 = v87;
  }
  if ( !v26 )
  {
    *((_DWORD *)a1 + 110) = 0;
    *((_DWORD *)a1 + 111) = 0;
    *((_DWORD *)a1 + 124) = 0;
  }
  RtlClearBitEx((PRTL_BITMAP_EX)(v2 + 640), *((unsigned __int16 *)a1 + 2));
  *((_DWORD *)a1 + 4) = 0;
  if ( !v26 )
  {
    v46 = *((unsigned __int16 *)a1 + 2);
    v47 = *(_QWORD *)(v2 + 688);
    v48 = v47 + 8 * v46;
    v49 = (unsigned int)v46 < *(_DWORD *)(v2 + 760);
    if ( (unsigned int)v46 >= *(_DWORD *)(v2 + 760) )
    {
      v48 = *(_QWORD *)(v2 + 688);
    }
    v62[1] = *(unsigned __int16 *)(*(_QWORD *)v48 + 6LL);
    if ( v49 )
    {
      v47 += 8 * v46;
    }
    v62[0] = *(unsigned __int16 *)(*(_QWORD *)v47 + 8LL);
    v50 = ((__int64 (__fastcall *)(_QWORD, _DWORD *))DxgCoreInterface[43])(*(_QWORD *)(v2 + 8), v62);
    *((_BYTE *)v7 + 54) = 1;
    v7[12] = v50;
    v27 = v50 == 0;
  }
  result = v27;
  *((_BYTE *)v7 + 52) = v27;
  return result;
}
