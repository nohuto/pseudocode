/*
 * XREFs of xxxEndDeferWindowPosEx
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     NtUserEndDeferWindowPosEx
 *     xxxArrangeIconicWindows
 *     xxxProcessSetWindowPosEvent
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowRgn
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?AsyncWindowPos@@YAXPEAUtagSMWP@@@Z
 *     ?FindValidWindowPos@@YAPEAUtagWINDOWPOS@@PEAUtagSMWP@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnrefAndDestroySMWP@@YAXPEAUtagSMWP@@@Z
 *     ?ValidateSmwp@@YAHPEAUtagSMWP@@PEAH@Z
 *     ?ValidateWindowPos@@YAHPEAUtagCVR@@PEAUtagWND@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _GetDesktopWindow
 *     DestroySMWP
 *     GreClientRgnUpdatedStable
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SetWindowGroupBand
 *     xxxDoSyncPaint
 */

__int64 __fastcall xxxEndDeferWindowPosEx(struct tagSMWP *a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r14
  __int64 *ValidWindowPos; // rax
  struct tagWND *v8; // r13
  struct tagSMWP *v9; // rdx
  int v10; // esi
  struct tagSMWP *v11; // r12
  struct tagTHREADINFO *v12; // rax
  void (__fastcall *v13)(__int64, __int64); // rax
  int v14; // esi
  __int64 i; // r15
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagWND *v19; // r12
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  char valid; // al
  __int64 v25; // rdx
  int v26; // r15d
  int v27; // edi
  struct tagWND *v28; // rdx
  __int64 UserSessionState; // rbx
  Gre::Base *v31; // rcx
  struct tagTHREADINFO *v32; // rax
  struct tagSMWP *v34; // rax
  __int64 v35; // rdx
  struct tagCVR *v36; // rdi
  int v37; // esi
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // r12d
  __int64 v44; // rdi
  struct tagWND *v45; // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v47; // rax
  struct tagTHREADINFO *v48; // rax
  __int64 v49; // rsi
  __int64 v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  struct tagDESKTOP **v54; // r15
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  int v59; // eax
  unsigned int v60; // ecx
  char v61; // dl
  struct tagWND *v62; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v64; // [rsp+40h] [rbp-59h]
  __int64 v65; // [rsp+48h] [rbp-51h]
  ULONG_PTR v66[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v67; // [rsp+60h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+70h] [rbp-29h] BYREF
  ULONG_PTR v69[2]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v70[8]; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v71[10]; // [rsp+A0h] [rbp+7h] BYREF
  int v72; // [rsp+100h] [rbp+67h] BYREF
  int v73; // [rsp+110h] [rbp+77h]
  int v74; // [rsp+118h] [rbp+7Fh]

  v72 = 0;
  v4 = PtiCurrent();
  v73 = 0;
  v6 = (__int64)v4;
  if ( !*((_DWORD *)a1 + 7) )
  {
    goto LABEL_34;
  }
  if ( !(unsigned int)ValidateSmwp(a1, &v72) )
  {
    goto LABEL_34;
  }
  BugCheckParameter3[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v64 = -1LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(a1);
  if ( !ValidWindowPos )
  {
    goto LABEL_34;
  }
  v8 = *(struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  if ( !v8 || !*((_QWORD *)v8 + 3) )
  {
    goto LABEL_34;
  }
  v66[1] = 0LL;
  v66[0] = -1LL;
  Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(v66, (__int64)v8);
  v10 = 0;
  if ( *((int *)a1 + 7) > 0 )
  {
    v38 = 0LL;
    do
    {
      v39 = *((_QWORD *)a1 + 5);
      v40 = *(_QWORD *)(v38 + v39);
      if ( v40 && *(_DWORD *)(v38 + v39 + 152) )
      {
        v41 = _HMObjectFromHandle(v40);
        v42 = *((_QWORD *)a1 + 5);
        v43 = *(_DWORD *)(v38 + v42 + 152);
        if ( *(_DWORD *)(*(_QWORD *)(v41 + 40) + 236LL) != v43 )
        {
          v45 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(v38 + v42));
          SetWindowGroupBand(v45, v43, 0);
        }
        *(_DWORD *)(v38 + *((_QWORD *)a1 + 5) + 152) = 0;
      }
      ++v10;
      v38 += 168LL;
    }
    while ( v10 < *((_DWORD *)a1 + 7) );
  }
  if ( a2 )
  {
    AsyncWindowPos(a1);
  }
  WindowActions::xxxInterceptSetWindowPos(a1, v9);
  if ( v8 != (struct tagWND *)GetDesktopWindow((__int64)v8) )
  {
LABEL_10:
    v11 = a1;
    if ( (*((_DWORD *)a1 + 6) & 2) != 0 )
    {
      HMLockObject((__int64)a1);
      if ( v64 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter4);
      }
      v47 = PtiCurrent();
      v73 = 1;
      BugCheckParameter2[0] = *((_QWORD *)v47 + 48);
      *((_QWORD *)v47 + 48) = BugCheckParameter2;
      v13 = (void (__fastcall *)(__int64, __int64))UnrefAndDestroySMWP;
    }
    else
    {
      if ( v64 != -1 )
      {
        v48 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)a1, (ULONG_PTR)v48);
      }
      v12 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v12 + 48);
      *((_QWORD *)v12 + 48) = BugCheckParameter2;
      v13 = DestroySMWP;
    }
    ++*(_DWORD *)(v6 + 1352);
    v64 = (__int64)v13;
    BugCheckParameter2[1] = (ULONG_PTR)a1;
    *((_DWORD *)a1 + 6) |= 4u;
    CDwmSwpNotifyBatch::CDwmSwpNotifyBatch((CDwmSwpNotifyBatch *)v70, a1);
    v65 = 0LL;
    v14 = 0;
    for ( i = 0LL; ; i += 168LL )
    {
      if ( v14 >= *((_DWORD *)a1 + 7) )
      {
        v16 = v65;
        goto LABEL_16;
      }
      v44 = i + *((_QWORD *)a1 + 5);
      if ( HMValidateHandleNoSecure(*(_QWORD *)v44, 1) )
      {
        if ( (*(_DWORD *)(v44 + 32) & 0x10) == 0 )
        {
          break;
        }
      }
      ++v14;
    }
    v16 = v44;
    v65 = v44;
