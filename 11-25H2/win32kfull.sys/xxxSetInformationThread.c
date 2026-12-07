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
  __int64 v12; // rdx
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  __int64 *v18; // rdi
  unsigned int v19; // esi
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  int i; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct tagTHREADINFO *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // rcx
  NTSTATUS v34; // eax
  PVOID v35; // rdi
  __int64 v36; // rax
  _DWORD *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  __int64 UserSessionState; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  unsigned __int64 v58; // r8
  __int64 v59; // rax
  __int64 j; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  PVOID v65; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v67[4]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v68; // [rsp+60h] [rbp-59h]
  ULONG_PTR v69[3]; // [rsp+68h] [rbp-51h] BYREF
  _WORD v70[40]; // [rsp+80h] [rbp-39h] BYREF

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
        v44 = ValidateHwnd(*(_QWORD *)a3);
        if ( !v44 )
        {
          goto LABEL_45;
        }
        v47 = *(_QWORD *)(v44 + 16);
        if ( !v47 || !*(_QWORD *)(v47 + 496) )
        {
          goto LABEL_45;
        }
        v48 = *(_QWORD *)a3;
        *(_QWORD *)(W32GetUserSessionState(v46, v45) + 20296) = v48;
        PostWinlogonMessage(1031LL, 0LL);
        v49 = *(_QWORD *)(v47 + 496);
        if ( !*(_QWORD *)(*(_QWORD *)(v49 + 8) + 168LL) )
        {
          v7 = *(_QWORD *)(v49 + 5432) != 0LL;
        }
        QueueShutdownData(0xFFFFLL, v7);
      }
      else
      {
        v24 = (unsigned int)(a2 - 13);
        if ( a2 == 13 )
        {
          v10 = STATUS_ACCESS_DENIED;
          v65 = 0LL;
          for ( i = 0; i < 10000; i += 100 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v24, v12) + 50984) )
            {
              v28 = PtiCurrent();
              *(_QWORD *)(W32GetUserSessionState(v30, v29) + 56616) = v28;
              W32GetUserSessionState(v32, v31);
              QueueShutdownData(*(_QWORD *)a3, 1uLL);
              v10 = 0;
              break;
            }
            UserSessionSwitchLeaveCrit(v27, v26);
            v65 = (PVOID)-1000000LL;
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&v65);
            EnterCrit(1LL, 0LL);
          }
          if ( i > 0 )
          {
            W32GetUserSessionState(v24, v12);
            TraceLoggingBSDRRaceConditionEvent();
          }
          goto LABEL_15;
        }
        if ( a2 == 14 )
        {
          QueueShutdownData(*(_QWORD *)a3, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v39, v38) + 56616) = 0LL;
          W32GetUserSessionState(v41, v40);
          *(_QWORD *)(W32GetUserSessionState(v43, v42) + 20296) = 0LL;
        }
        else
        {
          v52 = (unsigned int)(a2 - 15);
          if ( a2 != 15 )
          {
            v52 = (unsigned int)(a2 - 16);
            if ( a2 != 16 )
            {
              if ( a2 == 17 )
              {
                v68 = 0LL;
                *(_OWORD *)v67 = 0LL;
                v10 = xxxSetInformationThread(-2LL, 7LL, v67, 24LL);
                if ( v10 < 0 )
                {
                  goto LABEL_15;
                }
                PostShellHookMessagesEx((LastWokenThread *)0x37, 0LL);
                v20 = xxxSetInformationThread(-2LL, 9LL, v67, 24LL);
                goto LABEL_14;
              }
              goto LABEL_79;
            }
          }
          v53 = *a3;
          v65 = 0LL;
          v68 = 0LL;
          if ( a2 == 15 )
          {
            if ( v53 )
            {
              UserSessionState = W32GetUserSessionState(v52, v12);
              *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2236LL) |= 8u;
            }
            else
            {
              v59 = W32GetUserSessionState(v52, v12);
              *(_DWORD *)(*(_QWORD *)(v59 + 21056) + 2236LL) &= ~8u;
            }
            RtlLoadStringOrError(629LL, (__int64)v70, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v56, v55);
            EtwTraceConvertibleState(*a3);
          }
          else
          {
            if ( v53 )
            {
              v61 = W32GetUserSessionState(v52, v12);
              *(_DWORD *)(*(_QWORD *)(v61 + 21056) + 2236LL) |= 0x10u;
            }
            else
            {
              v62 = W32GetUserSessionState(v52, v12);
              *(_DWORD *)(*(_QWORD *)(v62 + 21056) + 2236LL) &= ~0x10u;
            }
            RtlLoadStringOrError(630LL, (__int64)v70, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v64, v63);
            EtwTraceDockState(*a3);
          }
          v69[1] = (ULONG_PTR)v70;
          v57 = -1LL;
          do
          {
            ++v57;
          }
          while ( v70[v57] );
          v58 = *a3;
          LODWORD(v69[0]) = 2 * v57;
          v67[0] = 0;
          v67[1] = 100;
          HIDWORD(v69[0]) = (2 * v57 + 2) & 0x7FFFFFFF;
          *(_QWORD *)&v67[2] = &v65;
          xxxBroadcastMessage((__int64)v70, 0x1Au, v58, v69, 6u, (union tagBROADCASTMSG *)v67, 1);
        }
      }
    }
    else
    {
      if ( a2 == 10 )
      {
        v20 = SetCsrApiPortHandle(*(_QWORD *)a3);
        goto LABEL_14;
      }
      v13 = a2 - 1;
      if ( !v13 )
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
      v14 = v13 - 4;
      if ( !v14 )
      {
        v20 = InitiateShutdown(v9, a3);
        goto LABEL_14;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( !v17 )
          {
            v33 = *(void **)a3;
            v65 = 0LL;
            v34 = ObReferenceObjectByHandle(v33, 0x40u, (POBJECT_TYPE)PsThreadType, 1, &v65, 0LL);
            v35 = v65;
            v10 = v34;
            if ( v34 >= 0 )
            {
              v36 = W32GetThreadWin32Thread((__int64)v65);
              if ( v36 && (v37 = *(_DWORD **)(v36 + 496)) != 0LL )
              {
                v10 = xxxSetCsrssThreadDesktop(v37, (PVOID *)a3 + 1);
              }
              else
              {
                v10 = STATUS_INVALID_HANDLE;
              }
              ObfDereferenceObject(v35);
            }
            goto LABEL_15;
          }
          if ( v17 == 1 )
          {
            v18 = (__int64 *)(a3 + 2);
            if ( a4 == 32 )
            {
              v19 = a3[6];
            }
            else
            {
              LOBYTE(v19) = 0;
            }
            if ( !*v18 )
            {
LABEL_13:
              v20 = xxxRestoreCsrssThreadDesktop(v18, v19);
LABEL_14:
              v10 = v20;
LABEL_15:
              ObfDereferenceObject(v9);
              return v10;
            }
            v50 = 0LL;
            v51 = *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread, v12) + 51032);
            if ( v51 )
            {
              while ( !v50 )
              {
                for ( j = *(_QWORD *)(v51 + 16); j; j = *(_QWORD *)(j + 32) )
                {
                  if ( j == *v18 )
                  {
                    v50 = j;
                    break;
                  }
                }
                v51 = *(_QWORD *)(v51 + 8);
                if ( !v51 )
                {
                  if ( v50 )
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
        if ( *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread, v12) + 20328) )
        {
          v23 = W32GetUserSessionState(v22, v21);
          v20 = xxxSetCsrssThreadDesktop(*(_DWORD **)(v23 + 20328), (PVOID *)a3 + 1);
          goto LABEL_14;
        }
LABEL_19:
        v10 = STATUS_INVALID_HANDLE;
        goto LABEL_15;
      }
      EndShutdown(*a3, v12);
    }
    v10 = 0;
    goto LABEL_15;
  }
  return result;
}
