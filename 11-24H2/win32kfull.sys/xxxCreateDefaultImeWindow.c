/*
 * XREFs of ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CreateInputContext
 *     DesktopAlloc
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 */

struct tagWND *__fastcall xxxCreateDefaultImeWindow(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int16 v4; // di
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rsi
  int v8; // r12d
  __int64 v9; // rdx
  PVOID *v10; // rbx
  PVOID *v11; // r15
  _OWORD *v12; // rax
  _WORD *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v23; // rdx
  _BYTE *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  HANDLE v28; // rbx
  __int64 v29; // rdx
  struct tagWND *v30; // [rsp+90h] [rbp-A8h]
  ULONG64 *v31; // [rsp+98h] [rbp-A0h]
  int v32; // [rsp+A0h] [rbp-98h] BYREF
  int v33; // [rsp+A4h] [rbp-94h]
  _OWORD *v34; // [rsp+A8h] [rbp-90h]
  _OWORD *v35; // [rsp+B0h] [rbp-88h]
  _QWORD *v36; // [rsp+B8h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v38[3]; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD v39[4]; // [rsp+F0h] [rbp-48h] BYREF
  ULONG64 v40; // [rsp+158h] [rbp+20h]

  v4 = a2;
  v33 = 0;
  v7 = PtiCurrent((__int64)a1, a2);
  if ( !*((_QWORD *)v7 + 105) )
  {
    v28 = *(HANDLE *)(W32GetUserSessionState(v6) + 51056);
    if ( PsGetThreadProcessId(*(PETHREAD *)v7) == v28 )
    {
      CreateInputContext(0LL, v29);
    }
  }
  if ( !*((_QWORD *)v7 + 105) )
  {
    return 0LL;
  }
  if ( v4 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v6) + 21056) + 898LL) )
  {
    return 0LL;
  }
  v8 = 1;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v9 + 31) & 0xC0) == 0x40
    && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 16LL) + 464LL) != *((_QWORD *)v7 + 58)
    && (*(_DWORD *)(v9 + 28) & 0x10000000) == 0 )
  {
    return 0LL;
  }
  v10 = (PVOID *)*((_QWORD *)v7 + 62);
  v11 = v10 + 17;
  v36 = v10 + 17;
  if ( !v10[17] )
  {
    return 0LL;
  }
  v12 = DesktopAlloc((__int64)v10, 0x18u, 9LL);
  v13 = v12;
  v35 = v12;
  if ( !v12 )
  {
    return 0LL;
  }
  *v12 = xmmword_1403757B8;
  *((_QWORD *)v12 + 2) = 0x45004D0049LL;
  v34 = v12;
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( v13[v14] );
  v32 = 2 * v14;
  v33 = (2 * v14 + 2) & 0x7FFFFFFF;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v39, v10);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
  if ( !CurrentProcessWin32Process
    || (-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process) == 0 )
  {
    goto LABEL_29;
  }
  v17 = PsGetCurrentProcessWin32Process(-*(_QWORD *)CurrentProcessWin32Process);
  if ( v17 )
  {
    v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v17) )
  {
LABEL_29:
    v8 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v38, 0LL);
  v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
  v20 = *(unsigned __int16 *)(v19 + 898);
  UserSessionState = W32GetUserSessionState(v19);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 898LL),
                              v20,
                              (int)&v32,
                              -2013265920,
                              0,
                              0,
                              0,
                              0,
                              a1,
                              (__int64)v38,
                              0LL,
                              a3,
                              0LL,
                              0,
                              1024,
                              v8,
                              0LL);
  v30 = Window;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v38, v23);
  if ( Window )
  {
    v31 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(Window);
    if ( v31 )
    {
      v40 = *v31;
    }
    else
    {
      v40 = 0LL;
    }
    if ( v40 )
    {
      v24 = (_BYTE *)v40;
      if ( (v40 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v40 >= MmUserProbeAddress )
      {
        v24 = (_BYTE *)MmUserProbeAddress;
      }
      *v24 = *v24;
      v24[55] = v24[55];
      *(_DWORD *)(v40 + 44) |= 8u;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40
        && *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 13) + 16LL) != v7 )
      {
        *(_DWORD *)(v40 + 44) |= 0x10u;
      }
    }
    else
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window, v25);
      v30 = 0LL;
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v24);
  RtlFreeHeap(*v11, 0, v13);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v39, v26);
  return v30;
}
