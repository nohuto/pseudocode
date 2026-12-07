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
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v26; // rdi
  __int64 v27; // rax
  _KEVENT *v28; // rcx
  ULONG v29; // edi
  __int64 v30; // rcx
  char v31; // r13
  void *v32; // rcx
  NTSTATUS v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // edi
  int v37; // edi
  int v38; // r15d
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rdi
  _KEVENT *v42; // rcx
  HANDLE **v43; // rax
  HANDLE *v44; // r13
  NTSTATUS v45; // eax
  int v46; // edi
  struct tagWND *v47; // rcx
  int v48; // eax
  __int64 *v49; // rax
  int v50; // edx
  __int64 v51; // rcx
  __int64 UserSessionState; // rax
  int v53; // [rsp+40h] [rbp-D8h]
  LARGE_INTEGER *Timeout; // [rsp+48h] [rbp-D0h]
  _DWORD v55[6]; // [rsp+50h] [rbp-C8h] BYREF
  ULONG NumEntriesRemoved; // [rsp+68h] [rbp-B0h] BYREF
  int v57; // [rsp+6Ch] [rbp-ACh]
  __int64 v58; // [rsp+70h] [rbp-A8h] BYREF
  enum SLEEP_STATUS *v59; // [rsp+78h] [rbp-A0h]
  PVOID Object[3]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v61; // [rsp+98h] [rbp-80h]
  LARGE_INTEGER v62; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-70h]
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+B0h] [rbp-68h] BYREF
  char v65; // [rsp+120h] [rbp+8h]
  __int32 v66; // [rsp+128h] [rbp+10h]
  int v69; // [rsp+140h] [rbp+28h]

  v5 = 0;
  v58 = 0LL;
  v6 = 0;
  v7 = a1 & 0x8000;
  v53 = v7;
  v55[5] = 0;
  *(_OWORD *)Object = 0LL;
  v55[0] = 0;
  v8 = (enum SLEEP_STATUS *)v55;
  if ( a5 )
  {
    v8 = a5;
  }
  v59 = v8;
  *(_DWORD *)v8 = 0;
  v9 = a1 & 0xFFFF7FFF;
  if ( (a1 & 0x8000) == 0 )
  {
    v9 = a1;
  }
  if ( (_DWORD)a2 )
  {
    a1 = -10000LL * (int)a2;
    v58 = a1;
    Timeout = (LARGE_INTEGER *)&v58;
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
  v61 = v11 + 488;
  v66 = *(_DWORD *)(*(_QWORD *)(v11 + 488) + 16LL);
  v55[4] = v66;
  while ( 1 )
  {
LABEL_10:
    if ( (v9 & *(_DWORD *)(*(_QWORD *)v12 + 4LL)) != 0 || a4 && (v9 & *(_DWORD *)(*(_QWORD *)v12 + 8LL)) != 0 )
    {
      v5 = 1;
      goto LABEL_12;
    }
    v14 = v59;
    if ( *(_DWORD *)v59 == 2 )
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
    if ( v11 == *(_QWORD *)(W32GetUserSessionState(v22) + 56048) && (v9 & 0x200) != 0 && !Timeout )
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
    if ( v11 == *(_QWORD *)(W32GetUserSessionState(v23) + 20080) )
    {
      v49 = *(__int64 **)(v11 + 512);
      v24 = *v49;
      if ( ((*(_DWORD *)(v11 + 728) | *(_DWORD *)(*v49 + 16)) & 0x1000) != 0 )
      {
        xxxCallHook(0LL, 0LL, 0LL, 11);
      }
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v24);
    v26 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
    {
      v26 = 0LL;
    }
    v27 = *(_QWORD *)(v11 + 464);
    if ( !*(_QWORD *)(v27 + 344) )
    {
      *(_QWORD *)(v27 + 344) = v11;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 464) + 344LL) == v11 )
    {
      EtwTraceWakeInputIdle(0LL, v11);
      v28 = *(_KEVENT **)(v26 + 16);
      if ( !v28 )
      {
        goto LABEL_39;
      }
      if ( v28 != (_KEVENT *)-1LL )
      {
        KeSetEvent(v28, 1, 0);
        ObfDereferenceObject(*(PVOID *)(v26 + 16));
LABEL_39:
        *(_QWORD *)(v26 + 16) = -1LL;
      }
    }
    if ( (*(_DWORD *)(v26 + 12) & 4) != 0 )
    {
      if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
      {
        zzzClearStartGlass(v26);
      }
      else
      {
        *(_DWORD *)(v26 + 12) &= ~4u;
        zzzCalcStartCursorHide(0LL, 0);
      }
    }
