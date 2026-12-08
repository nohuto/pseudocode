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
  BOOL v19; // esi
  char v20; // bl
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rcx
  volatile void *v26; // rdx
  __int128 v28; // [rsp+48h] [rbp-F0h]
  __int64 v29; // [rsp+58h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+80h] [rbp-B8h]
  __int64 v33; // [rsp+90h] [rbp-A8h]
  __int64 v34; // [rsp+98h] [rbp-A0h]
  __int64 v35; // [rsp+C0h] [rbp-78h] BYREF
  int v36; // [rsp+C8h] [rbp-70h]
  __int64 v37; // [rsp+D0h] [rbp-68h]
  __int128 v38; // [rsp+D8h] [rbp-60h]
  __int128 v39; // [rsp+E8h] [rbp-50h]
  __int64 v40; // [rsp+F8h] [rbp-40h]
  __int64 v41; // [rsp+100h] [rbp-38h]
  __int64 v42; // [rsp+108h] [rbp-30h]
  volatile void *Source; // [rsp+140h] [rbp+8h] BYREF
  int v44; // [rsp+148h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v44 = 0;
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
  memset_0(&v35, 0, 0x50uLL);
  v35 = v14;
  v36 = v10;
  v37 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v38 = *a4;
  v39 = a4[1];
  v40 = *((_QWORD *)a4 + 4);
  v41 = Destination;
  v42 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *(_QWORD *)(v13 + 528);
  v28 = *(_OWORD *)(v15 + 64);
  v29 = *(_QWORD *)(v15 + 80);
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
  v19 = 1;
  if ( v18 )
  {
    v20 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v19 = v20 != 1;
  }
  EtwTraceBeginCallback(22LL);
  v21 = KeUserModeCallback(22LL, (__int64)&v35, 80LL, (__int64)&Source, (__int64)&v44);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *(_QWORD *)(v13 + 528);
  *(_OWORD *)(v23 + 64) = v28;
  *(_QWORD *)(v23 + 80) = v29;
  if ( v21 < 0 || v44 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  v34 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v24;
  }
  v25 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v25 || (*(_DWORD *)(v25 + 84) & 1) == 0 || *(__int128 **)(v25 + 96) != a4 )
  {
    v26 = (volatile void *)*((_QWORD *)Source + 2);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    RtlCopyFromUser(&v31, v26, 0x28uLL);
    *a4 = v31;
    a4[1] = v32;
    *((_QWORD *)a4 + 4) = v33;
    return v24;
  }
  return 0LL;
}
