/*
 * XREFs of SfnINOUTLPWINDOWPOS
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

__int64 __fastcall SfnINOUTLPWINDOWPOS(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // r14d
  _BOOL8 v19; // rsi
  char v20; // bl
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  volatile void *v28; // rdx
  __int128 v30; // [rsp+48h] [rbp-F0h]
  __int64 v31; // [rsp+58h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+80h] [rbp-B8h]
  __int64 v35; // [rsp+90h] [rbp-A8h]
  __int64 v36; // [rsp+98h] [rbp-A0h]
  __int64 v37; // [rsp+C0h] [rbp-78h] BYREF
  int v38; // [rsp+C8h] [rbp-70h]
  __int64 v39; // [rsp+D0h] [rbp-68h]
  __int128 v40; // [rsp+D8h] [rbp-60h]
  __int128 v41; // [rsp+E8h] [rbp-50h]
  __int64 v42; // [rsp+F8h] [rbp-40h]
  __int64 v43; // [rsp+100h] [rbp-38h]
  __int64 v44; // [rsp+108h] [rbp-30h]
  volatile void *Source; // [rsp+140h] [rbp+8h] BYREF
  int v46; // [rsp+148h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v46 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
  }
  else
  {
    v13 = 0LL;
  }
  if ( a1 )
  {
    v14 = a1[5] - *(_QWORD *)(v13 + 520);
  }
  else
  {
    v14 = 0LL;
  }
  memset_0(&v37, 0, 0x50uLL);
  v37 = v14;
  v38 = v10;
  v39 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v40 = *a4;
  v41 = a4[1];
  v42 = *((_QWORD *)a4 + 4);
  v43 = Destination;
  v44 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *(_QWORD *)(v13 + 528);
  v30 = *(_OWORD *)(v15 + 64);
  v31 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v14;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 80LL) = v17;
  v18 = GET_USERCRIT_DISPOSITION();
  LODWORD(v19) = 1;
  if ( v18 )
  {
    v20 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v22, v21);
    v19 = v20 != 1;
  }
  EtwTraceBeginCallback(22LL);
  v23 = KeUserModeCallback(22LL, (__int64)&v37, 80LL, (__int64)&Source, (__int64)&v46);
  EtwTraceEndCallback(22LL);
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      EnterSharedCrit(0LL, v19);
    }
    else
    {
      EnterCrit(0LL, v19);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *(_QWORD *)(v13 + 528);
  *(_OWORD *)(v25 + 64) = v30;
  *(_QWORD *)(v25 + 80) = v31;
  if ( v23 < 0 || v46 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v26 = Destination;
  v36 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v26;
  }
  v27 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v27 || (*(_DWORD *)(v27 + 84) & 1) == 0 || *(__int128 **)(v27 + 96) != a4 )
  {
    v28 = (volatile void *)*((_QWORD *)Source + 2);
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    RtlCopyFromUser(&v33, v28, 0x28uLL);
    *a4 = v33;
    a4[1] = v34;
    *((_QWORD *)a4 + 4) = v35;
    return v26;
  }
  return 0LL;
}
