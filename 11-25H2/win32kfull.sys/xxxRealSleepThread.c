/*
 * XREFs of ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 * Callers:
 *     xxxSleepThread2
 *     xxxSleepThreadWithPwnd
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ClientDeliverUserApc
 *     EditionxxxComputeInputSinkInfo
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 *     xxxDesktopThreadWaiter
 *     xxxDoSysExpungeIfNeeded
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 */

__int64 __fastcall xxxRealSleepThread(__int64 a1, __int64 a2, int a3, int a4, enum SLEEP_STATUS *a5)
{
  unsigned int v5; // ebx
  int v6; // edi
  int v7; // r13d
  enum SLEEP_STATUS *v8; // r8
  unsigned int v9; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rsi
  __int64 v12; // r14
  enum SLEEP_STATUS *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v27; // rdi
  __int64 v28; // rax
  _KEVENT *v29; // rcx
  ULONG v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v33; // r13
  void *v34; // rcx
  NTSTATUS v35; // r15d
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // edi
  int v39; // edi
  int v40; // r15d
  __int64 v41; // rax
  _QWORD *v42; // rax
  _QWORD *v43; // rdi
  _KEVENT *v44; // rcx
  HANDLE **v45; // rax
  HANDLE *v46; // r13
  NTSTATUS v47; // eax
  int v48; // edi
  struct tagWND *v49; // rcx
  int v50; // eax
  __int64 *v51; // rax
  int v52; // edx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 UserSessionState; // rax
  __int64 v59; // rdx
  int v60; // [rsp+40h] [rbp-D8h]
  LARGE_INTEGER *Timeout; // [rsp+48h] [rbp-D0h]
  _DWORD v62[6]; // [rsp+50h] [rbp-C8h] BYREF
  ULONG NumEntriesRemoved; // [rsp+68h] [rbp-B0h] BYREF
  int v64; // [rsp+6Ch] [rbp-ACh]
  __int64 v65; // [rsp+70h] [rbp-A8h] BYREF
  enum SLEEP_STATUS *v66; // [rsp+78h] [rbp-A0h]
  PVOID Object[3]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v68; // [rsp+98h] [rbp-80h]
  LARGE_INTEGER v69; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-70h]
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+B0h] [rbp-68h] BYREF
  char v72; // [rsp+120h] [rbp+8h]
  __int32 v73; // [rsp+128h] [rbp+10h]
  int v76; // [rsp+140h] [rbp+28h]

  v5 = 0;
  v65 = 0LL;
  v6 = 0;
  v7 = a1 & 0x8000;
  v60 = v7;
  v62[5] = 0;
  *(_OWORD *)Object = 0LL;
  v62[0] = 0;
  v8 = (enum SLEEP_STATUS *)v62;
  if ( a5 )
  {
    v8 = a5;
  }
  v66 = v8;
  *(_DWORD *)v8 = 0;
  v9 = a1 & 0xFFFF7FFF;
  if ( (a1 & 0x8000) == 0 )
  {
    v9 = a1;
  }
  if ( (_DWORD)a2 )
  {
    a1 = -10000LL * (int)a2;
    v65 = a1;
    Timeout = (LARGE_INTEGER *)&v65;
  }
  else
  {
    Timeout = 0LL;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11 + 488;
  v68 = v11 + 488;
  v73 = *(_DWORD *)(*(_QWORD *)(v11 + 488) + 16LL);
  v62[4] = v73;
  while ( 1 )
  {
LABEL_10:
    if ( (v9 & *(_DWORD *)(*(_QWORD *)v12 + 4LL)) != 0 || a4 && (v9 & *(_DWORD *)(*(_QWORD *)v12 + 8LL)) != 0 )
    {
      v5 = 1;
      goto LABEL_12;
    }
    v14 = v66;
    if ( *(_DWORD *)v66 == 2 )
    {
      goto LABEL_12;
    }
    if ( !v7 && (*(_DWORD *)(*(_QWORD *)v12 + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages((struct tagTHREADINFO *)v11);
      _InterlockedOr(
        (volatile signed __int32 *)(*(_QWORD *)v12 + 4LL),
        *(_DWORD *)(*(_QWORD *)v12 + 8LL) & *(unsigned __int16 *)(v11 + 928));
      *(_WORD *)(v11 + 928) = 0;
    }
    xxxDoSysExpungeIfNeeded(v11);
    v17 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
    if ( v17 )
    {
      v18 = *v17;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = 0;
    if ( !v7 )
    {
      v19 = 64;
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v18 + 488) + 16LL), (unsigned __int16)v9 | v19);
    KeClearEvent(*(PRKEVENT *)(v18 + 776));
    if ( v6 == 258 )
    {
      UserSetLastError(1460);
      *(_DWORD *)v14 = 1;
      goto LABEL_12;
    }
    if ( v6 == 192 )
    {
      ClientDeliverUserApc(v21, v20);
      goto LABEL_12;
    }
    v22 = *(unsigned int *)(*(_QWORD *)v12 + 4LL);
    if ( (*(_DWORD *)(*(_QWORD *)v12 + 16LL) & (unsigned int)v22) != 0 )
    {
      continue;
    }
    if ( v11 == *(_QWORD *)(W32GetUserSessionState(v22, 0xFFFFF78000000320uLL) + 56048) && (v9 & 0x200) != 0 && !Timeout )
    {
      break;
    }
    if ( !a3 )
    {
      goto LABEL_41;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 536), 0, 0) & 0x400) != 0
      && (int)CheckProcessForeground((struct tagTHREADINFO *)v11) < 0 )
    {
      goto LABEL_12;
    }
    *(_QWORD *)(*(_QWORD *)(v11 + 528) + 8LL) = 0LL;
    if ( !a3 )
    {
      goto LABEL_41;
    }
    if ( v11 == *(_QWORD *)(W32GetUserSessionState(v24, v23) + 20080) )
    {
      v51 = *(__int64 **)(v11 + 512);
      v25 = *v51;
      if ( ((*(_DWORD *)(v11 + 728) | *(_DWORD *)(*v51 + 16)) & 0x1000) != 0 )
      {
        xxxCallHook(0LL, 0LL, 0LL, 11);
      }
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v25);
    v27 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
    {
      v27 = 0LL;
    }
    v28 = *(_QWORD *)(v11 + 464);
    if ( !*(_QWORD *)(v28 + 344) )
    {
      *(_QWORD *)(v28 + 344) = v11;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 464) + 344LL) == v11 )
    {
      EtwTraceWakeInputIdle(0LL, v11);
      v29 = *(_KEVENT **)(v27 + 16);
      if ( !v29 )
      {
        goto LABEL_39;
      }
      if ( v29 != (_KEVENT *)-1LL )
      {
        KeSetEvent(v29, 1, 0);
        ObfDereferenceObject(*(PVOID *)(v27 + 16));
LABEL_39:
        *(_QWORD *)(v27 + 16) = -1LL;
      }
    }
    if ( (*(_DWORD *)(v27 + 12) & 4) != 0 )
    {
      if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
      {
        zzzClearStartGlass(v27, v59);
      }
      else
      {
        *(_DWORD *)(v27 + 12) &= ~4u;
        zzzCalcStartCursorHide(0LL, 0LL);
      }
    }
