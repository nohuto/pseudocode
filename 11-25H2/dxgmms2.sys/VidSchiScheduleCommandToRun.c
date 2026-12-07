/*
 * XREFs of VidSchiScheduleCommandToRun
 * Callers:
 *     VidSchiRun_PriorityTable
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidMmAddPendingTermination@@YAXPEAUVIDMM_ALLOC@@@Z
 *     ?VidSchiLogAggregatedTelemetry@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiSelectContextFromThisPriority@@YAPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_NODE@@K_N@Z
 *     ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 *     ?VidSchiUpdateNodeYieldStatus@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidSchiCheckConditionDeviceCommand
 *     VidSchiCheckHwProgress
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiProfilePerformanceTick
 *     VidSchiStartNodeYield
 *     VidSchiSubmitPreemptionCommand
 *     VidSchiSwitchContextWithCheck
 *     VidSchiUpdateContextStatus
 *     VidSchiWaitForSchedulerEvents
 */

__int64 __fastcall VidSchiScheduleCommandToRun(struct _VIDSCH_GLOBAL *a1, _BYTE *a2)
{
  __int64 v2; // r13
  __int64 v4; // rcx
  struct _VIDSCH_GLOBAL *v5; // r10
  char *v6; // rdi
  __int64 v7; // rcx
  char v8; // dl
  int v9; // eax
  __int64 *v10; // rcx
  struct _VIDSCH_GLOBAL *v11; // r14
  struct _VIDSCH_GLOBAL **v12; // rsi
  _QWORD **v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // ecx
  unsigned int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  int v22; // ecx
  unsigned int v23; // ecx
  char *v24; // rsi
  __int64 v25; // rcx
  char v26; // dl
  int v27; // eax
  __int64 *v28; // rax
  struct _VIDSCH_GLOBAL *i; // r15
  _QWORD **v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  struct _VIDSCH_GLOBAL *v34; // r8
  bool v35; // zf
  struct _VIDSCH_GLOBAL **v36; // rdx
  struct _VIDSCH_CONTEXT *v37; // rdi
  __int64 v38; // rax
  ULONG64 SetBits; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  int v42; // eax
  int v43; // r14d
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rsi
  __int64 *v47; // rsi
  __int64 v48; // rsi
  __int64 v49; // rcx
  __int64 v50; // rdx
  CCHAR v51; // al
  unsigned int v52; // ecx
  struct _VIDSCH_GLOBAL *v53; // rcx
  struct _VIDSCH_GLOBAL **v54; // rax
  struct _VIDSCH_GLOBAL *v55; // rcx
  struct _VIDSCH_GLOBAL **v56; // rax
  __int64 *v57; // r8
  __int64 *v58; // r8
  CCHAR MostSignificantBit; // al
  __int64 **v60; // rdx
  __int64 v61; // rdx
  __int64 **v62; // r9
  __int64 **v63; // rdx
  __int64 v64; // rdx
  __int64 **v65; // r9
  struct _VIDSCH_GLOBAL *v66; // rsi
  _QWORD *v67; // r10
  __int64 v68; // rdx
  _QWORD *v69; // rax
  CCHAR v70; // al
  LARGE_INTEGER v71; // r14
  unsigned int v72; // edx
  __int64 v73; // rcx
  int v74; // r9d
  LARGE_INTEGER v75; // r14
  unsigned int v76; // edx
  __int64 v77; // rcx
  int v78; // r9d
  _QWORD *v79; // r9
  char *v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rax
  char **v83; // rcx
  __int64 v84; // rax
  _QWORD *v85; // r9
  struct _VIDSCH_GLOBAL *v86; // r8
  __int64 v87; // rax
  char *v88; // rdx
  struct _VIDSCH_GLOBAL **v89; // rcx
  struct _VIDSCH_GLOBAL **v90; // rax
  LARGE_INTEGER v91; // [rsp+40h] [rbp-79h] BYREF
  _KLOCK_QUEUE_HANDLE v92; // [rsp+48h] [rbp-71h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-59h] BYREF
  __int64 v94; // [rsp+78h] [rbp-41h] BYREF
  __int128 v95; // [rsp+80h] [rbp-39h]
  __int64 v96; // [rsp+90h] [rbp-29h]
  __int128 v97; // [rsp+98h] [rbp-21h]
  __int64 v98; // [rsp+A8h] [rbp-11h]
  __int128 v99; // [rsp+B0h] [rbp-9h]
  __int64 v100; // [rsp+C0h] [rbp+7h]
  char v101; // [rsp+120h] [rbp+67h] BYREF
  _BYTE *v102; // [rsp+128h] [rbp+6Fh]
  char v103; // [rsp+130h] [rbp+77h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+138h] [rbp+7Fh] BYREF

  v102 = a2;
  v2 = 0LL;
  *a2 = 0;
  v101 = 0;
  memset(&v92, 0, sizeof(v92));
  while ( (unsigned int)(*((_DWORD *)a1 + 811) - 2) <= 1 || (unsigned int)VidSchiCheckHwProgress((__int64)a1, &v101) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 252, &LockHandle);
    v5 = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 256);
    if ( v5 != (struct _VIDSCH_GLOBAL *)((char *)a1 + 2048) )
    {
      do
      {
        v66 = *(struct _VIDSCH_GLOBAL **)v5;
        if ( (unsigned int)VidSchiCheckConditionDeviceCommand(v4, (__int64)v5 - 216) )
        {
          v68 = *v67;
          if ( *(_QWORD **)(*v67 + 8LL) != v67 )
          {
            goto LABEL_50;
          }
          v69 = (_QWORD *)v67[1];
          if ( (_QWORD *)*v69 != v67 )
          {
            goto LABEL_50;
          }
          *v69 = v68;
          *(_QWORD *)(v68 + 8) = v69;
          VidMmAddPendingTermination((struct VIDMM_ALLOC *)(v67 - 27));
        }
        v5 = v66;
      }
      while ( v66 != (struct _VIDSCH_GLOBAL *)((char *)a1 + 2048) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *((_QWORD *)a1 + 194) = SharedUserData.TickCountQuad;
    if ( KeReadStateEvent((PRKEVENT)((char *)a1 + 1504)) > 0 )
    {
      goto LABEL_40;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &v92);
    v6 = (char *)a1 + 272;
    if ( *((_DWORD *)a1 + 75) == 1 )
    {
      v7 = *(_QWORD *)v6;
      v8 = 0;
      v9 = *(_DWORD *)(*(_QWORD *)v6 + 304LL);
      if ( v9 == 1 )
      {
        v79 = (_QWORD *)*((_QWORD *)a1 + 35);
        v80 = (char *)a1 + 280;
        if ( v79 == (_QWORD *)((char *)a1 + 280) )
        {
          goto LABEL_10;
        }
        v81 = v7 + 280;
        v82 = *(_QWORD *)(v7 + 280);
        v83 = *(char ***)(v7 + 288);
        if ( *(_QWORD *)(v82 + 8) != v81 )
        {
          goto LABEL_50;
        }
        if ( *v83 != (char *)v81 )
        {
          goto LABEL_50;
        }
        if ( (char *)v79[1] != v80 )
        {
          goto LABEL_50;
        }
        if ( **((char ***)a1 + 36) != v80 )
        {
          goto LABEL_50;
        }
        *v83 = v80;
        *(_QWORD *)(v81 + 8) = *((_QWORD *)a1 + 36);
        **((_QWORD **)a1 + 36) = v81;
        *((_QWORD *)a1 + 36) = v83;
        v84 = *(_QWORD *)v80;
        if ( *(char **)(*(_QWORD *)v80 + 8LL) != v80 || *v83 != v80 )
        {
          goto LABEL_50;
        }
        *v83 = (char *)v84;
        *(_QWORD *)(v84 + 8) = v83;
        *((_QWORD *)a1 + 36) = (char *)a1 + 280;
        *(_QWORD *)v80 = v80;
LABEL_134:
        *(_BYTE *)(*(_QWORD *)v6 + 296LL) = 0;
        *(_QWORD *)(*(_QWORD *)v6 + 1480LL) = SharedUserData.TickCountQuad;
        KeSetEvent((PRKEVENT)(*(_QWORD *)v6 + 1448LL), 0, 0);
        goto LABEL_10;
      }
      if ( v9 == 2 )
      {
        v10 = (__int64 *)*((_QWORD *)a1 + 35);
        if ( v10 != (__int64 *)((char *)a1 + 280) )
        {
          do
          {
            v57 = (__int64 *)*v10;
            if ( *((_BYTE *)v10 - 29) )
            {
              if ( (__int64 *)v57[1] != v10 )
              {
                goto LABEL_50;
              }
              v60 = (__int64 **)v10[1];
              if ( *v60 != v10 )
              {
                goto LABEL_50;
              }
              *v60 = v57;
              v57[1] = (__int64)v60;
              v61 = *(_QWORD *)v6 + 280LL;
              v62 = *(__int64 ***)(*(_QWORD *)v6 + 288LL);
              if ( *v62 != (__int64 *)v61 )
              {
                goto LABEL_50;
              }
              *v10 = v61;
              v10[1] = (__int64)v62;
              *v62 = v10;
              *(_QWORD *)(v61 + 8) = v10;
              v8 = 1;
            }
            v10 = v57;
          }
          while ( v57 != (__int64 *)((char *)a1 + 280) );
          if ( v8 )
          {
            goto LABEL_134;
          }
        }
      }
    }
LABEL_10:
    v11 = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 35);
    v12 = (struct _VIDSCH_GLOBAL **)((char *)a1 + 280);
    if ( v11 != (struct _VIDSCH_GLOBAL *)((char *)a1 + 280) )
    {
      while ( 1 )
      {
        HwQueueStagingList::ProcessHwQueue(
          (struct _VIDSCH_GLOBAL *)((char *)a1 + 272),
          (struct _VIDSCH_GLOBAL *)((char *)v11 - 176),
          &v92);
        v53 = *(struct _VIDSCH_GLOBAL **)v11;
        if ( *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)v11 + 8LL) != v11 )
        {
          break;
        }
        v54 = (struct _VIDSCH_GLOBAL **)*((_QWORD *)v11 + 1);
        if ( *v54 != v11 )
        {
          break;
        }
        *v54 = v53;
        *((_QWORD *)v53 + 1) = v54;
        *(_QWORD *)v11 = 0LL;
        *((_QWORD *)v11 + 1) = 0LL;
        v11 = *v12;
        if ( *v12 == (struct _VIDSCH_GLOBAL *)v12 )
        {
          goto LABEL_11;
        }
      }
