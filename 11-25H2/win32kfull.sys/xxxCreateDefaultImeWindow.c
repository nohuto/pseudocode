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
  char v9; // r12
  __int64 v10; // rdx
  PVOID *v11; // rbx
  PVOID *v12; // r15
  _OWORD *v13; // rax
  _WORD *v14; // rdi
  __int64 v15; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 UserSessionState; // rax
  struct tagWND *v24; // rbx
  __int64 v25; // rdx
  _BYTE *v26; // rdx
  __int64 v27; // rdx
  HANDLE v29; // rbx
  struct tagWND *v30; // [rsp+90h] [rbp-A8h]
  ULONG64 *v31; // [rsp+98h] [rbp-A0h]
  __int128 v32; // [rsp+A0h] [rbp-98h] BYREF
  _OWORD *v33; // [rsp+B0h] [rbp-88h]
  _QWORD *v34; // [rsp+B8h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v36[3]; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD v37[4]; // [rsp+F0h] [rbp-48h] BYREF
  ULONG64 v38; // [rsp+158h] [rbp+20h]

  DWORD1(v32) = 0;
  v8 = PtiCurrent();
  if ( !*((_QWORD *)v8 + 105) )
  {
    v29 = *(HANDLE *)(W32GetUserSessionState(v7, v6) + 51056);
    if ( PsGetThreadProcessId(*(PETHREAD *)v8) == v29 )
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
  v34 = v11 + 17;
  if ( !v11[17] )
  {
    return 0LL;
  }
  v13 = DesktopAlloc((__int64)v11, 0x18u, 9LL);
  v14 = v13;
  v33 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  *v13 = xmmword_1403736A8;
  *((_QWORD *)v13 + 2) = 0x45004D0049LL;
  *((_QWORD *)&v32 + 1) = v13;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v14[v15] );
  LODWORD(v32) = 2 * v15;
  DWORD1(v32) = (2 * v15 + 2) & 0x7FFFFFFF;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v37, v11);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( !CurrentProcessWin32Process
    || (-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process) == 0 )
  {
    goto LABEL_29;
  }
  v17 = PsGetCurrentProcessWin32Process();
  if ( v17 )
  {
    v17 &= -(__int64)(*(_QWORD *)v17 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v17) )
  {
LABEL_29:
    v9 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v36, 0LL);
  v20 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21056);
  v21 = *(unsigned __int16 *)(v20 + 898);
  UserSessionState = W32GetUserSessionState(v20, v22);
  v24 = (struct tagWND *)xxxCreateWindowEx(
                           0,
                           *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 898LL),
                           v21,
                           &v32,
                           -2013265920,
                           0,
                           0,
                           0,
                           0,
                           a1,
                           (__int64 **)v36,
                           0LL,
                           (void *)a3,
                           0LL,
                           0,
                           0x400u,
                           v9,
                           0LL);
  v30 = v24;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v36, v25);
  if ( v24 )
  {
    v31 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(v24);
    if ( v31 )
    {
      v38 = *v31;
    }
    else
    {
      v38 = 0LL;
    }
    if ( v38 )
    {
      v26 = (_BYTE *)v38;
      if ( (v38 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v38 >= MmUserProbeAddress )
      {
        v26 = (_BYTE *)MmUserProbeAddress;
      }
      *v26 = *v26;
      v26[55] = v26[55];
      *(_DWORD *)(v38 + 44) |= 8u;
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40
        && *(struct tagTHREADINFO **)(*((_QWORD *)a1 + 13) + 16LL) != v8 )
      {
        *(_DWORD *)(v38 + 44) |= 0x10u;
      }
    }
    else
    {
      xxxDestroyWindow((struct tagTHREADINFO **)v24);
      v30 = 0LL;
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v26);
  RtlFreeHeap(*v12, 0, v14);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v37, v27);
  return v30;
}
