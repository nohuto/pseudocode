/*
 * XREFs of SfnDWORDOPTINLPMSG
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnDWORDOPTINLPMSG(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        ULONG_PTR Destination,
        __int64 a6)
{
  int v8; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r14d
  _BOOL8 v17; // rdi
  char v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rax
  ULONG_PTR result; // rax
  __int128 v25; // [rsp+48h] [rbp-D0h]
  __int64 v26; // [rsp+58h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+90h] [rbp-88h] BYREF
  int v29; // [rsp+98h] [rbp-80h]
  __int64 v30; // [rsp+A0h] [rbp-78h]
  BOOL v31; // [rsp+A8h] [rbp-70h]
  ULONG_PTR v32; // [rsp+B0h] [rbp-68h]
  __int64 v33; // [rsp+B8h] [rbp-60h]
  __int128 v34; // [rsp+C0h] [rbp-58h]
  __int128 v35; // [rsp+D0h] [rbp-48h]
  __int128 v36; // [rsp+E0h] [rbp-38h]
  volatile void *Source; // [rsp+120h] [rbp+8h] BYREF
  int v38; // [rsp+128h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v38 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  if ( a1 )
  {
    v12 = a1[5] - *(_QWORD *)(v11 + 520);
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(&v28, 0, 0x60uLL);
  v28 = v12;
  v29 = v8;
  v30 = a3;
  if ( a4 )
  {
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 11) = 0;
  }
  v31 = a4 != 0LL;
  if ( a4 )
  {
    v34 = *a4;
    v35 = a4[1];
    v36 = a4[2];
  }
  v32 = Destination;
  v33 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *(_QWORD *)(v11 + 528);
  v25 = *(_OWORD *)(v13 + 64);
  v26 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(v13 + 72) = v12;
  if ( a1 )
  {
    v14 = *a1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 528) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 528) + 80LL) = v15;
  v16 = GET_USERCRIT_DISPOSITION();
  LODWORD(v17) = 1;
  if ( v16 )
  {
    v18 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v20, v19);
    v17 = v18 != 1;
  }
  EtwTraceBeginCallback(4LL);
  v21 = KeUserModeCallback(4LL, (__int64)&v28, 96LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(4LL);
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      EnterSharedCrit(0LL, v17);
    }
    else
    {
      EnterCrit(0LL, v17);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *(_QWORD *)(v11 + 528);
  *(_OWORD *)(v23 + 64) = v25;
  *(_QWORD *)(v23 + 80) = v26;
  if ( v21 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