LABEL_50:
      __fastfail(3u);
    }
LABEL_11:
    *((_BYTE *)a1 + 296) = 1;
    if ( *((_DWORD *)a1 + 856) || *((_BYTE *)a1 + 3428) )
    {
      VidSchiProcessCrossAdapterSignaledSyncObjects((struct _VIDSCH_GLOBAL *)((char *)a1 + 272), (__int64)a1);
    }
    if ( *((_BYTE *)a1 + 51) )
    {
      v13 = (_QWORD **)((char *)a1 + 3752);
      while ( 1 )
      {
        v14 = *v13;
        if ( *v13 == v13 )
        {
          break;
        }
        if ( (_QWORD **)v14[1] != v13 )
        {
          goto LABEL_50;
        }
        v15 = (_QWORD *)*v14;
        if ( *(_QWORD **)(*v14 + 8LL) != v14 )
        {
          goto LABEL_50;
        }
        *v13 = v15;
        v15[1] = v13;
        v14[1] = 0LL;
        *v14 = 0LL;
        VidSchiUpdateFlipContextStatus((struct _VIDSCH_CONTEXT *)(v14 - 5));
      }
      v31 = (_QWORD **)((char *)a1 + 3768);
      while ( 1 )
      {
        v32 = *v31;
        if ( *v31 == v31 )
        {
          goto LABEL_51;
        }
        if ( (_QWORD **)v32[1] != v31 )
        {
          goto LABEL_50;
        }
        v33 = (_QWORD *)*v32;
        if ( *(_QWORD **)(*v32 + 8LL) != v32 )
        {
          goto LABEL_50;
        }
        *v31 = v33;
        v34 = (struct _VIDSCH_GLOBAL *)(v32 + 19);
        v33[1] = v31;
        v35 = v32[19] == 0LL;
        *v32 = 0LL;
        v32[1] = 0LL;
        if ( v35 )
        {
          v36 = (struct _VIDSCH_GLOBAL **)*((_QWORD *)a1 + 36);
          if ( *v36 != (struct _VIDSCH_GLOBAL *)((char *)a1 + 280) )
          {
            goto LABEL_50;
          }
          *(_QWORD *)v34 = (char *)a1 + 280;
          v32[20] = v36;
          *v36 = v34;
          *((_QWORD *)a1 + 36) = v34;
          *((_BYTE *)a1 + 296) = 0;
        }
      }
    }
    while ( 1 )
    {
LABEL_51:
      v37 = 0LL;
      v98 = 0LL;
      v97 = 0LL;
      if ( *((_DWORD *)a1 + 194) )
      {
        v38 = *((_QWORD *)a1 + 33);
        if ( v38 && (*(_DWORD *)(v38 + 192) & 1) != 0 )
        {
          v37 = (struct _VIDSCH_CONTEXT *)*((_QWORD *)a1 + 33);
        }
        else
        {
          RtlCopyBitMapEx((__int64)a1 + 496, (__int64)a1 + 592, 0LL);
          RtlIntersectBitMapsEx((__int64)a1 + 592);
          if ( (unsigned __int8)RtlAreBitsClearEx((__int64)a1 + 592, 0LL, *((_QWORD *)a1 + 74)) )
          {
            RtlCopyBitMapEx((__int64)a1 + 496, (__int64)a1 + 592, 0LL);
          }
          SetBits = RtlFindSetBitsEx((PRTL_BITMAP_EX)a1 + 37, 1uLL, (unsigned int)(*((_DWORD *)a1 + 192) + 1));
          if ( SetBits != -1LL )
          {
            v47 = (__int64 *)*((_QWORD *)a1 + 86);
            if ( (unsigned int)SetBits < *((_DWORD *)a1 + 190) )
            {
              v47 += (unsigned int)SetBits;
            }
            v48 = *v47;
            *((_DWORD *)a1 + 192) = SetBits;
            if ( v48 )
            {
              if ( *(_DWORD *)(v48 + 1900) )
              {
                v49 = *(_QWORD *)(v48 + 24);
                v103 = 0;
                v96 = 0LL;
                v94 = v48;
                v95 = 0LL;
                DpSynchronizeExecution(
                  *(_QWORD *)(v49 + 24),
                  (__int64)VidSchiUpdateNodeRunningTimeAtISR,
                  (__int64)&v94,
                  *(unsigned int *)(v49 + 32),
                  (__int64)&v103);
              }
              v50 = *(unsigned int *)(v48 + 1896);
              if ( *(_BYTE *)(v48 + 2152)
                && (v50 & 0xC0000000) == 0
                && (v50 & (0xFFFFFFFFuLL >> (31 - *(_BYTE *)(*(_QWORD *)(v48 + 24) + 216LL)))) != 0 )
              {
                MostSignificantBit = RtlFindMostSignificantBit(v50 & (0xFFFFFFFFuLL >> (31
                                                                                      - *(_BYTE *)(*(_QWORD *)(v48 + 24)
                                                                                                 + 216LL))));
                v37 = VidSchiSelectContextFromThisPriority((struct _VIDSCH_NODE *)v48, MostSignificantBit, 1);
                if ( v37 )
                {
                  VidSchiUpdateNodeYieldStatus((struct _VIDSCH_NODE *)v48);
                }
                else
                {
                  v70 = RtlFindMostSignificantBit(*(unsigned int *)(v48 + 1896));
                  v37 = VidSchiSelectContextFromThisPriority((struct _VIDSCH_NODE *)v48, v70, 0);
                  if ( !*(_QWORD *)(v48 + 2128) )
                  {
                    PerformanceFrequency.QuadPart = 0LL;
                    v71 = KeQueryPerformanceCounter(&PerformanceFrequency);
                    v72 = *(_DWORD *)(*((_QWORD *)v37 + 13) + 504LL);
                    v73 = 0LL;
                    if ( v72 <= *((_DWORD *)a1 + 10) )
                    {
                      v73 = v72;
                    }
                    v74 = *(_DWORD *)(*((_QWORD *)a1 + v73 + 429) + 83104LL);
                    if ( !v74 )
                    {
                      WdLogSingleEntry1(3LL, (unsigned int)v73);
                      v74 = 16;
                      WdLogGlobalForLineNumber = 18838;
                    }
                    VidSchiStartNodeYield(v48, v71.QuadPart, PerformanceFrequency.QuadPart, v74);
                  }
                  VidSchiProfilePerformanceTick(20LL, (__int64)a1, v48, 0LL, (__int64)v37, 0LL, 0LL, 1LL);
                }
              }
              else
              {
                v51 = RtlFindMostSignificantBit(*(unsigned int *)(v48 + 1896));
                v37 = VidSchiSelectContextFromThisPriority((struct _VIDSCH_NODE *)v48, v51, 0);
                if ( (*((_DWORD *)a1 + 698) & 8) != 0 && *(_BYTE *)(v48 + 2152) && !*(_QWORD *)(v48 + 2128) )
                {
                  v91.QuadPart = 0LL;
                  v75 = KeQueryPerformanceCounter(&v91);
                  v76 = *(_DWORD *)(*((_QWORD *)v37 + 13) + 504LL);
                  v77 = 0LL;
                  if ( v76 <= *((_DWORD *)a1 + 10) )
                  {
                    v77 = v76;
                  }
                  v78 = *(_DWORD *)(*((_QWORD *)a1 + v77 + 429) + 83104LL);
                  if ( !v78 )
                  {
                    WdLogSingleEntry1(3LL, (unsigned int)v77);
                    v78 = 16;
                    WdLogGlobalForLineNumber = 18838;
                  }
                  VidSchiStartNodeYield(v48, v75.QuadPart, v91.QuadPart, v78);
                }
                VidSchiProfilePerformanceTick(20LL, (__int64)a1, v48, 0LL, (__int64)v37, 0LL, 0LL, 0LL);
              }
            }
          }
        }
      }
      VidSchiProfilePerformanceTick(2LL, (__int64)a1, 0LL, 0LL, (__int64)v37, 0LL, 0LL, 0LL);
      if ( !v37 )
      {
        v43 = 0;
        VidSchiLogAggregatedTelemetry(a1);
        goto LABEL_32;
      }
      v42 = VidSchiSwitchContextWithCheck((__int64)v37, v40, v41);
      v43 = v42;
      if ( v42 == 1 )
      {
        break;
      }
      if ( v42 != 3 )
      {
        goto LABEL_32;
      }
    }
    v44 = *((_QWORD *)v37 + 12);
    v100 = 0LL;
    v45 = *((_DWORD *)v37 + 48);
    v2 = 0LL;
    v99 = 0LL;
    v46 = *(_QWORD *)(v44 + 24);
    if ( (v45 & 1) != 0 )
    {
      v2 = *((_QWORD *)v37 + 82);
      if ( v2 )
      {
        --*((_DWORD *)v37 + 197);
        --*(_DWORD *)(v44 + 3016);
        --*(_DWORD *)(v46 + 776);
        v16 = *(_QWORD *)(v2 + 32);
        if ( (struct _VIDSCH_CONTEXT *)v16 == (struct _VIDSCH_CONTEXT *)((char *)v37 + 672) )
        {
          *((_DWORD *)v37 + 163) &= 0xFFFFFFF0;
          *((_QWORD *)v37 + 82) = 0LL;
          VidSchiUpdateContextStatus((__int64)v37, 1, 19109LL);
        }
        else
        {
          *((_QWORD *)v37 + 82) = v16 - 32;
          if ( v16 == 32 )
          {
            v52 = *((_DWORD *)v37 + 163) & 0xFFFFFFF8;
            *((_DWORD *)v37 + 163) = v52;
            v23 = v52 & 0xFFFFFFF7;
          }
          else
          {
            v17 = ((unsigned int)(*(_DWORD *)(v16 + 16) - 4) <= 1) | *((_DWORD *)v37 + 163) & 0xFFFFFFFE;
            v18 = 0;
            *((_DWORD *)v37 + 163) = v17;
            if ( *(_DWORD *)(v16 + 16) == 3 )
            {
              v18 = 2;
            }
            v19 = v17 & 0xFFFFFFFD | v18;
            v20 = 0;
            *((_DWORD *)v37 + 163) = v19;
            if ( *(_DWORD *)(v16 + 16) == 7 )
            {
              v20 = 4;
            }
            v21 = v19 & 0xFFFFFFFB | v20;
            v22 = 0;
            *((_DWORD *)v37 + 163) = v21;
            if ( *(_DWORD *)(v16 + 16) == 6 )
            {
              v22 = 8;
            }
            v23 = v21 & 0xFFFFFFF7 | v22;
          }
          *((_DWORD *)v37 + 163) = v23;
        }
        VidSchiProfilePerformanceTick(5LL, v46, 0LL, 0LL, 0LL, v2, 0LL, 0LL);
      }
    }
    *((_DWORD *)v37 + 48) |= 0x400u;
