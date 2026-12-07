/*
 * XREFs of VidSchiReportHwHang
 * Callers:
 *     VidSchiCheckHwProgress
 *     VidSchiSubmitQueueCommandDirect
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     ?DdiResetEngine@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_RESETENGINE@@@Z
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     __security_check_cookie
 *     VidSchiBlockDriverCallback
 *     VidSchiCheckFlipQueueTimeout
 *     VidSchiCheckGPUTimeout
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiDecrementContextReference
 *     VidSchiIncrementContextReference
 *     VidSchiMarkTdrFaultingDevice
 *     VidSchiUnwaitAllContexts
 */

__int64 __fastcall VidSchiReportHwHang(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 result; // rax
  __int64 *v10; // r13
  __int64 v11; // r13
  signed __int64 v12; // rbx
  signed __int64 v13; // r14
  signed __int64 v14; // rsi
  signed __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  ULONG TimeIncrement; // eax
  ULONG v19; // r12d
  ULONG64 v20; // r14
  __int64 QuadPart; // r13
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  struct _VIDSCH_GLOBAL *v23; // r15
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rax
  struct _VIDSCH_CONTEXT *v27; // rdi
  __int64 v28; // r13
  __int64 v29; // rdx
  _BYTE *v30; // rcx
  char v31; // al
  _BYTE *v32; // rax
  int v33; // eax
  __int64 v34; // rax
  _BYTE *v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  _BYTE *v38; // rcx
  __int64 v39; // r9
  char v40; // al
  _BYTE *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  _BYTE *v49; // rdx
  __int64 v50; // r8
  _BYTE *v51; // rcx
  __int64 v52; // r8
  char v53; // al
  _BYTE *v54; // rax
  __int64 v55; // rax
  char IsRecoveryRequired; // al
  __int64 v57; // rdx
  unsigned int i; // ebx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rax
  bool v63; // cf
  __int64 v64; // rax
  unsigned int v65; // ebx
  __int64 v66; // r8
  signed __int32 v67[8]; // [rsp+0h] [rbp-B9h] BYREF
  int v68; // [rsp+30h] [rbp-89h]
  unsigned int v69; // [rsp+34h] [rbp-85h] BYREF
  int v70; // [rsp+38h] [rbp-81h]
  int v71; // [rsp+3Ch] [rbp-7Dh] BYREF
  unsigned int v72; // [rsp+40h] [rbp-79h] BYREF
  signed __int64 v73; // [rsp+48h] [rbp-71h]
  struct _VIDSCH_CONTEXT *v74; // [rsp+50h] [rbp-69h]
  int v75; // [rsp+58h] [rbp-61h]
  __int64 v76; // [rsp+60h] [rbp-59h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-51h] BYREF
  __int64 v78; // [rsp+70h] [rbp-49h]
  unsigned __int64 v79; // [rsp+78h] [rbp-41h] BYREF
  struct _VIDSCH_GLOBAL *v80; // [rsp+80h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-31h] BYREF
  _DXGKARG_RESETENGINE v82; // [rsp+A0h] [rbp-19h] BYREF
  PVOID BackTrace[2]; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v84; // [rsp+C0h] [rbp+7h]
  __int64 v85; // [rsp+D0h] [rbp+17h]

  v69 = -1;
  v75 = a3;
  v80 = (struct _VIDSCH_GLOBAL *)a1;
  v68 = 0;
  v74 = 0LL;
  v78 = 0LL;
  v73 = 0LL;
  v76 = 0LL;
  v71 = 0;
  v79 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v72 = 0;
  v70 = 0;
  *(_OWORD *)BackTrace = 0LL;
  v85 = 0LL;
  v84 = 0LL;
  RtlCaptureStackBackTrace(1u, 5u, BackTrace, 0LL);
  WdLogSingleEntry5(3LL, (__int64)BackTrace[0], (__int64)BackTrace[1], v84, *((__int64 *)&v84 + 1), v85);
  v8 = *(_QWORD *)(a1 + 3248);
  WdLogGlobalForLineNumber = 887;
  if ( v8 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(a1 + 16), v8);
    result = 1LL;
    WdLogGlobalForLineNumber = 895;
    return result;
  }
  if ( a3 != 1 && (unsigned int)(a3 - 9) > 2 )
  {
    if ( a3 != 2 )
    {
      if ( a3 == 3 )
      {
        KeFlushQueuedDpcs();
        if ( !(unsigned int)VidSchiCheckFlipQueueTimeout((KSPIN_LOCK *)a1, &v71, &v72, &v79, 0LL, &v69) )
        {
          return 0LL;
        }
        if ( v69 < 0x10 )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1984), &LockHandle);
          v17 = *(_QWORD *)(a1 + 8LL * v69 + 3432);
          if ( v17 )
          {
            v70 = *(_DWORD *)(v17 + 78944);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      v14 = v73;
      goto LABEL_30;
    }
    KeFlushQueuedDpcs();
    if ( *(_DWORD *)(a1 + 784) )
    {
      v10 = (__int64 *)(a1 + 3256);
      if ( a4 )
      {
        *v10 = a4;
      }
      else if ( !(unsigned int)VidSchiCheckGPUTimeout(a1, 0LL, (_QWORD *)(a1 + 3256)) )
      {
        return 0LL;
      }
      v11 = *v10;
      if ( *(_DWORD *)(v11 + 3024) )
      {
        v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 96), 0LL, 0LL);
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 120), 0LL, 0LL);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1984), &LockHandle);
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 96), 0LL, 0LL);
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 120), 0LL, 0LL);
        if ( v12 == v14 && v13 == v15 )
        {
          v76 = *(_QWORD *)(v11 + 40);
          v16 = *(_QWORD *)(v11 + 8LL * *(unsigned int *)(v11 + 1584) + 1592);
          v74 = (struct _VIDSCH_CONTEXT *)v16;
          if ( v16 )
          {
            VidSchiIncrementContextReference(v16);
            v78 = *(_QWORD *)(v16 + 104);
          }
          ++*(_DWORD *)(v11 + 508);
        }
        else
        {
          v14 = v73;
          v68 = 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v70 = 0;
        if ( !v68 )
        {
          goto LABEL_30;
        }
      }
    }
    return 0LL;
  }
  if ( !a4 )
  {
    a4 = **(_QWORD **)(a1 + 688);
  }
  *(_QWORD *)(a1 + 3256) = a4;
  v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(a4 + 96), 0LL, 0LL);
