/*
 * XREFs of xxxDragObject
 * Callers:
 *     NtUserDragObject
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSendTransformableMessageTimeout
 *     xxxSetCapture
 *     xxxSleepThread
 *     xxxWindowEvent
 */

__int64 __fastcall xxxDragObject(struct tagWND *a1, struct tagWND *a2, int a3, __int64 a4, struct tagCURSOR *a5)
{
  unsigned int v5; // ebx
  struct tagCURSOR *v6; // rdi
  struct tagTHREADINFO *v10; // r13
  __int64 result; // rax
  __int64 v12; // r15
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  struct tagCURSOR *v16; // r12
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagWND *i; // r14
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r14d
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct tagWND *v32; // rdx
  __int64 v33; // rdx
  int v34; // r14d
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  struct tagCURSOR *DropObject; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 UserSessionState; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdi
  unsigned __int64 v55; // r8
  unsigned int v56; // edi
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  int v66; // [rsp+58h] [rbp-B0h]
  const struct tagTHREADINFO **v67; // [rsp+60h] [rbp-A8h]
  ULONG_PTR v68[2]; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR v69[2]; // [rsp+80h] [rbp-88h] BYREF
  struct tagMSG v70; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v71[3]; // [rsp+C0h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct tagMSG v73; // [rsp+E8h] [rbp-20h] BYREF

  v66 = 1;
  v5 = 0;
  memset(&v70, 0, sizeof(v70));
  LODWORD(v69[0]) = 0;
  v6 = 0LL;
  v67 = 0LL;
  memset(&v73, 0, sizeof(v73));
  v10 = PtiCurrent();
  result = Win32AllocPoolWithQuotaZInit(96LL, 1935962965LL);
  v12 = result;
  if ( !result )
  {
    return result;
  }
  v13 = PtiCurrent();
  v71[0] = *((_QWORD *)v13 + 48);
  *((_QWORD *)v13 + 48) = v71;
  v71[2] = Win32FreePool;
  v15 = 0LL;
  v71[1] = v12;
  if ( a2 )
  {
    v15 = *(_QWORD *)a2;
  }
  *(_QWORD *)v12 = v15;
  *(_DWORD *)(v12 + 16) = a3;
  *(_QWORD *)(v12 + 24) = a4;
  if ( a5 )
  {
    v16 = zzzSetCursor(a5, v14);
  }
  else
  {
    v16 = *(struct tagCURSOR **)(*((_QWORD *)v10 + 59) + 488LL);
  }
  v17 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v17, (__int64)v16, (__int64 *)BugCheckParameter3);
  if ( a2 )
  {
    for ( i = a2; (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0xC0) == 0x40; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      ;
    }
    Win32HM_LockIntoThread<1>((__int64)v10, (__int64)i, (__int64 *)v68);
    xxxInternalUpdateWindow(i, 1LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v68, v21);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20064) )
  {
    v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20064);
    if ( *(_QWORD *)(v25 + 136) )
    {
      v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20064);
      if ( v27 == *((_QWORD *)v10 + 59) )
      {
        v29 = 33;
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 20064) + 136LL) + 16LL) != v10 )
        {
          v29 = 49;
        }
        v31 = *(_QWORD *)(W32GetUserSessionState(49LL, v28) + 20064);
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v31 + 136) + 16LL) == v10 )
        {
          v32 = a2;
        }
        else
        {
          v32 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 20064) + 136LL);
        }
        xxxWindowEvent(0x80000004, v32, 0, 3, v29);
      }
    }
  }
  xxxWindowEvent(0xEu, a2, 0, 0, 0);
  xxxSetCapture((__int64)a2);
  zzzShowCursor(1);
  Win32HM_LockIntoThread<1>((__int64)v10, 0LL, (__int64 *)v68);
  v34 = 1;
  while ( v34 && *(struct tagWND **)(*((_QWORD *)v10 + 59) + 128LL) == a2 )
  {
    while ( !(unsigned int)xxxInternalGetMessage(&v70, 0LL, 0x200u, 0x20Eu, 1, 0)
         && !(unsigned int)xxxInternalGetMessage(&v70, 0LL, 0x23u, 0x23u, 1, 0)
         && !(unsigned int)xxxInternalGetMessage(&v70, 0LL, 0x100u, 0x109u, 1, 0) )
    {
      if ( !(unsigned int)xxxSleepThread(7u, 0, 1, 0) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v68, v35);
        goto LABEL_65;
      }
    }
    while ( (unsigned int)xxxInternalGetMessage(&v73, 0LL, 0x100u, 0x109u, 1, 0) )
    {
      ;
    }
    if ( *(struct tagWND **)(*((_QWORD *)v10 + 59) + 128LL) != a2 || v70.message == 256 && v70.wParam == 27 )
    {
      UserSessionState = W32GetUserSessionState(v37, v36);
      v6 = *(struct tagCURSOR **)(UserSessionState + 28584);
      if ( v6 )
      {
        zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 28584), v33);
      }
      break;
    }
    v38 = *(_OWORD *)(v12 + 16);
    *(_OWORD *)(v12 + 48) = *(_OWORD *)v12;
    v39 = *(_OWORD *)(v12 + 32);
    *(_OWORD *)(v12 + 64) = v38;
    *(_OWORD *)(v12 + 80) = v39;
    *(POINT *)(v12 + 32) = v70.pt;
    DropObject = xxxQueryDropObject(a1, (struct tagDROPSTRUCT *)v12);
    v6 = DropObject;
    if ( !DropObject )
    {
      v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v42, v41) + 28584);
      *(_QWORD *)(v12 + 8) = 0LL;
      goto LABEL_36;
    }
    if ( DropObject == (struct tagCURSOR *)1 )
    {
      v6 = a5;
LABEL_36:
      if ( !v6 )
      {
        goto LABEL_38;
      }
    }
    zzzSetCursor(v6, v41);
