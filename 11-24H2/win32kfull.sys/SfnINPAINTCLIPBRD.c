/*
 * XREFs of SfnINPAINTCLIPBRD
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _WindowFromDC
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINPAINTCLIPBRD(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r13d
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // r8
  HWND v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rax
  HDC v24; // rdx
  _DWORD v26[6]; // [rsp+30h] [rbp-128h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-110h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-F0h]
  __int128 v31; // [rsp+70h] [rbp-E8h]
  __int64 v32; // [rsp+80h] [rbp-D8h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-A8h] BYREF
  int v35; // [rsp+B8h] [rbp-A0h]
  __int64 v36; // [rsp+C0h] [rbp-98h]
  HWND hWnd[2]; // [rsp+C8h] [rbp-90h]
  __int128 v38; // [rsp+D8h] [rbp-80h]
  __int128 v39; // [rsp+E8h] [rbp-70h]
  __int128 v40; // [rsp+F8h] [rbp-60h]
  __int64 v41; // [rsp+108h] [rbp-50h]
  __int64 v42; // [rsp+110h] [rbp-48h]
  __int64 v43; // [rsp+118h] [rbp-40h]

  v8 = a2;
  v10 = 0LL;
  Source = 0LL;
  v26[0] = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v11 = PtiCurrent((__int64)a1, a2);
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  memset_0(&v34, 0, 0x70uLL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( !RtlAreAllAccessesGranted(*(_DWORD *)(v15 + 680), 4u) )
  {
    return v10;
  }
  v34 = v13;
  v35 = v8;
  v36 = a3;
  *(_DWORD *)(a4 + 68) = 0;
  *(_OWORD *)hWnd = *(_OWORD *)a4;
  v38 = *(_OWORD *)(a4 + 16);
  v39 = *(_OWORD *)(a4 + 32);
  v40 = *(_OWORD *)(a4 + 48);
  v41 = *(_QWORD *)(a4 + 64);
  v42 = a5;
  v43 = a6;
  v16 = (HWND)WindowFromDC(*(_QWORD *)a4);
  hWnd[0] = (HWND)_GetDC(v16);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v18 = *((_QWORD *)v12 + 66);
  v31 = *(_OWORD *)(v18 + 64);
  v32 = *(_QWORD *)(v18 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
  v19 = 0LL;
  if ( a1 )
  {
    v19 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v20;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29, v17);
  EtwTraceBeginCallback(23LL);
  v21 = KeUserModeCallback(23LL, (__int64)&v34, 112LL, (__int64)&Source, (__int64)v26);
  EtwTraceEndCallback(23LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v23 + 64) = v31;
  *(_QWORD *)(v23 + 80) = v32;
  if ( v21 >= 0 && v26[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v10 = Destination;
    v30 = Destination;
    _ReleaseDC(hWnd[0], v24);
    return v10;
  }
  return 0LL;
}
