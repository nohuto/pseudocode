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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r15
  __int64 v15; // rdx
  struct tagTHREADINFO *v16; // rcx
  unsigned __int64 v17; // rax
  struct tagCURSOR *v18; // r12
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rcx
  struct tagWND *i; // r14
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r14d
  __int64 v27; // rcx
  struct tagWND *v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // r14d
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  struct tagCURSOR *DropObject; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 UserSessionState; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdi
  unsigned __int64 v53; // r8
  unsigned int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  int v61; // [rsp+58h] [rbp-B0h]
  const struct tagTHREADINFO **v62; // [rsp+60h] [rbp-A8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR v64[2]; // [rsp+80h] [rbp-88h] BYREF
  struct tagMSG v65; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v66[3]; // [rsp+C0h] [rbp-48h] BYREF
  ULONG_PTR v67[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct tagMSG v68; // [rsp+E8h] [rbp-20h] BYREF

  v61 = 1;
  v5 = 0;
  memset(&v65, 0, sizeof(v65));
  LODWORD(v64[0]) = 0;
  v6 = 0LL;
  v62 = 0LL;
  memset(&v68, 0, sizeof(v68));
  v10 = PtiCurrent((__int64)a1, (__int64)a2);
  result = Win32AllocPoolWithQuotaZInit(96LL, 1935962965LL);
  v14 = result;
  if ( !result )
  {
    return result;
  }
  v16 = PtiCurrent(v13, v12);
  v66[0] = *((_QWORD *)v16 + 48);
  *((_QWORD *)v16 + 48) = v66;
  v66[2] = Win32FreePool;
  v17 = 0LL;
  v66[1] = v14;
  if ( a2 )
  {
    v17 = *(_QWORD *)a2;
  }
  *(_QWORD *)v14 = v17;
  *(_DWORD *)(v14 + 16) = a3;
  *(_QWORD *)(v14 + 24) = a4;
  if ( a5 )
  {
    v18 = zzzSetCursor(a5, v15);
  }
  else
  {
    v18 = *(struct tagCURSOR **)(*((_QWORD *)v10 + 59) + 488LL);
  }
  v19 = PtiCurrent((__int64)v16, v15);
  Win32HM_LockIntoThread<1>((__int64)v19, (__int64)v18, (__int64 *)v67);
  if ( a2 )
  {
    for ( i = a2; (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0xC0) == 0x40; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      ;
    }
    Win32HM_LockIntoThread<1>((__int64)v10, (__int64)i, (__int64 *)BugCheckParameter3);
    xxxInternalUpdateWindow(i, 1LL);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v20) + 20064) )
  {
    v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 20064);
    if ( *(_QWORD *)(v24 + 136) )
    {
      v25 = *(_QWORD *)(W32GetUserSessionState(v24) + 20064);
      if ( v25 == *((_QWORD *)v10 + 59) )
      {
        v26 = 33;
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25) + 20064) + 136LL) + 16LL) != v10 )
        {
          v26 = 49;
        }
        v27 = *(_QWORD *)(W32GetUserSessionState(49LL) + 20064);
        if ( *(struct tagTHREADINFO **)(*(_QWORD *)(v27 + 136) + 16LL) == v10 )
        {
          v28 = a2;
        }
        else
        {
          v28 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v27) + 20064) + 136LL);
        }
        xxxWindowEvent(0x80000004, v28, 0, 3, v26);
      }
    }
  }
  xxxWindowEvent(0xEu, a2, 0, 0, 0);
  xxxSetCapture(a2, v29);
  LOBYTE(v30) = 1;
  zzzShowCursor(v30, v31);
  Win32HM_LockIntoThread<1>((__int64)v10, 0LL, (__int64 *)BugCheckParameter3);
  v33 = 1;
  while ( v33 && *(struct tagWND **)(*((_QWORD *)v10 + 59) + 128LL) == a2 )
  {
    while ( !(unsigned int)xxxInternalGetMessage(&v65, 0LL, 0x200u, 0x20Eu, 1, 0)
         && !(unsigned int)xxxInternalGetMessage(&v65, 0LL, 0x23u, 0x23u, 1, 0)
         && !(unsigned int)xxxInternalGetMessage(&v65, 0LL, 0x100u, 0x109u, 1, 0) )
    {
      if ( !(unsigned int)xxxSleepThread(7LL, 0LL, 1, 0) )
      {
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v34);
        goto LABEL_65;
      }
    }
    while ( (unsigned int)xxxInternalGetMessage(&v68, 0LL, 0x100u, 0x109u, 1, 0) )
    {
      ;
    }
    if ( *(struct tagWND **)(*((_QWORD *)v10 + 59) + 128LL) != a2 || v65.message == 256 && v65.wParam == 27 )
    {
      UserSessionState = W32GetUserSessionState(v36);
      v6 = *(struct tagCURSOR **)(UserSessionState + 28584);
      if ( v6 )
      {
        zzzSetCursor(*(struct tagCURSOR **)(UserSessionState + 28584), v32);
      }
      break;
    }
    v37 = *(_OWORD *)(v14 + 16);
    *(_OWORD *)(v14 + 48) = *(_OWORD *)v14;
    v38 = *(_OWORD *)(v14 + 32);
    *(_OWORD *)(v14 + 64) = v37;
    *(_OWORD *)(v14 + 80) = v38;
    *(POINT *)(v14 + 32) = v65.pt;
    DropObject = xxxQueryDropObject(a1, (struct tagDROPSTRUCT *)v14);
    v6 = DropObject;
    if ( !DropObject )
    {
      v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v41) + 28584);
      *(_QWORD *)(v14 + 8) = 0LL;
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
    zzzSetCursor(v6, v40);