LABEL_38:
    if ( a2 )
    {
      v43 = W32GetUserSessionState(v42, v41);
      xxxSendTransformableMessageTimeout(
        (const struct tagTHREADINFO **)a2,
        557LL,
        v6 != *(struct tagCURSOR **)(v43 + 28584),
        (ULONG_PTR *)v12,
        0,
        0,
        0LL,
        1,
        1);
    }
    if ( v67 == (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*(_QWORD *)(v12 + 8), 1) )
    {
      if ( v67 )
      {
        xxxSendTransformableMessageTimeout(v67, 559LL, 0LL, (ULONG_PTR *)v12, 0, 0, 0LL, 1, 1);
      }
    }
    else
    {
      if ( v67 )
      {
        xxxSendTransformableMessageTimeout(v67, 558LL, 0LL, (ULONG_PTR *)(v12 + 48), 0, 0, 0LL, 1, 1);
      }
      v67 = (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*(_QWORD *)(v12 + 8), 1);
      Win32HM_ExchangeThreadLock<1>((__int64)v67, (__int64)v68);
      if ( v67 )
      {
        xxxSendTransformableMessageTimeout(v67, 558LL, 1uLL, (ULONG_PTR *)v12, 0, 0, 0LL, 1, 1);
      }
    }
    if ( v70.message != 162 )
    {
      v34 = v66;
      if ( v70.message != 514 )
      {
        continue;
      }
    }
    v34 = 0;
    v66 = 0;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v68, v33);
  if ( v34 )
  {
    v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v46, v45) + 28584);
  }
  xxxReleaseCapture();
  zzzShowCursor(0);
  zzzSetCursor(v16, v47);
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v48);
  if ( v6 == *(struct tagCURSOR **)(W32GetUserSessionState(v50, v49) + 28584)
    || (v53 = ValidateHwnd(*(_QWORD *)(v12 + 8)), (v54 = v53) == 0) )
  {
    v56 = v69[0];
  }
  else
  {
    Win32HM_LockIntoThread<0>((__int64)v10, v53, v69);
    tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(v54 + 16), 4LL);
    v55 = 0LL;
    if ( a2 )
    {
      v55 = *(_QWORD *)a2;
    }
    v56 = xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)v54,
            554LL,
            v55,
            (ULONG_PTR *)v12,
            0,
            0,
            0LL,
            1,
            1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v69, v57);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v52, v51) + 20064) )
  {
    v61 = *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20064);
    if ( *(_QWORD *)(v61 + 136) )
    {
      v63 = *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20064);
      if ( v63 == *((_QWORD *)v10 + 59) )
      {
        v64 = W32GetUserSessionState(v63, v62);
        xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(v64 + 20064) + 136LL), 0, 4, 33);
      }
    }
  }
  xxxWindowEvent(0xFu, a2, 0, 0, 0);
  v5 = v56;
LABEL_65:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
  PopAndFreeW32ThreadLock(v71, v65);
  return v5;
}