LABEL_30:
  ++*(_DWORD *)(a1 + 3264);
  v68 = 0;
  TimeIncrement = KeQueryTimeIncrement();
  PerformanceFrequency.QuadPart = 0LL;
  v19 = TimeIncrement;
  v20 = SharedUserData.TickCountQuad - a2;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  RecoveryContext = TdrCreateRecoveryContext();
  v23 = v80;
  *((_QWORD *)v80 + 406) = RecoveryContext;
  WdLogSingleEntry5(
    3LL,
    *((_QWORD *)v23 + 2),
    SharedUserData.TickCountQuad,
    v19,
    (__int64)KeGetCurrentThread(),
    (__int64)RecoveryContext);
  WdLogGlobalForLineNumber = 1121;
  WdLogSingleEntry4(
    3LL,
    *((_QWORD *)v23 + 2),
    QuadPart,
    PerformanceFrequency.QuadPart,
    *(__int64 *)&SharedUserData.SystemTime.LowPart);
  v24 = *((_QWORD *)v23 + 406);
  WdLogGlobalForLineNumber = 1123;
  if ( !v24 )
  {
    goto LABEL_97;
  }
  *(_QWORD *)(v24 + 8) = (char *)v23 + 3244;
  v25 = v75;
  *(_DWORD *)(v24 + 16) = v75;
  if ( v25 == 3 )
  {
    *(_BYTE *)(v24 + 2921) = 1;
  }
  if ( !*(_QWORD *)(v24 + 32) )
  {
    v26 = *((_QWORD *)v23 + 2);
    *(_QWORD *)(v24 + 32) = v26;
    _InterlockedIncrement64((volatile signed __int64 *)(v26 + 24));
    *(_QWORD *)(v24 + 40) = -1LL;
  }
  v27 = v74;
  ++*(_DWORD *)(*(_QWORD *)(v24 + 32) + 3264LL);
  if ( !*(_QWORD *)(v24 + 48) && v27 )
  {
    VidSchiIncrementContextReference((__int64)v27);
    *(_QWORD *)(v24 + 48) = v27;
  }
  v28 = 15LL;
  if ( v23 == (struct _VIDSCH_GLOBAL *)-3269LL )
  {
    if ( !v78 )
    {
      goto LABEL_62;
    }
    v34 = *(_QWORD *)(v78 + 40);
    if ( !v34 || !*(_QWORD *)(v34 + 8) )
    {
      goto LABEL_62;
    }
    v35 = (_BYTE *)(v24 + 2821);
    *(_QWORD *)(v24 + 2808) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v27 + 13) + 40LL) + 8LL) + 56LL);
    v36 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v27 + 13) + 40LL) + 2648LL);
    if ( !v36 )
    {
      goto LABEL_59;
    }
    v37 = 15LL;
    v38 = (_BYTE *)(v24 + 2821);
    v39 = v36 - (_QWORD)v35;
    do
    {
      if ( v37 == -2147483631 )
      {
        break;
      }
      v40 = v38[v39];
      if ( !v40 )
      {
        break;
      }
      *v38++ = v40;
      --v37;
    }
    while ( v37 );
    v41 = v38 - 1;
    if ( v37 )
    {
      v41 = v38;
    }
    *v41 = 0;
    if ( !v37 )
    {
LABEL_59:
      *v35 = 0;
    }
    v33 = *((_DWORD *)v27 + 36);
  }
  else
  {
    v29 = 15LL;
    v30 = (_BYTE *)(v24 + 2821);
    do
    {
      if ( v29 == -2147483631 )
      {
        break;
      }
      v31 = v30[(_QWORD)((char *)v23 - v24 + 448)];
      if ( !v31 )
      {
        break;
      }
      *v30++ = v31;
      --v29;
    }
    while ( v29 );
    v32 = v30 - 1;
    if ( v29 )
    {
      v32 = v30;
    }
    *v32 = 0;
    if ( !v29 )
    {
      *(_BYTE *)(v24 + 2821) = 0;
    }
    v33 = *((_DWORD *)v23 + 821);
  }
  *(_DWORD *)(v24 + 2836) = v33;