LABEL_38:
    if ( a2 )
    {
      v42 = W32GetUserSessionState(v41);
      xxxSendTransformableMessageTimeout(
        (const struct tagTHREADINFO **)a2,
        557LL,
        v6 != *(struct tagCURSOR **)(v42 + 28584),
        (ULONG_PTR *)v14,
        0,
        0,
        0LL,
        1u,
        1);
    }
    LOBYTE(v40) = 1;
    if ( v62 == (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*(_QWORD *)(v14 + 8), v40) )
    {
      if ( v62 )
      {
        xxxSendTransformableMessageTimeout(v62, 559LL, 0LL, (ULONG_PTR *)v14, 0, 0, 0LL, 1u, 1);
      }
    }
    else
    {
      if ( v62 )
      {
        xxxSendTransformableMessageTimeout(v62, 558LL, 0LL, (ULONG_PTR *)(v14 + 48), 0, 0, 0LL, 1u, 1);
      }
      LOBYTE(v32) = 1;
      v62 = (const struct tagTHREADINFO **)HMValidateHandleNoSecure(*(_QWORD *)(v14 + 8), v32);
      Win32HM_ExchangeThreadLock<1>((__int64)v62, (__int64)BugCheckParameter3);
      if ( v62 )
      {
        xxxSendTransformableMessageTimeout(v62, 558LL, 1uLL, (ULONG_PTR *)v14, 0, 0, 0LL, 1u, 1);
      }
    }
    if ( v65.message != 162 )
    {
      v33 = v61;
      if ( v65.message != 514 )
      {
        continue;
      }
    }
    v33 = 0;
    v61 = 0;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
  if ( v33 )
  {
    v6 = *(struct tagCURSOR **)(W32GetUserSessionState(v45) + 28584);
  }
  xxxReleaseCapture(v45, v44);
  zzzShowCursor(0LL, v46);
  zzzSetCursor(v18, v47);
  Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v67, v48);
  if ( v6 == *(struct tagCURSOR **)(W32GetUserSessionState(v49) + 28584)
    || (v51 = ValidateHwnd(*(_QWORD *)(v14 + 8)), (v52 = v51) == 0) )
  {
    v54 = v64[0];
  }
  else
  {
    Win32HM_LockIntoThread<0>((__int64)v10, v51, v64);
    tagTHREADINFO::SetForegroundActivate(*(_QWORD *)(v52 + 16), 4LL);
    v53 = 0LL;
    if ( a2 )
    {
      v53 = *(_QWORD *)a2;
    }
    v54 = xxxSendTransformableMessageTimeout(
            (const struct tagTHREADINFO **)v52,
            554LL,
            v53,
            (ULONG_PTR *)v14,
            0,
            0,
            0LL,
            1u,
            1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v64, v55);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v50) + 20064) )
  {
    v57 = *(_QWORD *)(W32GetUserSessionState(v56) + 20064);
    if ( *(_QWORD *)(v57 + 136) )
    {
      v58 = *(_QWORD *)(W32GetUserSessionState(v57) + 20064);
      if ( v58 == *((_QWORD *)v10 + 59) )
      {
        v59 = W32GetUserSessionState(v58);
        xxxWindowEvent(0x80000005, *(struct tagWND **)(*(_QWORD *)(v59 + 20064) + 136LL), 0, 4, 33);
      }
    }
  }
  xxxWindowEvent(0xFu, a2, 0, 0, 0);
  v5 = v54;
LABEL_65:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v67, v35);
  PopAndFreeW32ThreadLock(v66, v60);
  return v5;
}
