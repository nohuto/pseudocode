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

__int64 __fastcall xxxEndDeferWindowPosEx(struct tagSMWP *a1, __int64 a2)
{
  int v2; // r15d
  struct tagSMWP *v3; // rbx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // r14
  __int64 *ValidWindowPos; // rax
  struct tagWND *v7; // r13
  struct tagSMWP *v8; // rdx
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagSMWP *v12; // r12
  struct tagTHREADINFO *v13; // rax
  void (__fastcall *v14)(__int64); // rax
  __int64 v15; // rdx
  int v16; // esi
  __int64 i; // r15
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagWND *v21; // r12
  int v22; // edi
  __int64 v23; // rcx
  char valid; // al
  __int64 v25; // rdx
  int v26; // r15d
  int v27; // edi
  struct tagWND *v28; // rdx
  __int64 UserSessionState; // rbx
  Gre::Base *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct tagTHREADINFO *v34; // rax
  struct tagSMWP *v36; // rax
  struct tagCVR *v37; // rdi
  int v38; // esi
  __int64 v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // r12d
  __int64 v45; // rdi
  struct tagWND *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v52; // rax
  struct tagTHREADINFO *v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rdi
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  struct tagDESKTOP **v59; // r15
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // rdx
  struct tagWND *v67; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v69; // [rsp+40h] [rbp-59h]
  __int64 v70; // [rsp+48h] [rbp-51h]
  ULONG_PTR v71[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v72; // [rsp+60h] [rbp-39h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+70h] [rbp-29h] BYREF
  ULONG_PTR v74[2]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v75[8]; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v76[10]; // [rsp+A0h] [rbp+7h] BYREF
  int v77; // [rsp+100h] [rbp+67h] BYREF
  int v78; // [rsp+110h] [rbp+77h]
  int v79; // [rsp+118h] [rbp+7Fh]

  v77 = 0;
  v2 = a2;
  v3 = a1;
  v4 = PtiCurrent((__int64)a1, a2);
  v78 = 0;
  v5 = (__int64)v4;
  if ( !*((_DWORD *)v3 + 7) )
  {
    goto LABEL_34;
  }
  if ( !(unsigned int)ValidateSmwp(v3, &v77) )
  {
    goto LABEL_34;
  }
  BugCheckParameter3[2] = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v69 = -1LL;
  ValidWindowPos = (__int64 *)FindValidWindowPos(v3);
  if ( !ValidWindowPos )
  {
    goto LABEL_34;
  }
  v7 = *(struct tagWND **)(_HMObjectFromHandle(*ValidWindowPos) + 104);
  if ( !v7 || !*((_QWORD *)v7 + 3) )
  {
    goto LABEL_34;
  }
  v71[1] = 0LL;
  v71[0] = -1LL;
  Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(v71, (__int64)v7);
  v9 = 0;
  if ( *((int *)v3 + 7) > 0 )
  {
    v39 = 0LL;
    do
    {
      v40 = *((_QWORD *)v3 + 5);
      v41 = *(_QWORD *)(v39 + v40);
      if ( v41 && *(_DWORD *)(v39 + v40 + 152) )
      {
        v42 = _HMObjectFromHandle(v41);
        v43 = *((_QWORD *)v3 + 5);
        v44 = *(_DWORD *)(v39 + v43 + 152);
        if ( *(_DWORD *)(*(_QWORD *)(v42 + 40) + 236LL) != v44 )
        {
          v46 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)(v39 + v43));
          SetWindowGroupBand(v46, v44, 0);
        }
        *(_DWORD *)(v39 + *((_QWORD *)v3 + 5) + 152) = 0;
      }
      ++v9;
      v39 += 168LL;
    }
    while ( v9 < *((_DWORD *)v3 + 7) );
  }
  if ( v2 )
  {
    AsyncWindowPos(v3, (__int64)v8);
  }
  WindowActions::xxxInterceptSetWindowPos(v3, v8);
  if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)v7) )
  {
LABEL_10:
    v12 = v3;
    if ( (*((_DWORD *)v3 + 6) & 2) != 0 )
    {
      HMLockObject((__int64)v3);
      if ( v69 != -1 )
      {
        BugCheckParameter4 = PtiCurrent(v50, v49);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
      }
      v52 = PtiCurrent(v50, v49);
      v78 = 1;
      BugCheckParameter2[0] = *((_QWORD *)v52 + 48);
      *((_QWORD *)v52 + 48) = BugCheckParameter2;
      v14 = (void (__fastcall *)(__int64))UnrefAndDestroySMWP;
    }
    else
    {
      if ( v69 != -1 )
      {
        v53 = PtiCurrent(v11, v10);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v3, (ULONG_PTR)v53);
      }
      v13 = PtiCurrent(v11, v10);
      BugCheckParameter2[0] = *((_QWORD *)v13 + 48);
      *((_QWORD *)v13 + 48) = BugCheckParameter2;
      v14 = DestroySMWP;
    }
    ++*(_DWORD *)(v5 + 1352);
    v69 = (__int64)v14;
    BugCheckParameter2[1] = (ULONG_PTR)v3;
    *((_DWORD *)v3 + 6) |= 4u;
    CDwmSwpNotifyBatch::CDwmSwpNotifyBatch((CDwmSwpNotifyBatch *)v75, v3);
    v70 = 0LL;
    v16 = 0;
    for ( i = 0LL; ; i += 168LL )
    {
      if ( v16 >= *((_DWORD *)v3 + 7) )
      {
        v18 = v70;
        goto LABEL_16;
      }
      LOBYTE(v15) = 1;
      v45 = i + *((_QWORD *)v3 + 5);
      if ( HMValidateHandleNoSecure(*(_QWORD *)v45, v15) )
      {
        if ( (*(_DWORD *)(v45 + 32) & 0x10) == 0 )
        {
          break;
        }
      }
      ++v16;
    }
    v18 = v45;
    v70 = v45;
