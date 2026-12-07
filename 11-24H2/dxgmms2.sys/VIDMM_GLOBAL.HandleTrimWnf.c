/*
 * XREFs of ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 *     ?SendWnfNotificationToProcess@VIDMM_GLOBAL@@SAJPEAVVIDMM_PROCESS@@PEBU_WNF_STATE_NAME@@PEAXK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::HandleTrimWnf(VIDMM_GLOBAL *this, char a2)
{
  unsigned __int64 v2; // rdi
  VIDMM_GLOBAL *v3; // r13
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 *v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r10
  struct _RTL_BALANCED_NODE *v11; // rax
  _QWORD *i; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  signed __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  _QWORD **v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rcx
  signed __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  struct _RTL_BALANCED_NODE *v24; // rax
  _QWORD *j; // r9
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  signed __int64 v28; // rcx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  _QWORD **v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rax
  signed __int64 v34; // rbx
  char v35; // r12
  __int64 v36; // rcx
  char v37; // r15
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // r9d
  __int64 v41; // rcx
  char v42; // dl
  __int64 v43; // rax
  char v44; // r14
  unsigned __int64 v45; // rcx
  signed __int64 v46; // rcx
  unsigned __int64 v47; // rax
  unsigned __int64 *v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned __int64 *v53; // r12
  int v54; // ebx
  char IsHighPriorityProcess; // al
  unsigned __int64 v56; // r15
  __int64 *v57; // r14
  unsigned __int64 v58; // r13
  unsigned int v59; // ebx
  unsigned __int64 *v60; // r8
  unsigned __int64 v61; // r11
  __int64 v62; // r9
  __int64 v63; // r12
  __int64 v64; // r14
  unsigned __int64 v65; // r10
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // rax
  struct VIDMM_PROCESS *v69; // r14
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rax
  _DWORD *v74; // rdx
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // r8
  char v80; // [rsp+51h] [rbp-A7h]
  int v81; // [rsp+54h] [rbp-A4h]
  __int64 v82; // [rsp+58h] [rbp-A0h]
  unsigned __int64 *v83; // [rsp+58h] [rbp-A0h]
  _BYTE v84[8]; // [rsp+70h] [rbp-88h] BYREF
  PULONG_PTR PushLock; // [rsp+78h] [rbp-80h]
  unsigned int v86; // [rsp+80h] [rbp-78h]
  unsigned __int64 v87; // [rsp+88h] [rbp-70h]
  VIDMM_GLOBAL *v88; // [rsp+90h] [rbp-68h]
  __int64 *v89; // [rsp+98h] [rbp-60h]
  __int64 v90; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-50h]
  _BYTE v92[20]; // [rsp+B0h] [rbp-48h] BYREF
  int v93; // [rsp+C4h] [rbp-34h]

  v2 = *((_QWORD *)this + 570);
  v3 = this;
  v4 = -1LL;
  v88 = this;
  v87 = v2;
  v5 = -1LL;
  ExAcquirePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  v6 = *((_DWORD *)v3 + 1736);
  if ( v6 )
  {
    v7 = (__int64 *)*((_QWORD *)v3 + 5029);
    v8 = 0LL;
    v9 = v6;
    v82 = *((unsigned int *)v3 + 1736);
    while ( 1 )
    {
      v10 = *v7;
      if ( (*(_BYTE *)(*v7 + 552) & 1) == 0 )
      {
        break;
      }
      v11 = VIDMM_PARTITION::_PartitionTree;
      for ( i = 0LL; v11; v11 = v11->Children[0] )
      {
        i = v11->Children;
      }
      if ( i )
      {
        while ( 1 )
        {
          v13 = *(_QWORD *)(i[5] + 384LL * *(unsigned int *)(*((_QWORD *)v3 + 3) + 240LL) + 24);
          v14 = *(_QWORD *)(v8 + v13 + 16);
          if ( v14 )
          {
            break;
          }
LABEL_15:
          v18 = (_QWORD **)i[1];
          v19 = i;
          if ( v18 )
          {
            v49 = *v18;
            for ( i = (_QWORD *)i[1]; v49; v49 = (_QWORD *)*v49 )
            {
              i = v49;
            }
          }
          else
          {
            for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*i == v19 )
              {
                break;
              }
              v19 = i;
            }
          }
          if ( !i )
          {
            v9 = v82;
            goto LABEL_27;
          }
        }
        v15 = 100 - 100LL * *(_QWORD *)(v8 + v13 + 120) / v14;
        if ( v15 <= (unsigned int)dword_140082518 )
        {
          if ( v15 <= (unsigned int)dword_14008251C )
          {
            v16 = (unsigned int)dword_14008252C;
            v17 = (unsigned int)dword_140082528;
            goto LABEL_11;
          }
          v16 = (unsigned int)dword_14008252C
              + (v15 - (unsigned int)dword_14008251C)
              * (unsigned int)(dword_140082528 - dword_14008252C)
              / (unsigned int)(dword_140082518 - dword_14008251C);
        }
        else
        {
          v16 = (unsigned int)dword_140082520;
        }
        v17 = (unsigned int)dword_140082524;
LABEL_11:
        if ( v4 >= v16 )
        {
          v4 = v16;
        }
        if ( v5 >= v17 )
        {
          v5 = v17;
        }
        goto LABEL_15;
      }
LABEL_27:
      if ( (*(_BYTE *)(v10 + 576) & 1) != 0 )
      {
        v24 = VIDMM_PARTITION::_PartitionTree;
        for ( j = 0LL; v24; v24 = v24->Children[0] )
        {
          j = v24->Children;
        }
        if ( j )
        {
          while ( 1 )
          {
            v26 = *(_QWORD *)(j[5] + 384LL * *(unsigned int *)(*((_QWORD *)v3 + 3) + 240LL) + 24);
            v27 = *(_QWORD *)(v8 + v26 + 16);
            if ( v27 )
            {
              break;
            }
LABEL_39:
            v31 = (_QWORD **)j[1];
            v32 = j;
            if ( v31 )
            {
              v50 = *v31;
              for ( j = (_QWORD *)j[1]; v50; v50 = (_QWORD *)*v50 )
              {
                j = v50;
              }
            }
            else
            {
              for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                if ( (_QWORD *)*j == v32 )
                {
                  break;
                }
                v32 = j;
              }
            }
            if ( !j )
            {
              goto LABEL_42;
            }
          }
          v28 = 100 - 100LL * *(_QWORD *)(v8 + v26 + 120) / v27;
          if ( v28 > (unsigned int)dword_140082518 )
          {
            v29 = (unsigned int)dword_140082520;
            goto LABEL_34;
          }
          if ( v28 <= (unsigned int)dword_14008251C )
          {
            v29 = (unsigned int)dword_14008252C;
            v30 = (unsigned int)dword_140082528;
          }
          else
          {
            v29 = (unsigned int)dword_14008252C
                + (v28 - (unsigned int)dword_14008251C)
                * (unsigned int)(dword_140082528 - dword_14008252C)
                / (unsigned int)(dword_140082518 - dword_14008251C);
LABEL_34:
            v30 = (unsigned int)dword_140082524;
          }
          if ( v4 >= v29 )
          {
            v4 = v29;
          }
          if ( v5 >= v30 )
          {
            v5 = v30;
          }
          goto LABEL_39;
        }
      }
      else
      {
        v45 = *(_QWORD *)(v10 + 944);
        if ( v45 )
        {
          v46 = 100 - 100LL * *(_QWORD *)(v10 + 1048) / v45;
          if ( v46 <= (unsigned int)dword_140082518 )
          {
            if ( v46 <= (unsigned int)dword_14008251C )
            {
              if ( v4 >= (unsigned int)dword_14008252C )
              {
                v4 = (unsigned int)dword_14008252C;
              }
              if ( v5 >= (unsigned int)dword_140082528 )
              {
                v5 = (unsigned int)dword_140082528;
              }
              goto LABEL_42;
            }
            v47 = (unsigned int)dword_14008252C
                + (v46 - (unsigned int)dword_14008251C)
                * (unsigned int)(dword_140082528 - dword_14008252C)
                / (unsigned int)(dword_140082518 - dword_14008251C);
          }
          else
          {
            v47 = (unsigned int)dword_140082520;
          }
          if ( v4 >= v47 )
          {
            v4 = v47;
          }
          if ( v5 >= (unsigned int)dword_140082524 )
          {
            v5 = (unsigned int)dword_140082524;
          }
        }
      }
LABEL_42:
      ++v7;
      v8 += 344LL;
      v82 = --v9;
      if ( !v9 )
      {
        goto LABEL_43;
      }
    }
    v20 = *(_QWORD *)(v10 + 600);
    if ( !v20 )
    {
      goto LABEL_27;
    }
    v21 = 100 - 100LL * *(_QWORD *)(v10 + 704) / v20;
    if ( v21 <= (unsigned int)dword_140082518 )
    {
      if ( v21 <= (unsigned int)dword_14008251C )
      {
        v22 = (unsigned int)dword_14008252C;
        v23 = (unsigned int)dword_140082528;
        goto LABEL_23;
      }
      v22 = (unsigned int)dword_14008252C
          + (v21 - (unsigned int)dword_14008251C)
          * (unsigned int)(dword_140082528 - dword_14008252C)
          / (unsigned int)(dword_140082518 - dword_14008251C);
    }
    else
    {
      v22 = (unsigned int)dword_140082520;
    }
    v23 = (unsigned int)dword_140082524;
LABEL_23:
    if ( v4 >= v22 )
    {
      v4 = v22;
    }
    if ( v5 >= v23 )
    {
      v5 = v23;
    }
    goto LABEL_27;
  }
LABEL_43:
  ExReleasePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
  v33 = *((_QWORD *)v3 + 5564);
  if ( v33 && (__int64)v4 > (__int64)(v2 - v33) )
  {
    v34 = v2 - v33 - v4;
    v35 = 0;
  }
  else
  {
    *((_QWORD *)v3 + 5564) = v2;
    v34 = -(__int64)v4;
    v35 = 1;
  }
  v36 = *((_QWORD *)v3 + 5565);
  if ( v36 && (__int64)v5 > (__int64)(v2 - v36) )
  {
    if ( v34 <= (__int64)(v2 - v36 - v5) )
    {
      v34 = v2 - v36 - v5;
    }
    v37 = 0;
  }
  else
  {
    *((_QWORD *)v3 + 5565) = v2;
    v37 = 1;
    if ( v34 <= -(__int64)v5 )
    {
      v34 = -(__int64)v5;
    }
  }
  v80 = 0;
  PushLock = (PULONG_PTR)((char *)v3 + 41080);
  if ( v3 != (VIDMM_GLOBAL *)-41080LL && *((struct _KTHREAD **)v3 + 5136) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      v51,
      262146LL,
      v52,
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
      v40 = *((_DWORD *)PushLock + 6);
      if ( v40 != -1 && (byte_140082241 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventBlockThread, v39, v40);
      }
    }
    ExAcquirePushLockSharedEx(PushLock, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
  v41 = 1LL;
  v86 = 1;
  if ( v35 )
  {
    v73 = *((_QWORD *)v3 + 569);
    v74 = (_DWORD *)((char *)v3 + 44544);
    if ( *((_QWORD *)v3 + 5566) == v73 )
    {
      ++*v74;
    }
    else
    {
      *((_QWORD *)v3 + 5566) = v73;
      *v74 = 0;
    }
    if ( !v37 )
    {
      goto LABEL_157;
    }
  }
  else
  {
    if ( !v37 )
    {
      v42 = 0;
      goto LABEL_63;
    }
    v74 = (_DWORD *)((char *)v3 + 44544);
  }
  v75 = *((_QWORD *)v3 + 569);
  if ( *((_QWORD *)v3 + 5567) == v75 )
  {
    ++*((_DWORD *)v3 + 11137);
  }
  else
  {
    *((_DWORD *)v3 + 11137) = 0;
    *((_QWORD *)v3 + 5567) = v75;
  }
LABEL_157:
  if ( *v74 > 1u && *((_DWORD *)v3 + 11137) > 1u )
  {
    v42 = 0;
    goto LABEL_66;
  }
  v42 = 1;
  v80 = 1;
LABEL_63:
  v43 = *(_QWORD *)v3;
  if ( v34 > *(_QWORD *)(*(_QWORD *)v3 + 128LL) )
  {
    *(_QWORD *)(v43 + 128) = v34;
    *(_BYTE *)(v43 + 214) = 5;
    v41 = v86;
  }
  if ( v42 )
  {
    v44 = a2;
LABEL_105:
    v53 = (unsigned __int64 *)*((_QWORD *)v3 + 5141);
    v83 = v53;
    if ( v53 == (unsigned __int64 *)((char *)v3 + 41128) )
    {
LABEL_141:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v84);
      return;
    }
    while ( 1 )
    {
      v54 = 0;
      v81 = 0;
      if ( !v42 )
      {
        goto LABEL_116;
      }
      v81 = 0;
      v41 = *(_QWORD *)(v53[2] + 32);
      if ( !v41 )
      {
        goto LABEL_116;
      }
      if ( *(_BYTE *)(v41 + 337) && (*(_DWORD *)(v41 + 408) & 2) == 0 || (*(_DWORD *)(v41 + 408) & 1) != 0 )
      {
        IsHighPriorityProcess = DXGPROCESS::IsHighPriorityProcess((DXGPROCESS *)v41);
        v41 = v53[21];
        if ( IsHighPriorityProcess )
        {
          if ( v41 && (__int64)v5 > (__int64)(v2 - v41) )
          {
            goto LABEL_115;
          }
        }
        else if ( v41 && (__int64)v4 > (__int64)(v2 - v41) )
        {
          goto LABEL_115;
        }
        v54 = 1;
        v53[21] = v2;
      }
LABEL_115:
      v81 = v54;
LABEL_116:
      v56 = 0LL;
      if ( v44 )
      {
        v57 = (__int64 *)(v53 + 3);
        v89 = (__int64 *)(v53 + 3);
        if ( v53 != (unsigned __int64 *)-24LL && (struct _KTHREAD *)v53[4] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1512;
          DxgkLogInternalTriageEvent(
            v72,
            262146LL,
            0LL,
            (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
            1512LL,
            0LL,
            0LL,
            0LL);
        }
        DXGPUSHLOCK::AcquireShared(v53 + 3);
        if ( *(_DWORD *)(*(v53 - 3) + 6944) )
        {
          v58 = 0LL;
          v59 = 0;
          do
          {
            v60 = (unsigned __int64 *)&v90;
            v61 = 0LL;
            v62 = 2LL;
            v63 = 304LL * (unsigned __int16)v59 + *(v83 - 1) + 8 + 72;
            v64 = v63 - (_QWORD)&v90;
            do
            {
              v65 = v61;
              v66 = *(unsigned __int64 *)((char *)v60 + v64 - 48);
              v67 = *(unsigned __int64 *)((char *)v60 + v64);
              *v60 = v66;
              if ( v67 > v66 )
              {
                v61 = v67 - v66;
                if ( v65 > v67 - v66 )
                {
                  v61 = v65;
                }
              }
              else
              {
                *v60 = v66 - v67;
              }
              ++v60;
              --v62;
            }
            while ( v62 );
            if ( !v61 )
            {
              v68 = *(_QWORD *)(v63 + 16);
              if ( v68 > v91 + v90 )
              {
                v61 = v68 - (v91 + v90);
              }
            }
            if ( v58 <= v61 )
            {
              v58 = v61;
            }
            ++v59;
          }
          while ( v59 < *(_DWORD *)(*(v83 - 3) + 6944) );
          v54 = v81;
          v2 = v87;
          v53 = v83;
          v57 = v89;
          v56 = v58;
          v3 = v88;
        }
        _InterlockedDecrement((volatile signed __int32 *)v57 + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)v57, 0);
        KeLeaveCriticalRegion();
        if ( v56 )
        {
          v54 |= 4u;
        }
      }
      if ( v54 )
      {
        v69 = (struct VIDMM_PROCESS *)v53[2];
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v41) + 24) = *(_QWORD *)v69;
          WdLogGlobalForLineNumber = 23573;
        }
        v93 = 0;
        v70 = *((_QWORD *)v3 + 3);
        *(_OWORD *)&v92[4] = 0LL;
        *(_QWORD *)v92 = *(_QWORD *)(v70 + 412);
        *(_DWORD *)&v92[16] = v54;
        *(_QWORD *)&v92[8] = v56;
        v71 = VIDMM_GLOBAL::SendWnfNotificationToProcess(v69, *(struct _WNF_STATE_NAME **)v92, v92);
        if ( v71 < 0 )
        {
          v76 = v71;
          WdLogSingleEntry1(1LL, v71);
          WdLogGlobalForLineNumber = 23590;
          DxgkLogInternalTriageEvent(
            v77,
            0x40000LL,
            v78,
            (__int64)L"Failed to send trim WNF to user mode, error 0x%I64x",
            v76,
            0LL,
            0LL,
            0LL);
        }
      }
      v53 = (unsigned __int64 *)*v53;
      v42 = v80;
      v44 = a2;
      v83 = v53;
      if ( v53 == (unsigned __int64 *)((char *)v3 + 41128) )
      {
        goto LABEL_141;
      }
    }
  }
LABEL_66:
  v44 = a2;
  if ( a2 )
  {
    goto LABEL_105;
  }
  if ( (_DWORD)v41 == 1 )
  {
    v86 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(PushLock, 0);
    KeLeaveCriticalRegion();
  }
  else if ( (_DWORD)v41 == 2 )
  {
    v48 = PushLock;
    v86 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v48, 0);
    KeLeaveCriticalRegion();
  }
}