LABEL_41:
    Object[0] = *(PVOID *)(v11 + 1704);
    v30 = 1;
    v76 = 1;
    if ( (unsigned __int8)IsInputThread() && (v9 & 0x200) != 0 )
    {
      v33 = 1;
      v72 = 1;
      Object[1] = *(PVOID *)(W32GetUserSessionState(v32, v31) + 19952);
      v30 = 2;
      v76 = 2;
    }
    else
    {
      v33 = 0;
      v72 = 0;
    }
    v34 = *(void **)(v11 + 1672);
    if ( v34 && (v9 & 0xFFFF7DFF) != 0 )
    {
      Object[v30++] = v34;
      v76 = v30;
    }
    if ( v33 )
    {
      *(_DWORD *)(W32GetUserSessionState(v34, v31) + 51704) = 1;
    }
    v64 = 0;
    while ( 1 )
    {
      v70 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      UserSessionSwitchLeaveCrit();
      v35 = KeWaitForMultipleObjects(v30, Object, WaitAny, WrUserRequest, 1, 0, Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v35 )
      {
        goto LABEL_48;
      }
      v45 = (HANDLE **)PsGetCurrentThreadWin32Thread(v37, v36);
      if ( v45 )
      {
        v46 = *v45;
      }
      else
      {
        v46 = 0LL;
      }
      memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
      NumEntriesRemoved = 0;
      v69.QuadPart = 0LL;
      v47 = ZwRemoveIoCompletionEx(v46[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &v69, 0);
      v48 = 0;
      if ( v47 )
      {
        v48 = v47 == STATUS_TIMEOUT;
      }
      else
      {
        v36 = 0x80000000LL;
        if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
        {
          if ( LODWORD(IoCompletionInformation.ApcContext) == 0x80000000 )
          {
            v48 = 3;
          }
          else if ( LODWORD(IoCompletionInformation.ApcContext) == -2147483647 )
          {
            v48 = 2;
          }
        }
        else if ( IoCompletionInformation.ApcContext < (PVOID)2
               && (v49 = (struct tagWND *)v46[(__int64)IoCompletionInformation.ApcContext + 219]) != 0LL )
        {
          v48 = 4;
          xxxHandleCoreMessagingQueueCompletion(v49, &IoCompletionInformation, (PVOID)0x80000000LL);
        }
        else
        {
          BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v46);
        }
      }
      if ( v48 == 3 )
      {
        ZwAssociateWaitCompletionPacket(v46[217], v46[214], v46[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
      }
      if ( v48 != 4
        || (v50 = *(_DWORD *)(*(_QWORD *)v12 + 8LL),
            v37 = v50 & v9,
            ((unsigned __int8)v50 & (unsigned __int8)v9 & 8) != 0) )
      {
        v33 = v72;
LABEL_48:
        v38 = 0;
        goto LABEL_49;
      }
      v38 = 1;
      v33 = v72;
LABEL_49:
      if ( v35 == STATUS_WAIT_1 )
      {
        break;
      }
      if ( !v38 )
      {
        v39 = v64;
        goto LABEL_52;
      }
LABEL_99:
      v30 = v76;
    }
    if ( !v33 )
    {
      *(_DWORD *)v66 = 2;
      v65 = -100000LL;
      goto LABEL_99;
    }
    if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                          - v70) < 0x10 )
    {
      v52 = 16;
    }
    else
    {
      v52 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
          - v70;
    }
    v37 = -10000LL * v52;
    v36 = (__int64)Timeout;
    if ( v37 > Timeout->QuadPart )
    {
      Timeout->QuadPart -= v37;
      *(_DWORD *)(W32GetUserSessionState(v37, Timeout) + 51708) = 0;
      EditionxxxComputeInputSinkInfo(v54, v53);
      goto LABEL_99;
    }
    v39 = 1;
    v35 = STATUS_TIMEOUT;