LABEL_16:
    if ( (unsigned int)xxxCalcValidRects(v3) )
    {
      v21 = 0LL;
      if ( v18 )
      {
        LOBYTE(v19) = 1;
        v21 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)v18, v19);
      }
      Win32HM_LockIntoThread<1>(v5, (__int64)v21, (__int64 *)BugCheckParameter3);
      v22 = *(_DWORD *)(v5 + 956);
      v79 = v22;
      v72 = *(_QWORD *)(W32GetUserSessionState(v23) + 20080);
      valid = zzzBltValidBits((__int64)v3);
      v26 = (valid & 1) != 0 ? v77 : 0;
      v77 = v26;
      if ( (valid & 2) != 0 )
      {
        GenerateMouseMove(0LL);
      }
      if ( (*((_DWORD *)v3 + 6) & 1) != 0 )
      {
        v54 = *((int *)v3 + 7);
        if ( *((_DWORD *)v3 + 7) )
        {
          v55 = 168 * v54;
          do
          {
            v56 = *((_QWORD *)v3 + 5);
            v55 -= 168LL;
            --v54;
            v57 = *(_QWORD *)(v55 + v56);
            if ( v57 )
            {
              if ( (*(_DWORD *)(v55 + v56 + 32) & 0x70000000) != 0 )
              {
                LOBYTE(v25) = 1;
                v58 = HMValidateHandleNoSecure(v57, v25);
                v59 = (struct tagDESKTOP **)v58;
                if ( v58 )
                {
                  Win32HM_LockIntoThread<0>(v5, v58, v74);
                  v60 = *((_QWORD *)v3 + 5);
                  if ( (*(_DWORD *)(v55 + v60 + 32) & 0x10000000) != 0 )
                  {
                    v61 = *(_QWORD *)(v55 + v60);
                    if ( (*(_DWORD *)(v55 + v60 + 156) & 8) != 0 )
                    {
                      PostIAMShellHookMessage(21LL, v61);
                    }
                    else
                    {
                      PostShellHookMessagesEx((LastWokenThread *)1, v61);
                      xxxCallHook(1, *(_QWORD *)(v55 + *((_QWORD *)v3 + 5)), 0LL, 10);
                    }
                  }
                  v62 = *((_QWORD *)v3 + 5);
                  if ( (*(_DWORD *)(v55 + v62 + 32) & 0x20000000) != 0 )
                  {
                    PostShellHookMessagesEx((LastWokenThread *)2, *(_QWORD *)(v55 + v62));
                    xxxCallHook(2, *(_QWORD *)(v55 + *((_QWORD *)v3 + 5)), 0LL, 10);
                  }
                  v63 = *((_QWORD *)v3 + 5);
                  if ( (*(_DWORD *)(v55 + v63 + 32) & 0x40000000) != 0 )
                  {
                    v64 = *(_DWORD *)(v55 + v63 + 156);
                    if ( (v64 & 8) != 0 )
                    {
                      v65 = 23LL;
                    }
                    else
                    {
                      if ( (v64 & 0x10) == 0 )
                      {
                        xxxSetTrayWindow(v59[3], (struct tagWND *)v59);
                      }
                      v63 = *((_QWORD *)v3 + 5);
                      v65 = 19LL;
                    }
                    PostIAMShellHookMessage(v65, *(_QWORD *)(v55 + v63));
                  }
                  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v74, v63);
                }
              }
            }
          }
          while ( v54 );
          v22 = v79;
          v26 = v77;
        }
        v18 = v70;
      }
      if ( v5 == v72 && v22 && !*(_DWORD *)(v5 + 956) && !(unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v5 + 464)) )
      {
        tagTHREADINFO::SetForegroundActivate(v5, 16LL);
      }
      v27 = 0;
      if ( v21 )
      {
        v66 = *(_BYTE *)(v18 + 35) & 1 | 2u;
        if ( (*(_DWORD *)(v18 + 156) & 0x400) == 0 )
        {
          v66 = *(_BYTE *)(v18 + 35) & 1;
        }
        v27 = xxxSwpActivate(v21, v66, *(_BYTE *)(v18 + 35) & 1);
      }
      if ( v26 )
      {
        xxxDoSyncPaint(v7, 4LL);
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
      if ( v27 )
      {
        v67 = *(struct tagWND **)(*(_QWORD *)(v5 + 472) + 144LL);
        if ( v67 )
        {
          SetOrClrWF(0, v67, 0x101u, 1);
        }
        v28 = *(struct tagWND **)(*(_QWORD *)(v5 + 472) + 152LL);
        if ( v28 )
        {
          SetOrClrWF(0, v28, 0x101u, 1);
        }
      }
      xxxSendChangedMsgs(v3, (__int64)v28);
      v12 = v3;
    }
    if ( v75[0] && v76[2] )
    {
      PopAndFreeW32ThreadLock(v76, v19);
    }
    if ( (*(_DWORD *)(v5 + 1352))-- == 1 )
    {
      UserSessionState = W32GetUserSessionState(v20);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
      GreClientRgnUpdatedStable(v31);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v71, v19);
    if ( v69 != -1 )
    {
      v34 = PtiCurrent(v33, v32);
      *((_QWORD *)v34 + 48) = BugCheckParameter2[0];
      v69 = -1LL;
    }
    v3 = v12;
    if ( v78 )
    {
      UnrefAndDestroySMWP(v12);
      return 1LL;
    }
LABEL_34:
    DestroySMWP((__int64)v3);
    return 1LL;
  }
  v36 = ZOrderByOwner(v3);
  v3 = v36;
  if ( v36 )
  {
    if ( v2 )
    {
      v37 = (struct tagCVR *)*((_QWORD *)v36 + 5);
      v38 = *((_DWORD *)v36 + 7);
      while ( --v38 >= 0 )
      {
        if ( *(_QWORD *)v37 && !(unsigned int)ValidateWindowPos(v37, 0LL) )
        {
          *(_QWORD *)v37 = 0LL;
        }
        v37 = (struct tagCVR *)((char *)v37 + 168);
      }
      AsyncWindowPos(v3, v10);
    }
    goto LABEL_10;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v71, v10);
  if ( v69 != -1 )
  {
    *((_QWORD *)PtiCurrent(v48, v47) + 48) = BugCheckParameter2[0];
  }
  return 0LL;
}