LABEL_32:
    v24 = (char *)a1 + 272;
    if ( *((_DWORD *)a1 + 75) != 1 )
    {
      goto LABEL_36;
    }
    v25 = *(_QWORD *)v24;
    v26 = 0;
    v27 = *(_DWORD *)(*(_QWORD *)v24 + 304LL);
    if ( v27 != 1 )
    {
      if ( v27 != 2 )
      {
        goto LABEL_36;
      }
      v28 = (__int64 *)*((_QWORD *)a1 + 35);
      if ( v28 == (__int64 *)((char *)a1 + 280) )
      {
        goto LABEL_36;
      }
      do
      {
        v58 = (__int64 *)*v28;
        if ( *((_BYTE *)v28 - 29) )
        {
          if ( (__int64 *)v58[1] != v28 )
          {
            goto LABEL_50;
          }
          v63 = (__int64 **)v28[1];
          if ( *v63 != v28 )
          {
            goto LABEL_50;
          }
          *v63 = v58;
          v58[1] = (__int64)v63;
          v64 = *(_QWORD *)v24 + 280LL;
          v65 = *(__int64 ***)(*(_QWORD *)v24 + 288LL);
          if ( *v65 != (__int64 *)v64 )
          {
            goto LABEL_50;
          }
          *v28 = v64;
          v28[1] = (__int64)v65;
          *v65 = v28;
          *(_QWORD *)(v64 + 8) = v28;
          v26 = 1;
        }
        v28 = v58;
      }
      while ( v58 != (__int64 *)((char *)a1 + 280) );
      if ( !v26 )
      {
        goto LABEL_36;
      }
      goto LABEL_143;
    }
    v85 = (_QWORD *)*((_QWORD *)a1 + 35);
    if ( v85 != (_QWORD *)((char *)a1 + 280) )
    {
      v86 = (struct _VIDSCH_GLOBAL *)(v25 + 280);
      v87 = *(_QWORD *)(v25 + 280);
      v88 = (char *)a1 + 280;
      v89 = *(struct _VIDSCH_GLOBAL ***)(v25 + 288);
      if ( *(struct _VIDSCH_GLOBAL **)(v87 + 8) != v86 )
      {
        goto LABEL_50;
      }
      if ( *v89 != v86 )
      {
        goto LABEL_50;
      }
      if ( (char *)v85[1] != v88 )
      {
        goto LABEL_50;
      }
      if ( **((char ***)a1 + 36) != v88 )
      {
        goto LABEL_50;
      }
      *v89 = (struct _VIDSCH_GLOBAL *)v88;
      *((_QWORD *)v86 + 1) = *((_QWORD *)a1 + 36);
      **((_QWORD **)a1 + 36) = v86;
      *((_QWORD *)a1 + 36) = v89;
      v90 = (struct _VIDSCH_GLOBAL **)*((_QWORD *)a1 + 35);
      if ( v90[1] != (struct _VIDSCH_GLOBAL *)((char *)a1 + 280) || *v89 != (struct _VIDSCH_GLOBAL *)((char *)a1 + 280) )
      {
        goto LABEL_50;
      }
      *v89 = (struct _VIDSCH_GLOBAL *)v90;
      v90[1] = (struct _VIDSCH_GLOBAL *)v89;
      *((_QWORD *)a1 + 36) = (char *)a1 + 280;
      *((_QWORD *)a1 + 35) = (char *)a1 + 280;
LABEL_143:
      *(_BYTE *)(*(_QWORD *)v24 + 296LL) = 0;
      *(_QWORD *)(*(_QWORD *)v24 + 1480LL) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(*(_QWORD *)v24 + 1448LL), 0, 0);
    }
