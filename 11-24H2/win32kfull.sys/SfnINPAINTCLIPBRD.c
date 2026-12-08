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

__int64 __fastcall SfnINPAINTCLIPBRD(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // r13d
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // rsi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // r8
  HWND v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rax
  HDC v27; // rdx
  _DWORD v29[6]; // [rsp+30h] [rbp-128h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-110h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v32[8]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-F0h]
  __int128 v34; // [rsp+70h] [rbp-E8h]
  __int64 v35; // [rsp+80h] [rbp-D8h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-A8h] BYREF
  int v38; // [rsp+B8h] [rbp-A0h]
  __int64 v39; // [rsp+C0h] [rbp-98h]
  HWND hWnd[2]; // [rsp+C8h] [rbp-90h]
  __int128 v41; // [rsp+D8h] [rbp-80h]
  __int128 v42; // [rsp+E8h] [rbp-70h]
  __int128 v43; // [rsp+F8h] [rbp-60h]
  __int64 v44; // [rsp+108h] [rbp-50h]
  __int64 v45; // [rsp+110h] [rbp-48h]
  __int64 v46; // [rsp+118h] [rbp-40h]

  v10 = a2;
  v12 = 0LL;
  Source = 0LL;
  v29[0] = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v13 = PtiCurrent((__int64)a1, a2);
  v14 = v13;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  memset_0(&v37, 0, 0x70uLL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
  v18 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( !RtlAreAllAccessesGranted(*(_DWORD *)(v18 + 680), 4u) )
  {
    return v12;
  }
  v37 = v15;
  v38 = v10;
  v39 = a3;
  *(_DWORD *)(a4 + 68) = 0;
  *(_OWORD *)hWnd = *(_OWORD *)a4;
  v41 = *(_OWORD *)(a4 + 16);
  v42 = *(_OWORD *)(a4 + 32);
  v43 = *(_OWORD *)(a4 + 48);
  v44 = *(_QWORD *)(a4 + 64);
  v45 = a5;
  v46 = a6;
  v19 = (HWND)WindowFromDC(*(_QWORD *)a4);
  hWnd[0] = (HWND)_GetDC(v19);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v21 = *((_QWORD *)v14 + 66);
  v34 = *(_OWORD *)(v21 + 64);
  v35 = *(_QWORD *)(v21 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
  v22 = 0LL;
  if ( a1 )
  {
    v22 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v22;
  if ( a1 )
  {
    v23 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v23;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v32, v20);
  EtwTraceBeginCallback(23LL);
  v24 = KeUserModeCallback(23LL, (__int64)&v37, 112LL, (__int64)&Source, (__int64)v29);
  EtwTraceEndCallback(23LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v32);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v26 + 64) = v34;
  *(_QWORD *)(v26 + 80) = v35;
  if ( v24 >= 0 && v29[0] == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v12 = Destination;
    v33 = Destination;
    _ReleaseDC(hWnd[0], v27);
    return v12;
  }
  return 0LL;
}
