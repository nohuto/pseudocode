/*
 * XREFs of ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callers:
 *     ?RegisterSystemHotkeys@@YAXXZ
 *     ?SetDebugHotKeys@@YAXXZ
 *     NtUserRegisterHotKey
 *     NtUserShellRegisterHotKey
 * Callees:
 *     ??$FreeHotKey@PEAUtagHOTKEY@@@@YAXPEAUtagHOTKEY@@@Z
 *     ?AddSasKey@@YAHII@Z
 *     ?FindHotKey@@YAPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HIIPEAPEAU1@@Z
 *     ?HKAddChildHotkey@@YA_NPEAUtagTHREADINFO@@PEAUtagHOTKEY@@PEAUtagWND@@HGPEAUHWND__@@@Z
 *     ?HKInsertHashElement@@YAXPEAUtagHOTKEY@@@Z
 *     ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckWinstaAttributeAccess
 *     Feature_1422811449__private_IsEnabledDeviceUsageNoInline
 *     Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledDeviceUsageNoInline
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall _RegisterHotKey(
        struct tagTHREADINFO **a1,
        enum tagHotKeyCallBackResult (__high *a2)(unsigned __int64, __int64, const struct tagHOTKEY_CALLBACK_CONTEXT *),
        int a3,
        __int16 a4,
        unsigned int BugCheckParameter2,
        HWND a6)
{
  struct tagTHREADINFO *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rdi
  char v19; // si
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  bool v25; // zf
  char v26; // bl
  __int64 v27; // rcx
  unsigned __int16 v28; // r15
  unsigned int v29; // r13d
  int v30; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct tagHOTKEY *HotKey; // r14
  __int16 v35; // ax
  struct tagHOTKEY *v36; // rbx
  _QWORD *v37; // rdx
  _QWORD *v38; // rcx
  struct tagTHREADINFO *v39; // rax
  char v40; // bl
  void *v41; // r9
  __int64 v42; // rdx
  char v43; // bl
  void *v44; // r9
  struct tagHOTKEY *v45; // rbx
  __int64 v46; // rbx
  struct tagTHREADINFO *v47; // rax
  unsigned int v48; // ebp
  struct tagTHREADINFO *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned __int8 v53; // [rsp+40h] [rbp-48h]
  __int16 v54; // [rsp+42h] [rbp-46h]
  struct tagHOTKEY *v55; // [rsp+48h] [rbp-40h] BYREF

  v8 = PtiCurrent();
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v10, v9) + 40);
  v18 = 0LL;
  if ( PsGetCurrentProcess(v13, v12, v14, v15) != v11
    && *(_QWORD *)(W32GetUserSessionState(v17, v16) + 51032)
    && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    || BugCheckParameter2 == 231 )
  {
    return 0;
  }
  v19 = 1;
  if ( (a4 & 0x8000) == 0
    || (v20 = *(_QWORD *)(W32GetUserGdiSessionState(v17, v16) + 40),
        v25 = PsGetCurrentProcess(v22, v21, v23, v24) == v20,
        v26 = 1,
        !v25) )
  {
    v26 = 0;
  }
  v27 = *((_QWORD *)v8 + 58);
  v53 = v26;
  v28 = a4 & 0x7AC0;
  v29 = a4 & 0xF;
  if ( *(int *)(v27 + 12) >= 0 )
  {
    if ( (v28 & 0x2000) != 0 && !(unsigned int)IsShellProcess(v27) && !a2 )
    {
      v30 = 5;
      goto LABEL_17;
    }
  }
  else
  {
    v28 |= 0x2000u;
  }
  if ( a1 && a1[2] != v8 )
  {
    v30 = 1408;
LABEL_17:
    UserSetLastError(v30);
    return 0;
  }
  v54 = v28 & 0x200;
  if ( (v28 & 0x200) != 0 && v26 )
  {
    return 0;
  }
  v55 = 0LL;
  HotKey = FindHotKey(v8, (struct tagWND *)a1, a3, v29, BugCheckParameter2, &v55);
  if ( !HotKey )
  {
    v45 = v55;
    if ( v55 )
    {
      if ( *((__int16 *)v55 + 17) < 0 || v53 )
      {
        KeBugCheckEx(
          0x164u,
          0x10uLL,
          *((unsigned int *)v55 + 9) | 0x80000000LL,
          *((unsigned __int16 *)v55 + 16),
          *((unsigned __int16 *)v55 + 17));
      }
      *((_WORD *)v55 + 17) = v28;
      if ( *((_WORD *)v45 + 16) != (_WORD)v29 || *((_DWORD *)v45 + 9) != BugCheckParameter2 || !v54 )
      {
        HKRemoveMatchingChildHotkeys((__int64)v45, 0LL, 0LL, 0, 4);
      }
      *((_WORD *)v45 + 16) = v29;
      *((_DWORD *)v45 + 9) = BugCheckParameter2;
      *((_QWORD *)v45 + 3) = a6;
    }
    else
    {
      v46 = Win32AllocPoolZInit(72LL, 1802007381LL);
      if ( !v46 )
      {
        return 0;
      }
      v47 = PtiCurrent();
      *(_QWORD *)v46 = v47;
      ++*((_DWORD *)v47 + 241);
      if ( v53 )
      {
        v48 = BugCheckParameter2;
        if ( !(unsigned int)AddSasKey(BugCheckParameter2, v29) )
        {
          FreeHotKey<tagHOTKEY *>((signed __int16 *)v46);
          KeBugCheckEx(0x164u, 0x10uLL, BugCheckParameter2, v29, v28);
        }
      }
      else
      {
        v48 = BugCheckParameter2;
      }
      v49 = 0LL;
      if ( a1 )
      {
        v49 = *a1;
      }
      *(_QWORD *)(v46 + 16) = v49;
      *(_DWORD *)(v46 + 40) = a3;
      v50 = v53 << 15;
      LOWORD(v50) = v28 | (v53 << 15);
      *(_WORD *)(v46 + 34) = v50;
      *(_WORD *)(v46 + 32) = v29;
      *(_DWORD *)(v46 + 36) = v48;
      *(_QWORD *)(v46 + 8) = a2;
      *(_QWORD *)(v46 + 24) = a6;
      *(_QWORD *)(v46 + 64) = v46 + 56;
      *(_QWORD *)(v46 + 56) = v46 + 56;
      HKInsertHashElement((struct tagHOTKEY *)v46, v50);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v33, v32) + 15016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v52, v51) + 15016) = 0LL;
    }
    return 1;
  }
  if ( a2 || v26 )
  {
    goto LABEL_66;
  }
  if ( v55 )
  {
    if ( (v28 & 0x80u) != 0 && (*((_WORD *)v55 + 17) & 0xA40) == 0 )
    {
      *((_QWORD *)v55 + 3) = a6;
      return 1;
    }
LABEL_66:
    v30 = 1409;
    goto LABEL_17;
  }
  v35 = *((_WORD *)HotKey + 17);
  if ( (v35 & 0x1000) != 0 && (v28 & 0x80u) != 0 )
  {
    v36 = (struct tagHOTKEY *)*((_QWORD *)HotKey + 7);
    if ( v36 != (struct tagHOTKEY *)((char *)HotKey + 56) )
    {
      if ( (unsigned int)Feature_1422811449__private_IsEnabledDeviceUsageNoInline() )
      {
        --*(_DWORD *)(*((_QWORD *)v36 - 4) + 964LL);
        *((_QWORD *)v36 - 4) = v8;
        ++*((_DWORD *)v8 + 241);
      }
      else
      {
        *((_QWORD *)v36 - 4) = v8;
      }
      if ( a1 )
      {
        v18 = *a1;
      }
      *((_QWORD *)v36 - 1) = a6;
      *((_DWORD *)v36 - 3) = a3;
      *((_QWORD *)v36 - 3) = v18;
      *((_WORD *)v36 - 8) = v28;
      return 1;
    }
    return HKAddChildHotkey(v8, HotKey, (struct tagWND *)a1, a3, v28, a6);
  }
  else
  {
    if ( (v35 & 0x200) == 0 )
    {
      goto LABEL_66;
    }
    if ( v54 )
    {
      if ( (v35 & 0x100) == 0 )
      {
        return 0;
      }
      if ( !(unsigned int)Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledDeviceUsageNoInline()
        || (v37 = (_QWORD *)((char *)HotKey + 56),
            v38 = (_QWORD *)*((_QWORD *)HotKey + 7),
            v38 == (_QWORD *)((char *)HotKey + 56)) )
      {
LABEL_46:
        v39 = 0LL;
        if ( a1 )
        {
          v39 = *a1;
        }
        *((_QWORD *)HotKey + 2) = v39;
        *((_WORD *)HotKey + 17) = v28;
        *(_QWORD *)HotKey = v8;
        ++*((_DWORD *)v8 + 241);
        *((_QWORD *)HotKey + 1) = 0LL;
        *((_DWORD *)HotKey + 10) = a3;
        return 1;
      }
      while ( *(_QWORD *)(*(v38 - 4) + 464LL) != *((_QWORD *)v8 + 58) )
      {
        v38 = (_QWORD *)*v38;
        if ( v38 == v37 )
        {
          goto LABEL_46;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v19 = 0;
      }
      v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v37) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v40,
          v41,
          3u,
          6u,
          0xAu,
          (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
      }
      goto LABEL_66;
    }
    if ( (unsigned int)Feature_YieldableHotkeyOwnerIsolation__private_IsEnabledDeviceUsageNoInline()
      && *(_QWORD *)HotKey
      && *(_QWORD *)(*(_QWORD *)HotKey + 464LL) == *((_QWORD *)v8 + 58) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v19 = 0;
      }
      v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v42) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v43,
          v44,
          3u,
          6u,
          0xBu,
          (GUID *)&WPP_0b97d624c34231202a31009361f3c5d3_Traceguids);
      }
      goto LABEL_66;
    }
    return HKAddChildHotkey(v8, HotKey, (struct tagWND *)a1, a3, v28, 0LL);
  }
}