LABEL_52:
    if ( v33 )
    {
      *(_DWORD *)(W32GetUserSessionState(v37, v36) + 51704) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v56, v55) + 51708) )
      {
        WakeMIT(2LL);
        if ( !v39 )
        {
          UserSessionState = W32GetUserSessionState(v37, v57);
          KeClearEvent(*(PRKEVENT *)(UserSessionState + 19952));
        }
      }
    }
    v6 = 0;
    if ( v35 )
    {
      v6 = v35;
    }
    v40 = v6;
    v41 = *(_QWORD *)(v11 + 464);
    if ( !*(_QWORD *)(v41 + 344) )
    {
      *(_QWORD *)(v41 + 344) = v11;
    }
    v7 = v60;
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 464) + 344LL) == v11 )
    {
      v42 = (_QWORD *)PsGetCurrentProcessWin32Process(v37);
      v43 = v42;
      if ( v42 && !*v42 )
      {
        v43 = 0LL;
      }
      EtwTraceSleepInputIdle(0LL, v11);
      v44 = (_KEVENT *)v43[2];
      if ( v44 == (_KEVENT *)-1LL )
      {
        v43[2] = 0LL;
        v6 = v40;
      }
      else
      {
        v6 = v40;
        if ( v44 )
        {
          KeClearEvent(v44);
        }
      }
    }
  }
  v6 = xxxDesktopThreadWaiter(0LL, v9);
  if ( v6 != -1073741790 )
  {
    goto LABEL_10;
  }
LABEL_12:
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v12 + 16LL), v73);
  if ( v5 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)v12 + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  }
  return v5;
}
