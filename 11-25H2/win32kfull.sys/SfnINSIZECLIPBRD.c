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
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rbx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rsi
  __int64 v16; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rax
  _DWORD v26[6]; // [rsp+30h] [rbp-E8h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-D0h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v29[8]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-B0h]
  __int128 v31; // [rsp+70h] [rbp-A8h]
  __int64 v32; // [rsp+80h] [rbp-98h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-68h] BYREF
  int v35; // [rsp+B8h] [rbp-60h]
  int v36; // [rsp+BCh] [rbp-5Ch]
  __int64 v37; // [rsp+C0h] [rbp-58h]
  __int128 v38; // [rsp+C8h] [rbp-50h]
  __int64 v39; // [rsp+D8h] [rbp-40h]
  __int64 v40; // [rsp+E0h] [rbp-38h]

  v12 = 0LL;
  Source = 0LL;
  v26[0] = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v13 = PtiCurrent();
  v15 = v13;
  if ( a1 )
  {
    v16 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  v36 = 0;
  v38 = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
  v18 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( RtlAreAllAccessesGranted(*(_DWORD *)(v18 + 680), 4u) )
  {
    v34 = v16;
    v35 = a2;
    v37 = a3;
    v38 = *a4;
    v39 = a5;
    v40 = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v19 = *((_QWORD *)v15 + 66);
    v31 = *(_OWORD *)(v19 + 64);
    v32 = *(_QWORD *)(v19 + 80);
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
    v20 = 0LL;
    if ( a1 )
    {
      v20 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v20;
    if ( a1 )
    {
      v21 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v21 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v21;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29);
    EtwTraceBeginCallback(24LL);
    v22 = KeUserModeCallback(24LL, (__int64)&v34, 56LL, (__int64)&Source, (__int64)v26);
    EtwTraceEndCallback(24LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
    v24 = *((_QWORD *)v15 + 66);
    *(_OWORD *)(v24 + 64) = v31;
    *(_QWORD *)(v24 + 80) = v32;
    if ( v22 < 0 || v26[0] != 24 )
    {
      return 0LL;
    }
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v12 = Destination;
    v30 = Destination;
  }
  return v12;
}