LABEL_62:
  v42 = *(_QWORD *)(v24 + 32);
  *(_DWORD *)(v24 + 144) = 69639;
  *(_DWORD *)(v24 + 148) = DpiGetDriverVersion(*(_QWORD *)(v42 + 216));
  *(_QWORD *)(v24 + 24) = v20;
  v43 = *((_QWORD *)v23 + 407);
  if ( v43 )
  {
    v44 = *(unsigned __int16 *)(v43 + 4);
  }
  else
  {
    v44 = 0;
  }
  v45 = v69;
  *(_DWORD *)(v24 + 56) = v44;
  *(_QWORD *)(v24 + 72) = v76;
  *(_DWORD *)(v24 + 88) = v71;
  *(_QWORD *)(v24 + 96) = v79;
  *(_DWORD *)(v24 + 92) = v72;
  *(_QWORD *)(v24 + 64) = v14;
  *(_DWORD *)(v24 + 80) = v45;
  if ( (_DWORD)v45 != -1 )
  {
    v46 = *((_QWORD *)v23 + v45 + 429);
    if ( v46 )
    {
      v47 = *(_QWORD *)(v46 + 16);
      if ( v47 )
      {
        v48 = *(_QWORD *)(v47 + 40);
        if ( v48 )
        {
          v49 = (_BYTE *)(v24 + 2821);
          *(_QWORD *)(v24 + 2808) = *(_QWORD *)(v48 + 2656);
          v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v23 + v45 + 429) + 16LL) + 40LL) + 2648LL);
          if ( !v50 )
          {
            goto LABEL_77;
          }
          v51 = (_BYTE *)(v24 + 2821);
          v52 = v50 - (_QWORD)v49;
          do
          {
            if ( v28 == -2147483631 )
            {
              break;
            }
            v53 = v51[v52];
            if ( !v53 )
            {
              break;
            }
            *v51++ = v53;
            --v28;
          }
          while ( v28 );
          v54 = v51 - 1;
          if ( v28 )
          {
            v54 = v51;
          }
          *v54 = 0;
          if ( !v28 )
          {
LABEL_77:
            *v49 = 0;
          }
        }
      }
    }
  }
  v55 = v70;
  *(_DWORD *)(v24 + 84) = v70;
  if ( (_DWORD)v55 )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)v23 + 2), v55);
    WdLogGlobalForLineNumber = 1232;
  }
  *(_QWORD *)(v24 + 104) = DXGADAPTER::GetDbgOwnerTag(*(DXGADAPTER **)(v24 + 32));
  IsRecoveryRequired = TdrIsRecoveryRequired(v24);
  v57 = *((_QWORD *)v23 + 2);
  if ( IsRecoveryRequired )
  {
    WdLogSingleEntry2(3LL, v57, *((_QWORD *)v23 + 406));
    WdLogGlobalForLineNumber = 1252;
    *((_DWORD *)v23 + 811) = 1;
    VidSchiBlockDriverCallback((__int64)v23);
    *((_DWORD *)v23 + 9) = 23;
    RtlClearAllBitsEx((PRTL_BITMAP_EX)v23 + 40);
    *((_BYTE *)v23 + 3268) &= ~8u;
    if ( v27 )
    {
      VidSchiMarkTdrFaultingDevice(*((_QWORD *)v27 + 13));
    }
    if ( (unsigned int)DpiGetDriverVersion(*(_QWORD *)(*((_QWORD *)v23 + 2) + 216LL)) >= 0x6002 )
    {
      for ( i = 0; i < *((_DWORD *)v23 + 19); ++i )
      {
        if ( !*((_BYTE *)v23 + 55) )
        {
          v59 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v23 + 40) + 8LL * i) + 96LL);
          if ( *(_DWORD *)(v59 + 3024) )
          {
            v60 = *(unsigned __int16 *)(v59 + 4);
            v61 = *((_QWORD *)v23 + 86);
            *(_QWORD *)&v82.NodeOrdinal = 0LL;
            v82.LastAbortedFenceId = 0;
            v62 = v61 + 8 * v60;
            v63 = (unsigned int)v60 < *((_DWORD *)v23 + 190);
            if ( (unsigned int)v60 >= *((_DWORD *)v23 + 190) )
            {
              v62 = v61;
            }
            v82.EngineOrdinal = *(unsigned __int16 *)(*(_QWORD *)v62 + 6LL);
            if ( v63 )
            {
              v61 += 8 * v60;
            }
            v82.NodeOrdinal = *(unsigned __int16 *)(*(_QWORD *)v61 + 8LL);
            if ( (int)ADAPTER_RENDER::DdiResetEngine(*((ADAPTER_RENDER **)v23 + 1), &v82) < 0 )
            {
              *((_BYTE *)v23 + 3268) |= 4u;
              break;
            }
          }
        }
      }
    }
    v64 = *((_QWORD *)v23 + 2);
    *(_BYTE *)(v64 + 3102) = 0;
    _InterlockedOr(v67, 0);
    *(_BYTE *)(v64 + 3101) = 1;
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v23 + 1) + 768LL) + 7016LL) = 1;
    VidSchiCompleteAllPendingCommand((__int64)v23);
    VidSchiUnwaitAllContexts((__int64)v23);
    VidSchiClearFlipDevice(v23, 0LL, 9, 0xFFFFFFFD, 0);
    v65 = 1;
    goto LABEL_98;
  }
  WdLogSingleEntry1(3LL, v57);
  LOBYTE(v66) = 1;
  WdLogGlobalForLineNumber = 1346;
  TdrCompleteRecoveryContext(v24, 0LL, v66);
  *((_QWORD *)v23 + 406) = 0LL;
LABEL_97:
  v65 = v68;
LABEL_98:
  if ( v74 )
  {
    VidSchiDecrementContextReference(v74, 0);
  }
  return v65;
}
