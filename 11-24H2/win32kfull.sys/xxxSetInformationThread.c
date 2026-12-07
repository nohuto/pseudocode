/*
 * XREFs of xxxSetInformationThread
 * Callers:
 *     NtUserSetInformationThread
 *     xxxSetInformationThread
 * Callees:
 *     ?EndShutdown@@YAXJ@Z
 *     ?InitiateShutdown@@YAJPEAU_ETHREAD@@PEAK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingBSDRRaceConditionEvent@@YAXHH@Z
 *     __security_check_cookie
 *     PostShellHookMessagesEx
 *     QueueShutdownData
 *     W32GetThreadWin32Thread
 *     xxxBroadcastMessage
 *     xxxRefreshDisplayOrientation
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxSetInformationThread
 */

NTSTATUS __fastcall xxxSetInformationThread(void *a1, int a2, unsigned int *a3, int a4)
{
  unsigned __int64 v7; // r14
  NTSTATUS result; // eax
  _KTHREAD *v9; // r12
  NTSTATUS v10; // ebx
  __int64 ThreadWin32Thread; // rax
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  __int64 *v17; // rdi
  unsigned int v18; // esi
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int i; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagTHREADINFO *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  void *v29; // rcx
  NTSTATUS v30; // eax
  PVOID v31; // rdi
  __int64 v32; // rax
  _DWORD *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  __int64 UserSessionState; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // r8
  __int64 v50; // rax
  __int64 j; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  PVOID v55; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v57[4]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v58; // [rsp+60h] [rbp-59h]
  ULONG_PTR v59[3]; // [rsp+68h] [rbp-51h] BYREF
  _WORD v60[40]; // [rsp+80h] [rbp-39h] BYREF

  Object = 0LL;
  v7 = 1LL;
  result = ObReferenceObjectByHandle(a1, 0x20u, (POBJECT_TYPE)PsThreadType, 1, &Object, 0LL);
  v9 = (_KTHREAD *)Object;
  v10 = result;
  if ( result >= 0 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Object);
    if ( a2 > 10 )
    {
      if ( a2 == 12 )
      {
        v37 = ValidateHwnd(*(_QWORD *)a3);
        if ( !v37 )
        {
          goto LABEL_45;
        }
        v39 = *(_QWORD *)(v37 + 16);
        if ( !v39 || !*(_QWORD *)(v39 + 496) )
        {
          goto LABEL_45;
        }
        v40 = *(_QWORD *)a3;
        *(_QWORD *)(W32GetUserSessionState(v38) + 20296) = v40;
        PostWinlogonMessage(1031LL, 0LL);
        v41 = *(_QWORD *)(v39 + 496);
        if ( !*(_QWORD *)(*(_QWORD *)(v41 + 8) + 168LL) )
        {
          v7 = *(_QWORD *)(v41 + 5432) != 0LL;
        }
        QueueShutdownData(0xFFFFLL, v7);
      }
      else
      {
        v22 = (unsigned int)(a2 - 13);
        if ( a2 == 13 )
        {
          v10 = STATUS_ACCESS_DENIED;
          v55 = 0LL;
          for ( i = 0; i < 10000; i += 100 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v22) + 50984) )
            {
              v26 = PtiCurrent(v25, v24);
              *(_QWORD *)(W32GetUserSessionState(v27) + 56616) = v26;
              W32GetUserSessionState(v28);
              QueueShutdownData(*(_QWORD *)a3, 1uLL);
              v10 = 0;
              break;
            }
            UserSessionSwitchLeaveCrit(v25, v24);
            v55 = (PVOID)-1000000LL;
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&v55);
            EnterCrit(1LL, 0LL);
          }
          if ( i > 0 )
          {
            W32GetUserSessionState(v22);
            TraceLoggingBSDRRaceConditionEvent();
          }
          goto LABEL_15;
        }
        if ( a2 == 14 )
        {
          QueueShutdownData(*(_QWORD *)a3, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v34) + 56616) = 0LL;
          W32GetUserSessionState(v35);
          *(_QWORD *)(W32GetUserSessionState(v36) + 20296) = 0LL;
        }
        else
        {
          v44 = (unsigned int)(a2 - 15);
          if ( a2 != 15 )
          {
            v44 = (unsigned int)(a2 - 16);
            if ( a2 != 16 )
            {
              if ( a2 == 17 )
              {
                v58 = 0LL;
                *(_OWORD *)v57 = 0LL;
                v10 = xxxSetInformationThread(-2LL, 7LL, v57, 24LL);
                if ( v10 < 0 )
                {
                  goto LABEL_15;
                }
                PostShellHookMessagesEx((LastWokenThread *)0x37, 0);
                v19 = xxxSetInformationThread(-2LL, 9LL, v57, 24LL);
                goto LABEL_14;
              }
              goto LABEL_79;
            }
          }
          v45 = *a3;
          v55 = 0LL;
          v58 = 0LL;
          if ( a2 == 15 )
          {
            if ( v45 )
            {
              UserSessionState = W32GetUserSessionState(v44);
              *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2236LL) |= 8u;
            }
            else
            {
              v50 = W32GetUserSessionState(v44);
              *(_DWORD *)(*(_QWORD *)(v50 + 21056) + 2236LL) &= ~8u;
            }
            RtlLoadStringOrError(629LL, (__int64)v60, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v47);
            EtwTraceConvertibleState(*a3);
          }
          else
          {
            if ( v45 )
            {
              v52 = W32GetUserSessionState(v44);
              *(_DWORD *)(*(_QWORD *)(v52 + 21056) + 2236LL) |= 0x10u;
            }
            else
            {
              v53 = W32GetUserSessionState(v44);
              *(_DWORD *)(*(_QWORD *)(v53 + 21056) + 2236LL) &= ~0x10u;
            }
            RtlLoadStringOrError(630LL, (__int64)v60, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v54);
            EtwTraceDockState(*a3);
          }
          v59[1] = (ULONG_PTR)v60;
          v48 = -1LL;
          do
          {
            ++v48;
          }
          while ( v60[v48] );
          v49 = *a3;
          LODWORD(v59[0]) = 2 * v48;
          v57[0] = 0;
          v57[1] = 100;
          HIDWORD(v59[0]) = (2 * v48 + 2) & 0x7FFFFFFF;
          *(_QWORD *)&v57[2] = &v55;
          xxxBroadcastMessage((__int64)v60, 26LL, v49, v59, 6u, (union tagBROADCASTMSG *)v57, 1);
        }
      }
    }
    else
    {
      if ( a2 == 10 )
      {
        v19 = SetCsrApiPortHandle(*(_QWORD *)a3);
        goto LABEL_14;
      }
      v12 = a2 - 1;
      if ( !v12 )
      {
        if ( ThreadWin32Thread )
        {
          if ( a4 == 8 && (*a3 & 0x20000) == *a3 )
          {
            if ( *a3 )
            {
              _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 536), 0x20000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)(ThreadWin32Thread + 536), 0xFFFDFFFF);
            }
          }
          else
          {
            v10 = STATUS_INVALID_PARAMETER;
          }
          goto LABEL_15;
        }
        goto LABEL_19;
      }
      v13 = v12 - 4;
      if ( !v13 )
      {
        v19 = InitiateShutdown(v9, a3);
        goto LABEL_14;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( !v16 )
          {
            v29 = *(void **)a3;
            v55 = 0LL;
            v30 = ObReferenceObjectByHandle(v29, 0x40u, (POBJECT_TYPE)PsThreadType, 1, &v55, 0LL);
            v31 = v55;
            v10 = v30;
            if ( v30 >= 0 )
            {
              v32 = W32GetThreadWin32Thread((__int64)v55);
              if ( v32 && (v33 = *(_DWORD **)(v32 + 496)) != 0LL )
              {
                v10 = xxxSetCsrssThreadDesktop(v33, (PVOID *)a3 + 1);
              }
              else
              {
                v10 = STATUS_INVALID_HANDLE;
              }
              ObfDereferenceObject(v31);
            }
            goto LABEL_15;
          }
          if ( v16 == 1 )
          {
            v17 = (__int64 *)(a3 + 2);
            if ( a4 == 32 )
            {
              v18 = a3[6];
            }
            else
            {
              v18 = 0;
            }
            if ( !*v17 )
            {
LABEL_13:
              v19 = xxxRestoreCsrssThreadDesktop(v17, v18);
LABEL_14:
              v10 = v19;
LABEL_15:
              ObfDereferenceObject(v9);
              return v10;
            }
            v42 = 0LL;
            v43 = *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread) + 51032);
            if ( v43 )
            {
              while ( !v42 )
              {
                for ( j = *(_QWORD *)(v43 + 16); j; j = *(_QWORD *)(j + 32) )
                {
                  if ( j == *v17 )
                  {
                    v42 = j;
                    break;
                  }
                }
                v43 = *(_QWORD *)(v43 + 8);
                if ( !v43 )
                {
                  if ( v42 )
                  {
                    goto LABEL_13;
                  }
                  goto LABEL_45;
                }
              }
              goto LABEL_13;
            }
LABEL_45:
            v10 = STATUS_UNSUCCESSFUL;
            goto LABEL_15;
          }
LABEL_79:
          v10 = STATUS_INVALID_INFO_CLASS;
          goto LABEL_15;
        }
        if ( *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread) + 20328) )
        {
          v21 = W32GetUserSessionState(v20);
          v19 = xxxSetCsrssThreadDesktop(*(_DWORD **)(v21 + 20328), (PVOID *)a3 + 1);
          goto LABEL_14;
        }
LABEL_19:
        v10 = STATUS_INVALID_HANDLE;
        goto LABEL_15;
      }
      EndShutdown(*a3);
    }
    v10 = 0;
    goto LABEL_15;
  }
  return result;
}
