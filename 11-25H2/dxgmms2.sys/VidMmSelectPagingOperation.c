/*
 * XREFs of VidMmSelectPagingOperation
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VidMmSelectPagingOperation(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  _QWORD *v5; // r14
  __int64 v6; // rsi
  unsigned __int8 v7; // r12
  __int64 v8; // r15
  __int64 *v9; // rdi
  VIDMM_GLOBAL *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r9d
  unsigned __int8 v15; // dl
  VIDMM_GLOBAL *v16; // rdi
  __int64 *v17; // r13
  char v18; // dl
  __int64 *v19; // r8
  char v20; // cl
  __int64 v21; // rax
  __int64 v22; // r15
  char v23; // dl
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 *v27; // r13
  __int64 v28; // r15
  VIDMM_GLOBAL *v29; // rax
  __int64 *v30; // r13
  __int64 v31; // r15
  VIDMM_GLOBAL *v32; // rdi
  char v33; // dl
  __int64 *v34; // r8
  char v35; // r9
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rcx
  VIDMM_GLOBAL *v40; // rdi
  char v41; // r8
  __int64 *v42; // rdx
  char v43; // r9
  __int64 v44; // rax
  __int64 **v45; // r10
  __int64 **v46; // r10
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 **v50; // rcx
  __int64 **v51; // rcx
  __int64 **v52; // rcx
  __int64 **v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  int v62; // [rsp+50h] [rbp-78h]
  char v63[8]; // [rsp+60h] [rbp-68h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-60h]
  int v65; // [rsp+70h] [rbp-58h]
  char v66; // [rsp+D0h] [rbp+8h]
  int v67; // [rsp+D0h] [rbp+8h]
  int v68; // [rsp+D0h] [rbp+8h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 184), 0);
  v8 = a1 + 64;
  *(_QWORD *)(a1 + 192) = KeGetCurrentThread();
  if ( *(_QWORD *)(a1 + 64) == a1 + 64 )
  {
    goto LABEL_2;
  }
  v16 = *(VIDMM_GLOBAL **)a1;
  v17 = *(__int64 **)(a1 + 64);
  v66 = 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v16 + 5143, 0);
  *((_QWORD *)v16 + 5144) = KeGetCurrentThread();
  v62 = *((_DWORD *)v16 + 10296);
  *((_QWORD *)v16 + 5144) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v16 + 5143, 0);
  KeLeaveCriticalRegion();
  v18 = 0;
  v19 = v17;
  while ( 1 )
  {
    v9 = v17;
    if ( v62
      && (v55 = v17[4], *(_BYTE *)(v55 + 24))
      && *(_DWORD *)(v55 + 48) == 203
      && (**(_DWORD **)(*(_QWORD *)(v55 + 64) + 96LL) & 0x20000) != 0 )
    {
      v20 = v66;
    }
    else
    {
      v20 = 0;
      v18 = 1;
      v66 = 0;
    }
    v21 = *v17;
    if ( *v17 == v8 )
    {
      break;
    }
    if ( *(__int64 **)(v21 + 8) != v17 )
    {
      goto LABEL_64;
    }
    v45 = (__int64 **)v17[1];
    if ( *v45 != v17 )
    {
      goto LABEL_64;
    }
    *v45 = (__int64 *)v21;
    *(_QWORD *)(v21 + 8) = v45;
    v46 = *(__int64 ***)(a1 + 72);
    if ( *v46 != (__int64 *)v8 )
    {
      goto LABEL_64;
    }
    *v17 = v8;
    v17[1] = (__int64)v46;
    *v46 = v17;
    *(_QWORD *)(a1 + 72) = v17;
    if ( (__int64 *)v21 != v19 )
    {
      v17 = (__int64 *)v21;
      if ( v20 )
      {
        continue;
      }
    }
    break;
  }
  if ( !v18 )
  {
LABEL_2:
    v9 = 0LL;
  }
  else if ( v9 )
  {
    goto LABEL_49;
  }
  if ( ((*(_BYTE *)(a1 + 213) - 1) & 0xFD) != 0 )
  {
    v9 = *(__int64 **)(a1 + 32);
    v47 = a1 + 32;
    while ( v9 != (__int64 *)v47 )
    {
      if ( (v9[14] & 0x18) == 0x18 )
      {
        goto LABEL_49;
      }
      v9 = (__int64 *)*v9;
    }
    v9 = 0LL;
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v47) + 24) = *(unsigned __int8 *)(a1 + 213);
      WdLogGlobalForLineNumber = 588;
    }
    goto LABEL_52;
  }
  v10 = *(VIDMM_GLOBAL **)a1;
  v11 = *(_QWORD *)a1 + 44552LL;
  PushLock = (PULONG_PTR)v11;
  if ( v11 && *(struct _KTHREAD **)(v11 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      v48,
      262146LL,
      v49,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(PushLock, 0) )
  {
    if ( bTracingEnabled )
    {
      v14 = *((_DWORD *)PushLock + 6);
      if ( v14 != -1 && (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, v14);
      }
    }
    ExAcquirePushLockSharedEx(PushLock, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
  v65 = 1;
  if ( *((VIDMM_GLOBAL **)v10 + 5573) == (VIDMM_GLOBAL *)((char *)v10 + 44584) )
  {
    if ( *((VIDMM_GLOBAL **)v10 + 5575) == (VIDMM_GLOBAL *)((char *)v10 + 44600) )
    {
      if ( *((VIDMM_GLOBAL **)v10 + 5577) == (VIDMM_GLOBAL *)((char *)v10 + 44616) )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v10 + 3) + 3101LL) && !*(_BYTE *)(*((_QWORD *)v10 + 2) + 1025LL)
          || *((VIDMM_GLOBAL **)v10 + 5579) == (VIDMM_GLOBAL *)((char *)v10 + 44632) )
        {
          v65 = 0;
          _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
          ExReleasePushLockSharedEx(PushLock, 0);
          KeLeaveCriticalRegion();
          v6 = 0LL;
          goto LABEL_37;
        }
        v15 = 4;
      }
      else
      {
        v15 = 3;
      }
    }
    else
    {
      v15 = 2;
    }
  }
  else
  {
    v15 = 1;
  }
  v7 = 1;
  v22 = *((_QWORD *)v10 + 2 * (unsigned int)v15 + 5571) - 184LL;
  if ( !VIDMM_GLOBAL::IsTdrPending(v10) )
  {
    if ( v23 == 2 )
    {
      v58 = *(_QWORD **)(v22 + 240);
      if ( !v58 )
      {
        goto LABEL_89;
      }
      v59 = v58[28];
      if ( v59 <= *(_QWORD *)(*v58 + 4560LL) )
      {
        goto LABEL_89;
      }
      v60 = *((_QWORD *)v10 + 570) - v59;
      v61 = *(_QWORD *)v10;
      if ( v60 > *(_QWORD *)(*(_QWORD *)v10 + 128LL) )
      {
        *(_QWORD *)(v61 + 128) = v60;
        *(_BYTE *)(v61 + 214) = 8;
      }
    }
    else
    {
      if ( v23 != 3 )
      {
        goto LABEL_89;
      }
      v24 = *((_QWORD *)v10 + 570);
      v25 = *(_QWORD *)(v22 + 216);
      v26 = *(_QWORD *)v10;
      if ( v24 >= v25 )
      {
        if ( *(__int64 *)(v26 + 128) < 0 )
        {
          *(_BYTE *)(v26 + 214) = 6;
          *(_QWORD *)(v26 + 128) = 0LL;
        }
        goto LABEL_89;
      }
      v54 = v24 - v25;
      if ( v54 > *(_QWORD *)(v26 + 128) )
      {
        *(_QWORD *)(v26 + 128) = v54;
        *(_BYTE *)(v26 + 214) = 6;
      }
    }
    v22 = 0LL;
  }
LABEL_89:
  v6 = v22;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v63);
  if ( v22 && (*(_BYTE *)(v22 + 312) & 7) == 1 )
  {
    goto LABEL_52;
  }
LABEL_37:
  v27 = *(__int64 **)(a1 + 48);
  v28 = a1 + 48;
  if ( v27 == (__int64 *)(a1 + 48) )
  {
    goto LABEL_38;
  }
  v40 = *(VIDMM_GLOBAL **)a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v40 + 5143, 0);
  *((_QWORD *)v40 + 5144) = KeGetCurrentThread();
  v68 = *((_DWORD *)v40 + 10296);
  *((_QWORD *)v40 + 5144) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v40 + 5143, 0);
  KeLeaveCriticalRegion();
  v41 = 0;
  v42 = v27;
  v43 = 1;
  while ( 1 )
  {
    v9 = v42;
    if ( !v68
      || (v56 = v42[4], !*(_BYTE *)(v56 + 24))
      || *(_DWORD *)(v56 + 48) != 203
      || (**(_DWORD **)(*(_QWORD *)(v56 + 64) + 96LL) & 0x20000) == 0 )
    {
      v41 = 1;
      v43 = 0;
    }
    v44 = *v42;
    if ( *v42 == v28 )
    {
      break;
    }
    if ( *(__int64 **)(v44 + 8) != v42 )
    {
      goto LABEL_64;
    }
    v50 = (__int64 **)v42[1];
    if ( *v50 != v42 )
    {
      goto LABEL_64;
    }
    *v50 = (__int64 *)v44;
    *(_QWORD *)(v44 + 8) = v50;
    v51 = *(__int64 ***)(a1 + 56);
    if ( *v51 != (__int64 *)v28 )
    {
      goto LABEL_64;
    }
    *v42 = v28;
    v42[1] = (__int64)v51;
    *v51 = v42;
    *(_QWORD *)(a1 + 56) = v42;
    if ( (__int64 *)v44 != v27 )
    {
      v42 = (__int64 *)v44;
      if ( v43 )
      {
        continue;
      }
    }
    break;
  }
  if ( !v41 )
  {
LABEL_38:
    v9 = 0LL;
LABEL_39:
    if ( *(_BYTE *)(a1 + 215) )
    {
      v29 = *(VIDMM_GLOBAL **)a1;
      *(_BYTE *)(a1 + 215) = 0;
      *(_QWORD *)(a1 + 120) = *((_QWORD *)v29 + 570);
    }
    if ( v6 && *(_QWORD *)(*(_QWORD *)a1 + 4560LL) - *(_QWORD *)(a1 + 120) >= qword_140082538 )
    {
      goto LABEL_72;
    }
    v30 = *(__int64 **)(a1 + 32);
    v31 = a1 + 32;
    if ( v30 == (__int64 *)(a1 + 32) )
    {
      goto LABEL_53;
    }
    v32 = *(VIDMM_GLOBAL **)a1;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v32 + 5143, 0);
    *((_QWORD *)v32 + 5144) = KeGetCurrentThread();
    v67 = *((_DWORD *)v32 + 10296);
    *((_QWORD *)v32 + 5144) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v32 + 5143, 0);
    KeLeaveCriticalRegion();
    v33 = 0;
    v34 = v30;
    v35 = 1;
    while ( 1 )
    {
      v9 = v34;
      if ( !v67
        || (v57 = v34[4], !*(_BYTE *)(v57 + 24))
        || *(_DWORD *)(v57 + 48) != 203
        || (**(_DWORD **)(*(_QWORD *)(v57 + 64) + 96LL) & 0x20000) == 0 )
      {
        v33 = 1;
        v35 = 0;
      }
      v36 = *v34;
      if ( *v34 == v31 )
      {
        break;
      }
      if ( *(__int64 **)(v36 + 8) != v34 )
      {
        goto LABEL_64;
      }
      v52 = (__int64 **)v34[1];
      if ( *v52 != v34 )
      {
        goto LABEL_64;
      }
      *v52 = (__int64 *)v36;
      *(_QWORD *)(v36 + 8) = v52;
      v53 = *(__int64 ***)(a1 + 40);
      if ( *v53 != (__int64 *)v31 )
      {
        goto LABEL_64;
      }
      *v34 = v31;
      v34[1] = (__int64)v53;
      *v53 = v34;
      *(_QWORD *)(a1 + 40) = v34;
      if ( (__int64 *)v36 != v30 )
      {
        v34 = (__int64 *)v36;
        if ( v35 )
        {
          continue;
        }
      }
      break;
    }
    if ( !v33 )
    {
LABEL_53:
      *(_BYTE *)(a1 + 215) = 1;
      v9 = 0LL;
      goto LABEL_52;
    }
    if ( !v9 )
    {
LABEL_72:
      *(_BYTE *)(a1 + 215) = 1;
      goto LABEL_52;
    }
    goto LABEL_49;
  }
  if ( !v9 )
  {
    goto LABEL_39;
  }
LABEL_49:
  v5 = (_QWORD *)v9[4];
  v37 = v9 + 4;
  v6 = v9[12];
  if ( (__int64 *)v5[1] != v9 + 4 || (v38 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
  {
LABEL_64:
    __fastfail(3u);
  }
  *v37 = v38;
  *(_QWORD *)(v38 + 8) = v37;
  *v5 = 0LL;
  v5[1] = 0LL;
LABEL_52:
  *(_QWORD *)(a1 + 16) = v6;
  *(_QWORD *)(a1 + 192) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 184), 0);
  KeLeaveCriticalRegion();
  *a2 = v9;
  *a3 = v5;
  *a4 = v6;
  return v7;
}