LABEL_41:
    Object[0] = *(PVOID *)(v11 + 1704);
    v29 = 1;
    v69 = 1;
    if ( (unsigned __int8)IsInputThread() && (v9 & 0x200) != 0 )
    {
      v31 = 1;
      v65 = 1;
      Object[1] = *(PVOID *)(W32GetUserSessionState(v30) + 19952);
      v29 = 2;
      v69 = 2;
    }
    else
    {
      v31 = 0;
      v65 = 0;
    }
    v32 = *(void **)(v11 + 1672);
    if ( v32 && (v9 & 0xFFFF7DFF) != 0 )
    {
      Object[v29++] = v32;
      v69 = v29;
    }
    if ( v31 )
    {
      *(_DWORD *)(W32GetUserSessionState(v32) + 51704) = 1;
    }
    v57 = 0;
    while ( 1 )
    {
      v63 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      UserSessionSwitchLeaveCrit();
      v33 = KeWaitForMultipleObjects(v29, Object, WaitAny, WrUserRequest, 1, 0, Timeout, 0LL);
      EnterCrit(1LL, 0LL);
      if ( v33 )
      {
        goto LABEL_48;
      }
      v43 = (HANDLE **)PsGetCurrentThreadWin32Thread(v35, v34);
      if ( v43 )
      {
        v44 = *v43;
      }
      else
      {
        v44 = 0LL;
      }
      memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
      NumEntriesRemoved = 0;
      v62.QuadPart = 0LL;
      v45 = ZwRemoveIoCompletionEx(v44[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &v62, 0);
      v46 = 0;
      if ( v45 )
      {
        v46 = v45 == STATUS_TIMEOUT;
      }
      else if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
      {
        if ( LODWORD(IoCompletionInformation.ApcContext) == 0x80000000 )
        {
          v46 = 3;
        }
        else if ( LODWORD(IoCompletionInformation.ApcContext) == -2147483647 )
        {
          v46 = 2;
        }
      }
      else if ( IoCompletionInformation.ApcContext < (PVOID)2
             && (v47 = (struct tagWND *)v44[(__int64)IoCompletionInformation.ApcContext + 219]) != 0LL )
      {
        v46 = 4;
        xxxHandleCoreMessagingQueueCompletion(v47, &IoCompletionInformation, (PVOID)0x80000000LL);
      }
      else
      {
        BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v44);
      }
      if ( v46 == 3 )
      {
        ZwAssociateWaitCompletionPacket(v44[217], v44[214], v44[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
      }
      if ( v46 != 4
        || (v48 = *(_DWORD *)(*(_QWORD *)v12 + 8LL),
            v35 = v48 & v9,
            ((unsigned __int8)v48 & (unsigned __int8)v9 & 8) != 0) )
      {
        v31 = v65;
LABEL_48:
        v36 = 0;
        goto LABEL_49;
      }
      v36 = 1;
      v31 = v65;
LABEL_49:
      if ( v33 == STATUS_WAIT_1 )
      {
        break;
      }
      if ( !v36 )
      {
        v37 = v57;
        goto LABEL_52;
      }
LABEL_99:
      v29 = v69;
    }
    if ( !v31 )
    {
      *(_DWORD *)v59 = 2;
      v58 = -100000LL;
      goto LABEL_99;
    }
    if ( (unsigned __int64)(((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
                          - v63) < 0x10 )
    {
      v50 = 16;
    }
    else
    {
      v50 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
          - v63;
    }
    v35 = -10000LL * v50;
    if ( v35 > Timeout->QuadPart )
    {
      Timeout->QuadPart -= v35;
      *(_DWORD *)(W32GetUserSessionState(v35) + 51708) = 0;
      EditionxxxComputeInputSinkInfo();
      goto LABEL_99;
    }
    v37 = 1;
    v33 = STATUS_TIMEOUT;
LABEL_52:
    if ( v31 )
    {
      *(_DWORD *)(W32GetUserSessionState(v35) + 51704) = 0;
      if ( *(_DWORD *)(W32GetUserSessionState(v51) + 51708) )
      {
        WakeMIT(2LL);
        if ( !v37 )
        {
          UserSessionState = W32GetUserSessionState(v35);
          KeClearEvent(*(PRKEVENT *)(UserSessionState + 19952));
        }
      }
    }
    v6 = 0;
    if ( v33 )
    {
      v6 = v33;
    }
    v38 = v6;
    v39 = *(_QWORD *)(v11 + 464);
    if ( !*(_QWORD *)(v39 + 344) )
    {
      *(_QWORD *)(v39 + 344) = v11;
    }
    v7 = v53;
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 464) + 344LL) == v11 )
    {
      v40 = (_QWORD *)PsGetCurrentProcessWin32Process(v35);
      v41 = v40;
      if ( v40 && !*v40 )
      {
        v41 = 0LL;
      }
      EtwTraceSleepInputIdle(0LL, v11);
      v42 = (_KEVENT *)v41[2];
      if ( v42 == (_KEVENT *)-1LL )
      {
        v41[2] = 0LL;
        v6 = v38;
      }
      else
      {
        v6 = v38;
        if ( v42 )
        {
          KeClearEvent(v42);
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
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v12 + 16LL), v66);
  if ( v5 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)v12 + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  }
  return v5;
}
