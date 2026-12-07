/*
 * XREFs of VidSchiSendToExecutionQueue
 * Callers:
 *     VidSchiSendToExecutionQueueWithWait
 * Callees:
 *     ?ValidateMockDriverState@DXGADAPTER@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0piixqq_EtwWriteTransfer
 *     memset
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiFillSubmitCommandData
 *     VidSchiFillSubmitCommandDataVirtual
 *     VidSchiProfilePerformanceTick
 *     VidSchIsVSyncEnabled
 *     VidSchiUpdateContextStatus
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiSendToExecutionQueue(__int64 a1, char a2)
{
  struct _VIDSCH_DEVICE *v2; // r13
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r14
  _BYTE *v9; // rbx
  const char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  _BYTE *v14; // rax
  char v15; // al
  int v16; // ecx
  KIRQL v17; // r12
  __int64 v18; // rbx
  LARGE_INTEGER PerformanceCounter; // rdx
  LARGE_INTEGER v20; // r14
  __int64 v21; // rax
  __int64 v22; // rcx
  LARGE_INTEGER *v23; // rax
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  signed __int32 v33; // r14d
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  char v38; // r14
  int v39; // eax
  __int64 v40; // rax
  bool v41; // al
  char v42; // r8
  __int64 v43; // rcx
  const char *ProcessImageFileName; // rax
  unsigned int j; // r12d
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int v48; // r8d
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  struct _VIDSCH_DEVICE *v58; // r9
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned int v64; // r14d
  unsigned int i; // r8d
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // [rsp+38h] [rbp-C8h]
  KIRQL v71; // [rsp+50h] [rbp-B0h]
  char v72; // [rsp+51h] [rbp-AFh] BYREF
  char v73; // [rsp+52h] [rbp-AEh]
  int v74; // [rsp+54h] [rbp-ACh]
  LARGE_INTEGER *v75; // [rsp+58h] [rbp-A8h]
  struct _VIDSCH_DEVICE *v76; // [rsp+60h] [rbp-A0h]
  __int64 v77; // [rsp+68h] [rbp-98h]
  _DWORD v78[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v79; // [rsp+78h] [rbp-88h]
  __int64 v80; // [rsp+80h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  __int128 v82; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v83; // [rsp+B0h] [rbp-50h]
  __int128 v84; // [rsp+C0h] [rbp-40h]
  __int128 v85; // [rsp+D0h] [rbp-30h]
  __int128 v86; // [rsp+E0h] [rbp-20h]
  __int128 v87; // [rsp+F0h] [rbp-10h]
  _QWORD v88[16]; // [rsp+100h] [rbp+0h] BYREF

  v2 = *(struct _VIDSCH_DEVICE **)(a1 + 48);
  v73 = a2;
  v4 = *((_QWORD *)v2 + 13);
  v5 = *((_QWORD *)v2 + 12);
  v76 = (struct _VIDSCH_DEVICE *)v4;
  v6 = *(_QWORD *)(v5 + 24);
  v77 = *(_QWORD *)(v4 + 40);
  v82 = 0LL;
  v74 = 0;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v7 = 56LL * *(unsigned int *)(v5 + 512);
  LODWORD(v75) = *(_DWORD *)(v5 + 512);
  v8 = v5 + v7;
  v9 = (_BYTE *)(v8 + 528);
  if ( v4 == *(_QWORD *)(*(_QWORD *)(v4 + 32) + 256LL) )
  {
    v10 = "System";
  }
  else
  {
    v43 = *(_QWORD *)(v4 + 40);
    if ( v43 && *(_QWORD *)(v43 + 8) )
    {
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(*(_QWORD *)(v43 + 2656));
      v10 = ProcessImageFileName;
      if ( !ProcessImageFileName || !*ProcessImageFileName )
      {
        *v9 = 0;
        goto LABEL_10;
      }
    }
    else
    {
      v10 = "Unknown";
    }
  }
  v11 = 16LL;
  v12 = v10 - v9;
  do
  {
    if ( v11 == -2147483630 )
    {
      break;
    }
    v13 = v9[v12];
    if ( !v13 )
    {
      break;
    }
    *v9++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v9 - 1;
  if ( v11 )
  {
    v14 = v9;
  }
  *v14 = 0;
LABEL_10:
  v15 = (_BYTE)v75 + 1;
  *(_OWORD *)(v8 + 544) = *(_OWORD *)(a1 + 72);
  *(_OWORD *)(v8 + 560) = *(_OWORD *)(a1 + 88);
  *(_QWORD *)(v8 + 576) = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(v5 + 512) = v15 & 0xF;
  v16 = *(_DWORD *)(a1 + 92);
  if ( (v16 & 4) != 0 )
  {
    v60 = *(_QWORD *)(a1 + 56);
    if ( (*(_DWORD *)(v60 + 72) & 0x4000) != 0
      && ((*(_DWORD *)(v4 + 48) & 2) != 0 || *(int *)(v60 + 872) >= 4 || *(_BYTE *)(v6 + 156)) )
    {
      *(_DWORD *)(a1 + 92) = v16 | 0x200;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 868));
      VidSchIsVSyncEnabled((struct _VIDSCH_GLOBAL *)v6, *(_DWORD *)(*(_QWORD *)(a1 + 56) + 168LL));
    }
  }
  v71 = KfRaiseIrql(2u);
  v17 = v71;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 1984), &LockHandle);
  v18 = *(_QWORD *)(a1 + 56);
  if ( v18 && (*(_DWORD *)(v18 + 64) & 0x80u) != 0 )
  {
    goto LABEL_103;
  }
  while ( 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 3028));
    *(_QWORD *)(a1 + 80) = SharedUserData.TickCountQuad;
    *(_DWORD *)(a1 + 72) = 9;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 784));
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v20 = PerformanceCounter;
    v18 = *(_QWORD *)(v5 + 184) + 112LL * *(unsigned int *)(v5 + 196);
    *(_OWORD *)v18 = 0LL;
    *(_OWORD *)(v18 + 16) = 0LL;
    *(_OWORD *)(v18 + 32) = 0LL;
    *(_OWORD *)(v18 + 48) = 0LL;
    *(_OWORD *)(v18 + 64) = 0LL;
    *(_OWORD *)(v18 + 80) = 0LL;
    *(_OWORD *)(v18 + 96) = 0LL;
    *(_DWORD *)(v5 + 196) = (*(_DWORD *)(v5 + 196) + 1) & (*(_DWORD *)(v5 + 192) - 1);
    if ( !PerformanceCounter.QuadPart )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    *(LARGE_INTEGER *)(v18 + 8) = PerformanceCounter;
    if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 3024)) == 1 )
    {
      v21 = *((unsigned int *)v2 + 103);
      v22 = gulPriorityToYieldPriorityBand[v21];
      if ( gulPriorityToYieldPriorityBand[v21] )
      {
        v23 = (LARGE_INTEGER *)(v5 + 2064 + 8 * v22);
        do
        {
          if ( v23[-4].QuadPart )
          {
            *v23 = v20;
          }
          --v23;
          --v22;
        }
        while ( v22 );
      }
    }
    if ( _InterlockedIncrement((volatile signed __int32 *)v2 + 199) == 1 )
    {
      if ( v76 == *(struct _VIDSCH_DEVICE **)(v6 + 256) )
      {
        VidSchiUpdateContextStatus((__int64)v2, 1, 6808LL);
      }
      *((_DWORD *)v2 + 48) |= 2u;
      v40 = *((unsigned int *)v2 + 103);
      if ( ++*(_DWORD *)(v5 + 4 * v40 + 1904) == 1 )
      {
        *(_DWORD *)(v5 + 1900) |= 1 << *((_DWORD *)v2 + 103);
      }
      v74 = 1;
    }
    if ( *(_DWORD *)(a1 + 88) == 3 )
    {
      break;
    }
    v24 = *(_QWORD *)(a1 + 56);
    LOBYTE(v25) = 0;
    if ( !v24 )
    {
      goto LABEL_28;
    }
    VidSchiProfilePerformanceTick(6LL, v6, 0LL, 0LL, 0LL, v24, 0LL, 0LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL) = SharedUserData.TickCountQuad;
    *(_DWORD *)(*(_QWORD *)(a1 + 56) + 52LL) = 9;
    if ( (*(_DWORD *)(a1 + 92) & 0x10) == 0
      || (v61 = *(_QWORD *)(a1 + 56),
          v62 = *(unsigned int *)(v61 + 168),
          v63 = *(int *)(*(_QWORD *)(v6 + 8 * v62 + 3432) + 4LL),
          (((_DWORD)v63 - 3) & 0xFFFFFFFD) != 0) )
    {
      v26 = *(_QWORD *)(a1 + 56);
      v27 = *(_QWORD *)(v26 + 88);
      v28 = *(_QWORD *)(v27 + 168);
      if ( v28 )
      {
        v29 = *(_QWORD *)(v26 + 112);
        if ( v29 <= v28 )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 1792LL, v29, v28, 0LL);
          WdLogGlobalForLineNumber = 906;
          goto LABEL_108;
        }
      }
      *(_QWORD *)(v27 + 160) = *(_QWORD *)(v26 + 112);
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 64LL) |= 8u;
LABEL_28:
      if ( (*(_DWORD *)(a1 + 92) & 0x2000) != 0 )
      {
        VidSchiFillSubmitCommandDataVirtual(a1, (__int64)&v82);
      }
      else
      {
        VidSchiFillSubmitCommandData(a1, &v82);
      }
      _InterlockedExchange64((volatile __int64 *)(v5 + 152), *(_QWORD *)(a1 + 104));
      v30 = *(_QWORD *)(a1 + 56);
      if ( v30 )
      {
        v31 = *(_QWORD *)(v30 + 112);
      }
      else
      {
        v31 = 0LL;
      }
      WdLogSingleEntry5(4LL, a1, *(_QWORD *)(a1 + 104), v30, *(int *)(a1 + 88), v31);
      WdLogGlobalForLineNumber = 7019;
      goto LABEL_33;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 3072LL, v61, v62, v63);
    WdLogGlobalForLineNumber = 906;
LABEL_103:
    v64 = *(_DWORD *)(v18 + 952);
    memset(v88, 0, sizeof(v88));
    for ( i = 0; i < v64; v88[v66] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 8 * v66 + 960) + 96LL) + 48LL) )
    {
      if ( i >= 0x10 )
      {
        break;
      }
      v66 = i++;
    }
    v78[0] = v64;
    v78[1] = 0;
    v79 = v88;
    v67 = *(_QWORD *)(v6 + 16);
    v80 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v2 + 13) + 40LL) + 8LL);
    DXGADAPTER::ValidateMockDriverState(v67, 1LL, (__int64)v78);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 3036));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 3040));
  for ( j = *(_DWORD *)(v5 + 1584); j != *(_DWORD *)(v5 + 1576); j = ((_BYTE)j + 1) & 0xF )
  {
    v59 = *(_QWORD *)(v5 + 8LL * j + 1592);
    v75 = (LARGE_INTEGER *)v59;
    if ( (*(_DWORD *)(v59 + 192) & 8) == 0 )
    {
      VidSchiUpdateContextStatus(v59, 2, 6869LL);
      if ( j == *(_DWORD *)(v5 + 1584) && !v75[64].QuadPart )
      {
        v75[64] = v20;
      }
    }
  }
  *(_QWORD *)(v5 + 392) = SharedUserData.TickCountQuad;
  KeResetEvent((PRKEVENT)(v5 + 352));
  v46 = *(_QWORD *)(v6 + 688);
  v47 = 8LL * *(unsigned __int16 *)(v5 + 4);
  v48 = *(unsigned __int16 *)(v5 + 4);
  if ( v48 < *(_DWORD *)(v6 + 760) )
  {
    v46 += v47;
  }
  ++*(_QWORD *)(*(_QWORD *)v46 + 104LL);
  v49 = *(_QWORD *)(v6 + 688) + v47;
  if ( v48 >= *(_DWORD *)(v6 + 760) )
  {
    v49 = *(_QWORD *)(v6 + 688);
  }
  v50 = *(_QWORD *)(*(_QWORD *)v49 + 104LL);
  v51 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 104) = v50;
  v52 = *(_QWORD *)(v51 + 96);
  v53 = *(_QWORD *)(v52 + 24);
  HIDWORD(v82) = 0;
  LODWORD(v82) = v50;
  v54 = *(unsigned __int16 *)(v52 + 4);
  v55 = *(_QWORD *)(v53 + 688);
  if ( (unsigned int)v54 < *(_DWORD *)(v53 + 760) )
  {
    v55 += 8 * v54;
  }
  DWORD1(v82) = *(unsigned __int16 *)(*(_QWORD *)v55 + 8LL);
  v56 = *(unsigned __int16 *)(v52 + 4);
  v57 = *(_QWORD *)(v53 + 688);
  if ( (unsigned int)v56 < *(_DWORD *)(v53 + 760) )
  {
    v57 += 8 * v56;
  }
  DWORD2(v82) = *(unsigned __int16 *)(*(_QWORD *)v57 + 6LL);
  _InterlockedExchange((volatile __int32 *)(v5 + 160), v50);
  RtlClearBitEx((PRTL_BITMAP_EX)(v6 + 544), *(unsigned __int16 *)(v5 + 4));
  v17 = v71;
LABEL_33:
  v25 = *(unsigned int *)(v5 + 1576);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8 * v25 + 1592), (signed __int64)v2, 0LL) )
  {
    goto LABEL_34;
  }
LABEL_108:
  WdLogSingleEntry2(1LL, v6, a1);
  WdLogGlobalForLineNumber = 7048;
  DxgkLogInternalTriageEvent(v68, 0x40000LL, v69, (__int64)L"Context queue is inconsistant", v6, a1, 0LL, 0LL);
LABEL_34:
  _InterlockedExchange((volatile __int32 *)(v5 + 1576), ((_BYTE)v25 + 1) & 0xF);
  if ( v74 )
  {
    v32 = *((_QWORD *)v2 + 12);
    v72 = 0;
    DpSynchronizeExecution(
      *(_QWORD *)(*(_QWORD *)(v32 + 24) + 24LL),
      (__int64)VidSchiStartContextRunningTimeAtISR,
      (__int64)v2,
      *(unsigned int *)(*(_QWORD *)(v32 + 24) + 32LL),
      (__int64)&v72);
  }
  else if ( bTracingEnabled && (byte_140082241 & 2) != 0 )
  {
    v58 = (struct _VIDSCH_DEVICE *)*((_QWORD *)v2 + 7);
    if ( !v58 || (*((_DWORD *)v2 + 28) & 0x40) != 0 )
    {
      v58 = v2;
    }
    LODWORD(v70) = *((_DWORD *)v2 + 111);
    McTemplateK0piixqq_EtwWriteTransfer(
      (unsigned int)v70,
      *(_QWORD *)(v5 + 2144),
      *((_QWORD *)v2 + 56),
      v58,
      *((_QWORD *)v2 + 57),
      *((_QWORD *)v2 + 56),
      *(_QWORD *)(v5 + 2144),
      v70,
      3);
  }
  v33 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)v2 + 111, 1, 0);
  VidSchiProfilePerformanceTick(7LL, v6, v5, 0LL, 0LL, 0LL, a1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v35 = *(unsigned int *)(v5 + 1432);
  v36 = v35;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 1448 + 8 * v35), a1, 0LL) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 2048LL, v35, v5 + 1448 + 8 * v35, a1);
    WdLogGlobalForLineNumber = 906;
  }
  else
  {
    v2 = v76;
    v33 = 0;
    _InterlockedExchange((volatile __int32 *)(v5 + 1432), ((_BYTE)v35 + 1) & 0xF);
    if ( *(_DWORD *)(v6 + 3244) )
    {
      goto LABEL_54;
    }
    if ( !*((_BYTE *)v2 + 204) && !_InterlockedCompareExchange((volatile signed __int32 *)v2 + 50, 0, 0) )
    {
      goto LABEL_40;
    }
  }
  if ( !*(_DWORD *)(a1 + 88) )
  {
    goto LABEL_54;
  }
LABEL_40:
  v37 = *(_QWORD *)(a1 + 56);
  if ( v37 && (*(_DWORD *)(v37 + 76) & 0x80u) != 0 )
  {
LABEL_54:
    KeLowerIrql(v17);
    *(_DWORD *)v18 = 7;
    *(_QWORD *)(v18 + 16) = *(_QWORD *)(v5 + 152);
    *(_BYTE *)(v18 + 24) = *(_BYTE *)(v6 + 3268) & 1;
    *(_BYTE *)(v18 + 25) = *(_DWORD *)(v6 + 3244) != 0;
    v41 = *((_BYTE *)v2 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)v2 + 50, v33, 0);
    *(_BYTE *)(v18 + 26) = v41;
    if ( (*(_BYTE *)(v6 + 3268) & 1) != 0 )
    {
      goto LABEL_57;
    }
    goto LABEL_115;
  }
  *(_DWORD *)(a1 + 92) |= 0x20u;
  v38 = 1;
  ++*(_QWORD *)(v77 + 2840);
  if ( *(_DWORD *)(a1 + 88) == 3 )
  {
    if ( *(_BYTE *)(v6 + 49) )
    {
      KeLowerIrql(v17);
      v38 = 0;
    }
    _InterlockedExchange((volatile __int32 *)(v5 + 504), 1);
    *(_DWORD *)(v5 + 176) = v82;
    *(_DWORD *)v18 = 3;
    *(_OWORD *)(v18 + 16) = v82;
    v39 = ((__int64 (__fastcall *)(_QWORD, __int128 *, __int64, __int64))DxgCoreInterface[31])(
            *(_QWORD *)(v6 + 8),
            &v82,
            v34,
            v36);
  }
  else
  {
    *(_QWORD *)(v5 + 168) = *(_QWORD *)(a1 + 104);
    if ( (*(_DWORD *)(a1 + 92) & 0x2000) != 0 )
    {
      KeLowerIrql(v17);
      v38 = 0;
      v39 = ((__int64 (__fastcall *)(_QWORD, __int128 *))DxgCoreInterface[56])(*(_QWORD *)(v6 + 8), &v82);
      *(_DWORD *)v18 = 2;
      *(_OWORD *)(v18 + 16) = v82;
      *(_OWORD *)(v18 + 32) = v83;
      *(_OWORD *)(v18 + 48) = v84;
      *(_OWORD *)(v18 + 64) = v85;
      *(_DWORD *)(v18 + 80) = v39;
    }
    else
    {
      v39 = ((__int64 (__fastcall *)(_QWORD, __int128 *, __int64, __int64))DxgCoreInterface[30])(
              *(_QWORD *)(v6 + 8),
              &v82,
              v34,
              v36);
      *(_DWORD *)v18 = 1;
      *(_OWORD *)(v18 + 16) = v82;
      *(_OWORD *)(v18 + 32) = v83;
      *(_OWORD *)(v18 + 48) = v84;
      *(_OWORD *)(v18 + 64) = v85;
      *(_OWORD *)(v18 + 80) = v86;
      *(_OWORD *)(v18 + 96) = v87;
    }
  }
  if ( !v39 )
  {
    goto LABEL_46;
  }
  if ( !v73 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 2LL, v39, (__int64)&v82, a1);
    WdLogGlobalForLineNumber = 906;
LABEL_115:
    if ( !*(_DWORD *)(v6 + 3244) )
    {
      v42 = 1;
      goto LABEL_58;
    }
LABEL_57:
    v42 = 0;
LABEL_58:
    VidSchiCompletePendingCommandInNodeHwQueue(v5, *(_QWORD *)(v5 + 152), v42);
    return;
  }
  VidSchMarkDeviceAsError(v2, 19, 0LL);
  VidSchiCompletePendingCommandInNodeHwQueue(v5, *(_QWORD *)(v5 + 152), 1);
  *(_QWORD *)(v5 + 72) = *(_QWORD *)(v5 + 152);
LABEL_46:
  ++*(_QWORD *)(v6 + 480);
  if ( v38 )
  {
    KeLowerIrql(v17);
  }
}