LABEL_36:
    for ( i = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 35);
          i != (struct _VIDSCH_GLOBAL *)((char *)a1 + 280);
          i = (struct _VIDSCH_GLOBAL *)*((_QWORD *)a1 + 35) )
    {
      HwQueueStagingList::ProcessHwQueue(
        (struct _VIDSCH_GLOBAL *)((char *)a1 + 272),
        (struct _VIDSCH_GLOBAL *)((char *)i - 176),
        &v92);
      v55 = *(struct _VIDSCH_GLOBAL **)i;
      if ( *(struct _VIDSCH_GLOBAL **)(*(_QWORD *)i + 8LL) != i )
      {
        goto LABEL_50;
      }
      v56 = (struct _VIDSCH_GLOBAL **)*((_QWORD *)i + 1);
      if ( *v56 != i )
      {
        goto LABEL_50;
      }
      *v56 = v55;
      *((_QWORD *)v55 + 1) = v56;
      *(_QWORD *)i = 0LL;
      *((_QWORD *)i + 1) = 0LL;
    }
    *((_BYTE *)a1 + 296) = 1;
    KeReleaseInStackQueuedSpinLock(&v92);
    if ( v43 == 1 )
    {
      break;
    }
    if ( v43 == 4 )
    {
      *(_QWORD *)(*((_QWORD *)v37 + 12) + 232LL) = 0LL;
      VidSchiSubmitPreemptionCommand(*((_QWORD *)v37 + 12));
    }
    else if ( (v43 & 0xFFFFFFFD) == 0 )
    {
LABEL_40:
      if ( (unsigned int)VidSchiWaitForSchedulerEvents((__int64)a1) == 258 )
      {
        break;
      }
    }
  }
  if ( *((_DWORD *)a1 + 811) )
  {
    *v102 = 1;
  }
  return v2;
}
