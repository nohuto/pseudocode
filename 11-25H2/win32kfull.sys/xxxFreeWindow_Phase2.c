/*
 * XREFs of ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     _GetProp
 *     _guard_dispatch_icall
 *     AreUserModeMenusEnabled
 *     CleanupShadow
 *     ClearDelegationCapture
 *     DestroyWindowSmIcon
 *     InternalRemoveProp
 *     IsSysShadow
 *     SetOrClrWF
 *     SfnDWORD
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxDDETrackWindowDying
 *     xxxReleaseCapture
 *     xxxRemoveShadow
 *     xxxSendTransformableMessageTimeout
 *     zzzInputFocusLostWindowEvent
 */

void __fastcall xxxFreeWindow_Phase2(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagWND **v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct tagWND **v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 Prop; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  void *v39; // rdi
  __int64 v40; // rax
  __int128 v41; // [rsp+50h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v43; // [rsp+70h] [rbp-38h] BYREF
  __int64 v44; // [rsp+B0h] [rbp+8h] BYREF

  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 130LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
  SetOrClrWF(0, a1, 0x440u, 0);
  v4 = *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF;
  AreUserModeMenusEnabled();
  v7 = 666LL;
  if ( (unsigned __int16)v4 >= 0x29Au && (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x4000) == 0 )
  {
    if ( (unsigned __int16)v4 > 0x2A0u )
    {
      if ( (unsigned __int16)v4 > 0x2AAu )
      {
        goto LABEL_15;
      }
    }
    else if ( (_WORD)v4 != 666 && (_WORD)v4 != 672 )
    {
      UserSessionState = W32GetUserSessionState(672LL, 666LL);
      (*(void (__fastcall **)(struct tagWND *, __int64, _QWORD, _QWORD, _QWORD))(UserSessionState
                                                                               + 8LL * (((_BYTE)v4 + 6) & 0x1F)
                                                                               + 58408))(
        a1,
        112LL,
        0LL,
        0LL,
        0LL);
LABEL_15:
      *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) |= 0x4000u;
      goto LABEL_16;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 1) == 0 )
    {
      if ( (_WORD)v4 == 666 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL) + 21056) + 7592LL);
      }
      else if ( (_WORD)v4 == 672 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL) + 21056) + 7600LL);
      }
      else
      {
        v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL) + 21056) + 8LL * (unsigned __int16)v4 - 4608);
      }
      SfnDWORD((__int64 *)a1, 112LL, 0LL, 0LL, 0LL, v9);
    }
    goto LABEL_15;
  }
LABEL_16:
  *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) |= 0x8000u;
  v10 = *((_QWORD *)a1 + 5);
  v11 = *(_QWORD *)(v10 + 296);
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    *(_QWORD *)(v10 + 296) = 0LL;
    v10 = *(unsigned int *)(PsGetCurrentProcess(v10, v7, v5, v6) + 500);
    if ( (v10 & 0x40000008) == 0 && (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 1) == 0 )
    {
      xxxClientFreeWindowClassExtraBytes((__int64)a1, v11);
    }
  }
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = 0;
  v12 = *((_QWORD *)a1 + 15);
  if ( v12 )
  {
    v7 = v12 + 200;
    if ( *(struct tagWND **)(v12 + 200) == a1 )
    {
      v13 = *(_QWORD *)(v12 + 40);
      if ( *(char *)(v13 + 19) < 0 || *(char *)(v13 + 20) < 0 )
      {
        v12 = 0LL;
      }
      *(_QWORD *)&v41 = v7;
      *((_QWORD *)&v41 + 1) = v12;
      HMAssignmentLock((__int64)&v41, 0LL);
      v41 = *(_OWORD *)LockPointer(&v43, *((_QWORD *)a1 + 15) + 200LL, *(_QWORD *)(*((_QWORD *)a1 + 15) + 200LL));
      HMAssignmentLock((__int64)&v41, 0LL);
    }
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v10, v7) + 21056) & 4) != 0 && a1 == *((struct tagWND **)a2 + 104) )
  {
    HMAssignmentUnlock((__int64)a2 + 832);
  }
  if ( *((struct tagWND **)a2 + 210) == a1 )
  {
    HMAssignmentUnlock((__int64)a2 + 1680);
  }
  if ( *((struct tagWND **)a2 + 219) == a1 )
  {
    HMAssignmentUnlock((__int64)a2 + 1752);
  }
  if ( *((struct tagWND **)a2 + 220) == a1 )
  {
    HMAssignmentUnlock((__int64)a2 + 1760);
  }
  v15 = *((_QWORD *)a2 + 59);
  if ( a1 == *(struct tagWND **)(v15 + 136) )
  {
    tagQ::UnlockFocusWnd(v15);
    if ( *((_QWORD *)a2 + 59) == *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20064) )
    {
      zzzInputFocusLostWindowEvent(a1, 10LL);
    }
  }
  v18 = (struct tagWND **)(*((_QWORD *)a2 + 59) + 152LL);
  if ( a1 == *v18 )
  {
    HMAssignmentUnlock((__int64)v18);
  }
  v19 = *((_QWORD *)a2 + 59);
  if ( a1 == *(struct tagWND **)(v19 + 144) )
  {
    tagQ::SetActiveWindow(v19, 0LL);
  }
  v20 = *((_QWORD *)a2 + 59);
  if ( a1 == *(struct tagWND **)(v20 + 160) )
  {
    ClearDelegationCapture(v20);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v20, v14) + 50984) )
  {
    v23 = W32GetUserSessionState(v22, v21);
    HMAssignmentUnlock(v23 + 50984);
  }
  v24 = (struct tagWND **)*((_QWORD *)a1 + 3);
  if ( v24 && a1 == v24[24] )
  {
    v44 = 0LL;
    NotifyShell::HitTestPartUpdate((NotifyShell *)v24, a1, 0LL, &v44);
    xxxOnTrackingWindowDestroyed(a2, *((struct tagDESKTOP **)a1 + 3));
    HMAssignmentUnlock(*((_QWORD *)a1 + 3) + 192LL);
    *(_DWORD *)(*((_QWORD *)a1 + 3) + 48LL) &= 0xFFFFFC3F;
  }
  if ( a1 == *(struct tagWND **)(*((_QWORD *)a2 + 59) + 128LL) )
  {
    xxxReleaseCapture();
  }
  if ( IsSysShadow((__int64)a1, v21) )
  {
    CleanupShadow((__int64)a1, v25);
  }
  else
  {
    xxxRemoveShadow((__int64)a1, v25);
  }
  DestroyWindowSmIcon(a1);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 272LL) = 0LL;
  v28 = *((_QWORD *)a1 + 18);
  if ( v28 && *(_QWORD *)(v28 + 24) )
  {
    v29 = W32GetUserSessionState(v27, v26);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v29 + 42536), 1u);
    v33 = Prop;
    if ( Prop )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, Prop, BugCheckParameter3);
      xxxDDETrackWindowDying(v34, v33);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    }
    v35 = W32GetUserSessionState(v32, v31);
    v36 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v35 + 42540), 1u);
    v39 = (void *)v36;
    if ( v36 )
    {
      *(_WORD *)(v36 + 88) = 0;
      if ( !*(_WORD *)(v36 + 90) )
      {
        SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v36 + 16));
        Win32FreePool(v39);
      }
    }
    v40 = W32GetUserSessionState(v38, v37);
    InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v40 + 42562), 1u);
    DeleteStringPropertyAtoms((__int64)a1);
  }
  if ( (*((_DWORD *)a1 + 96) & 2) != 0 && (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  }
}