LABEL_16:
    if ( (unsigned int)xxxCalcValidRects(a1) )
    {
      v19 = 0LL;
      if ( v16 )
      {
        v19 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v16, 1);
      }
      Win32HM_LockIntoThread<1>(v6, (__int64)v19, (__int64 *)BugCheckParameter3);
      v20 = *(_DWORD *)(v6 + 956);
      v74 = v20;
      v67 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20080);
      valid = zzzBltValidBits((__int64)a1, v23);
      v26 = (valid & 1) != 0 ? v72 : 0;
      v72 = v26;
      if ( (valid & 2) != 0 )
      {
        GenerateMouseMove(0LL, 0LL);
      }
      if ( (*((_DWORD *)a1 + 6) & 1) != 0 )
      {
        v49 = *((int *)a1 + 7);
        if ( *((_DWORD *)a1 + 7) )
        {
          v50 = 168 * v49;
          do
          {
            v51 = *((_QWORD *)a1 + 5);
            v50 -= 168LL;
            --v49;
            v52 = *(_QWORD *)(v50 + v51);
            if ( v52 )
            {
              if ( (*(_DWORD *)(v50 + v51 + 32) & 0x70000000) != 0 )
              {
                v53 = HMValidateHandleNoSecure(v52, 1);
                v54 = (struct tagDESKTOP **)v53;
                if ( v53 )
                {
                  Win32HM_LockIntoThread<0>(v6, v53, v69);
                  v55 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v50 + v55 + 32) & 0x10000000) != 0 )
                  {
                    v56 = *(_QWORD *)(v50 + v55);
                    if ( (*(_DWORD *)(v50 + v55 + 156) & 8) != 0 )
                    {
                      PostIAMShellHookMessage(0x15u, v56);
                    }
                    else
                    {
                      PostShellHookMessagesEx((LastWokenThread *)1, v56);
                      xxxCallHook(1LL, *(_QWORD *)(v50 + *((_QWORD *)a1 + 5)), 0LL, 10);
                    }
                  }
                  v57 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v50 + v57 + 32) & 0x20000000) != 0 )
                  {
                    PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)(v50 + v57));
                    xxxCallHook(2LL, *(_QWORD *)(v50 + *((_QWORD *)a1 + 5)), 0LL, 10);
                  }
                  v58 = *((_QWORD *)a1 + 5);
                  if ( (*(_DWORD *)(v50 + v58 + 32) & 0x40000000) != 0 )
                  {
                    v59 = *(_DWORD *)(v50 + v58 + 156);
                    if ( (v59 & 8) != 0 )
                    {
                      v60 = 23;
                    }
                    else
                    {
                      if ( (v59 & 0x10) == 0 )
                      {
                        xxxSetTrayWindow(v54[3], (struct tagWND *)v54);
                      }
                      v58 = *((_QWORD *)a1 + 5);
                      v60 = 19;
                    }
                    PostIAMShellHookMessage(v60, *(_QWORD *)(v50 + v58));
                  }
                  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v69, v58);
                }
              }
            }
          }
          while ( v49 );
          v20 = v74;
          v26 = v72;
        }
        v16 = v65;
      }
      if ( v6 == v67 && v20 && !*(_DWORD *)(v6 + 956) && !(unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v6 + 464)) )
      {
        tagTHREADINFO::SetForegroundActivate(v6, 16LL);
      }
      v27 = 0;
      if ( v19 )
      {
        v61 = *(_BYTE *)(v16 + 35) & 1 | 2;
        if ( (*(_DWORD *)(v16 + 156) & 0x400) == 0 )
        {
          v61 = *(_BYTE *)(v16 + 35) & 1;
        }
        v27 = xxxSwpActivate(v19, v61, *(_BYTE *)(v16 + 35) & 1);
      }
      if ( v26 )
      {
        xxxDoSyncPaint(v8, 4u);
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
      if ( v27 )
      {
        v62 = *(struct tagWND **)(*(_QWORD *)(v6 + 472) + 144LL);
        if ( v62 )
        {
          SetOrClrWF(0, v62, 0x101u, 1);
        }
        v28 = *(struct tagWND **)(*(_QWORD *)(v6 + 472) + 152LL);
        if ( v28 )
        {
          SetOrClrWF(0, v28, 0x101u, 1);
        }
      }
      xxxSendChangedMsgs(a1, (__int64)v28);
      v11 = a1;
    }
    if ( v70[0] && v71[2] )
    {
      PopAndFreeW32ThreadLock(v71, v17);
    }
    if ( (*(_DWORD *)(v6 + 1352))-- == 1 )
    {
      UserSessionState = W32GetUserSessionState(v18, v17);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
      GreClientRgnUpdatedStable(v31);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v66, v17);
    if ( v64 != -1 )
    {
      v32 = PtiCurrent();
      v5 = BugCheckParameter2[0];
      *((_QWORD *)v32 + 48) = BugCheckParameter2[0];
      v64 = -1LL;
    }
    a1 = v11;
    if ( v73 )
    {
      UnrefAndDestroySMWP(v11);
      return 1LL;
    }
LABEL_34:
    DestroySMWP((__int64)a1, v5);
    return 1LL;
  }
  v34 = ZOrderByOwner(a1);
  a1 = v34;
  if ( v34 )
  {
    if ( a2 )
    {
      v36 = (struct tagCVR *)*((_QWORD *)v34 + 5);
      v37 = *((_DWORD *)v34 + 7);
      while ( --v37 >= 0 )
      {
        if ( *(_QWORD *)v36 && !(unsigned int)ValidateWindowPos(v36, 0LL) )
        {
          *(_QWORD *)v36 = 0LL;
        }
        v36 = (struct tagCVR *)((char *)v36 + 168);
      }
      AsyncWindowPos(a1);
    }
    goto LABEL_10;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v66, v35);
  if ( v64 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 48) = BugCheckParameter2[0];
  }
  return 0LL;
}
