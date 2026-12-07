/*
 * XREFs of xxxDoScrollMenu
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     CalcSBStuff
 *     GetAppCompatFlags
 *     GetWndSBDisableFlags
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_Dqq
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqldd
 *     xxxClientDoScrollMenu
 *     xxxSBTrackInit
 *     xxxTrackPopupMenuEx
 */

_QWORD *__fastcall xxxDoScrollMenu(struct tagWND *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v7; // rdx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // r12
  bool v10; // al
  __int64 v11; // rsi
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  char v14; // di
  __int64 v15; // rax
  char v16; // di
  __int64 v17; // rbx
  __int64 v18; // rax
  int v19; // eax
  int v20; // r8d
  struct tagMENU *ScrollMenu; // rax
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v25; // [rsp+20h] [rbp-A9h]
  __int64 v26; // [rsp+28h] [rbp-A1h]
  __int64 v27; // [rsp+30h] [rbp-99h]
  __int64 v28; // [rsp+38h] [rbp-91h]
  __int64 v29; // [rsp+40h] [rbp-89h]
  char v30; // [rsp+70h] [rbp-59h]
  char v31; // [rsp+71h] [rbp-58h]
  _QWORD *v32[2]; // [rsp+78h] [rbp-51h] BYREF
  __int64 v33; // [rsp+88h] [rbp-41h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-39h] BYREF
  int v35[16]; // [rsp+A0h] [rbp-29h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v32, a2);
  memset_0(v35, 0, sizeof(v35));
  v8 = WPP_GLOBAL_Control;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v30 = v10;
  v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = *(_QWORD *)a1;
    LOBYTE(v8) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    UserSessionState = W32GetUserSessionState(v8, v7);
    v29 = v11;
    WPP_RECORDER_AND_TRACE_SF_qqldd(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(UserSessionState + 56744),
      v25,
      v26,
      v27,
      v28);
  }
  if ( (int)GetAppCompatFlags(0LL) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_Dqq(
        WPP_GLOBAL_Control->Logger,
        v9,
        v14,
        *(void **)(v15 + 56744),
        v25,
        v26,
        v27,
        v28,
        v29);
    }
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v13);
  }
  CalcSBStuff(a1, v35, a3);
  if ( (GetWndSBDisableFlags((__int64 *)a1, a3) & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v9 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)a1;
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v9,
        v16,
        *(void **)(v18 + 56744),
        3u,
        9u,
        0x44u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v17,
        0LL);
    }
    return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v13);
  }
  if ( AreUserModeMenusEnabled() )
  {
    v19 = xxxClientDoScrollMenu(*(_QWORD *)a1, 0LL, a3, a4);
    if ( !v19 )
    {
      return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v13);
    }
    v20 = (unsigned __int8)v19;
    goto LABEL_33;
  }
  ScrollMenu = xxxGetScrollMenu(a1, a3);
  v33 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v32, (__int64)ScrollMenu);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v32) )
  {
    v22 = v33;
    if ( !v33 )
    {
      v22 = *v32[0];
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v22);
    v23 = xxxTrackPopupMenuEx(v32, 0x182u, (__int16)a4, SWORD1(a4), (__int64)a1, 0LL);
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    if ( v23 )
    {
      v20 = (unsigned __int8)v23;
LABEL_33:
      if ( v20 == 4 )
      {
        xxxSBTrackInit(a1, a4, (a3 != 0) + 6, 2u);
      }
      else
      {
        xxxDoScroll(0LL, a1, v20, 0LL, a3);
        xxxDoScroll(0LL, a1, 8, 0LL, a3);
      }
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v13);
}
