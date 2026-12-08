/*
 * XREFs of SfnINSIZECLIPBRD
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
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINSIZECLIPBRD(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // r13d
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rsi
  __int64 v16; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rax
  _DWORD v27[6]; // [rsp+30h] [rbp-E8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-D0h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v30[8]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-B0h]
  __int128 v32; // [rsp+70h] [rbp-A8h]
  __int64 v33; // [rsp+80h] [rbp-98h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-68h] BYREF
  int v36; // [rsp+B8h] [rbp-60h]
  int v37; // [rsp+BCh] [rbp-5Ch]
  __int64 v38; // [rsp+C0h] [rbp-58h]
  __int128 v39; // [rsp+C8h] [rbp-50h]
  __int64 v40; // [rsp+D8h] [rbp-40h]
  __int64 v41; // [rsp+E0h] [rbp-38h]

  v10 = a2;
  v12 = 0LL;
  Source = 0LL;
  v27[0] = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v13 = PtiCurrent((__int64)a1, a2);
  v15 = v13;
  if ( a1 )
  {
    v16 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  v37 = 0;
  v39 = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
  v18 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( RtlAreAllAccessesGranted(*(_DWORD *)(v18 + 680), 4u) )
  {
    v35 = v16;
    v36 = v10;
    v38 = a3;
    v39 = *a4;
    v40 = a5;
    v41 = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v20 = *((_QWORD *)v15 + 66);
    v32 = *(_OWORD *)(v20 + 64);
    v33 = *(_QWORD *)(v20 + 80);
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
    v21 = 0LL;
    if ( a1 )
    {
      v21 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v21;
    if ( a1 )
    {
      v22 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v22 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v22;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30, v19);
    EtwTraceBeginCallback(24LL);
    v23 = KeUserModeCallback(24LL, (__int64)&v35, 56LL, (__int64)&Source, (__int64)v27);
    EtwTraceEndCallback(24LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
    v25 = *((_QWORD *)v15 + 66);
    *(_OWORD *)(v25 + 64) = v32;
    *(_QWORD *)(v25 + 80) = v33;
    if ( v23 < 0 || v27[0] != 24 )
    {
      return 0LL;
    }
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v12 = Destination;
    v31 = Destination;
  }
  return v12;
}
