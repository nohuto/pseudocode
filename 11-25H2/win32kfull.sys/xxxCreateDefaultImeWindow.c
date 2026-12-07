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

struct tagWND *__fastcall xxxCreateDefaultImeWindow(struct tagWND *a1, __int16 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rsi
  int v9; // r12d
  __int64 v10; // rdx
  PVOID *v11; // rbx
  PVOID *v12; // r15
  _OWORD *v13; // rax
  _WORD *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  struct tagWND *Window; // rbx
  __int64 v26; // rdx
  _BYTE *v27; // rdx
  __int64 v28; // rdx
  HANDLE v30; // rbx
  struct tagWND *v31; // [rsp+90h] [rbp-A8h]
  ULONG64 *v32; // [rsp+98h] [rbp-A0h]
  int v33; // [rsp+A0h] [rbp-98h] BYREF
  int v34; // [rsp+A4h] [rbp-94h]
  _OWORD *v35; // [rsp+A8h] [rbp-90h]
  _OWORD *v36; // [rsp+B0h] [rbp-88h]
  _QWORD *v37; // [rsp+B8h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v39[3]; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD v40[4]; // [rsp+F0h] [rbp-48h] BYREF
  ULONG64 v41; // [rsp+158h] [rbp+20h]

  v34 = 0;
  v8 = PtiCurrent();
  if ( !*((_QWORD *)v8 + 105) )
  {
    v30 = *(HANDLE *)(W32GetUserSessionState(v7, v6) + 51056);
    if ( PsGetThreadProcessId(*(PETHREAD *)v8) == v30 )
    {
      CreateInputContext(0LL);
    }
  }
  if ( !*((_QWORD *)v8 + 105) )
  {
    return 0LL;
  }
  if ( a2 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 898LL) )
  {
    return 0LL;
  }
  v9 = 1;
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v10 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v10 + 31) & 0xC0) == 0x40
    && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 13) + 16LL) + 464LL) != *((_QWORD *)v8 + 58)
    && (*(_DWORD *)(v10 + 28) & 0x10000000) == 0 )
  {
    return 0LL;
  }
  v11 = (PVOID *)*((_QWORD *)v8 + 62);
  v12 = v11 + 17;
  v37 = v11 + 17;
  if ( !v11[17] )
  {
    return 0LL;
  }
  v13 = DesktopAlloc((__int64)v11, 0x18u, 9LL);
  v14 = v13;
  v36 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  *v13 = xmmword_1403736A8;
  *((_QWORD *)v13 + 2) = 0x45004D0049LL;
  v35 = v13;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v14[v15] );
  v33 = 2 * v15;
  v34 = (2 * v15 + 2) & 0x7FFFFFFF;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v40, v11);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
  if ( !CurrentProcessWin32Process
    || (-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process) == 0 )
  {
    goto LABEL_29;
  }
  v18 = PsGetCurrentProcessWin32Process(-*(_QWORD *)CurrentProcessWin32Process);
  if ( v18 )
  {
    v18 &= -(__int64)(*(_QWORD *)v18 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v18) )
  {
LABEL_29:
    v9 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v39, 0LL);
  v21 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21056);
  v22 = *(unsigned __int16 *)(v21 + 898);
  UserSessionState = W32GetUserSessionState(v21, v23);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 898LL),
                              v22,
                              (int)&v33,
                              -2013265920,
                              0,
                              0,
                              0,
                              0,
                              a1,
                              (__int64)v39,
                              0LL,
                              a3,
                              0LL,
                              0,
                              1024,
                              v9,
                              0LL);
  v31 = Window;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v39, v26);
  if ( Window )
  {
    v32 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(Window);
    if ( v32 )
    {
      v41 = *v32;
    }
    else
    {
      v41 = 0LL;
    }
    if ( v41 )
    {
      v27 = (_BYTE *)v41;
      if ( (v41 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v41 >= MmUserProbeAddress )
      {
        v27 = (_BYTE *)MmUserProbeAddress;
      }
      *v27 = *v27;
      v27[55] = v27[55];
      *(_DWORD *)(v41 + 44) |= 8u;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40
        && *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 13) + 16LL) != v8 )
      {
        *(_DWORD *)(v41 + 44) |= 0x10u;
      }
    }
    else
    {
      xxxDestroyWindow((struct tagTHREADINFO **)Window);
      v31 = 0LL;
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v27);
  RtlFreeHeap(*v12, 0, v14);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v40, v28);
  return v31;
}
