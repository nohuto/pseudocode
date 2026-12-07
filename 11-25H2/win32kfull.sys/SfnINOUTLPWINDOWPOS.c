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
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r14d
  BOOL v20; // esi
  char v21; // bl
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  volatile void *v27; // rdx
  __int128 v29; // [rsp+48h] [rbp-F0h]
  __int64 v30; // [rsp+58h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v33; // [rsp+80h] [rbp-B8h]
  __int64 v34; // [rsp+90h] [rbp-A8h]
  __int64 v35; // [rsp+98h] [rbp-A0h]
  __int64 v36; // [rsp+C0h] [rbp-78h] BYREF
  int v37; // [rsp+C8h] [rbp-70h]
  __int64 v38; // [rsp+D0h] [rbp-68h]
  __int128 v39; // [rsp+D8h] [rbp-60h]
  __int128 v40; // [rsp+E8h] [rbp-50h]
  __int64 v41; // [rsp+F8h] [rbp-40h]
  __int64 v42; // [rsp+100h] [rbp-38h]
  __int64 v43; // [rsp+108h] [rbp-30h]
  volatile void *Source; // [rsp+140h] [rbp+8h] BYREF
  int v45; // [rsp+148h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v45 = 0;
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
  memset_0(&v36, 0, 0x50uLL);
  v36 = v14;
  v37 = v10;
  v38 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v39 = *a4;
  v40 = a4[1];
  v41 = *((_QWORD *)a4 + 4);
  v42 = Destination;
  v43 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *(_QWORD *)(v13 + 528);
  v29 = *(_OWORD *)(v16 + 64);
  v30 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 80LL) = v18;
  v19 = GET_USERCRIT_DISPOSITION(v18, v15);
  v20 = 1;
  if ( v19 )
  {
    v21 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v20 = v21 != 1;
  }
  EtwTraceBeginCallback(22LL);
  v22 = KeUserModeCallback(22LL, (__int64)&v36, 80LL, (__int64)&Source, (__int64)&v45);
  EtwTraceEndCallback(22LL);
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      EnterSharedCrit(0LL, v20);
    }
    else
    {
      EnterCrit(0LL, v20);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *(_QWORD *)(v13 + 528);
  *(_OWORD *)(v24 + 64) = v29;
  *(_QWORD *)(v24 + 80) = v30;
  if ( v22 < 0 || v45 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v25 = Destination;
  v35 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v25;
  }
  v26 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
  {
    v27 = (volatile void *)*((_QWORD *)Source + 2);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    RtlCopyFromUser(&v32, v27, 0x28uLL);
    *a4 = v32;
    a4[1] = v33;
    *((_QWORD *)a4 + 4) = v34;
    return v25;
  }
  return 0LL;
}
