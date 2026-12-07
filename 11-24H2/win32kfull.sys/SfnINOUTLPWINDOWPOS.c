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
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // esi
  BOOL v22; // r14d
  char v23; // bl
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  volatile void *v31; // rdx
  __int128 v33; // [rsp+48h] [rbp-F0h]
  __int64 v34; // [rsp+58h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v36; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v37; // [rsp+80h] [rbp-B8h]
  __int64 v38; // [rsp+90h] [rbp-A8h]
  __int64 v39; // [rsp+98h] [rbp-A0h]
  __int64 v40; // [rsp+C0h] [rbp-78h] BYREF
  int v41; // [rsp+C8h] [rbp-70h]
  __int64 v42; // [rsp+D0h] [rbp-68h]
  __int128 v43; // [rsp+D8h] [rbp-60h]
  __int128 v44; // [rsp+E8h] [rbp-50h]
  __int64 v45; // [rsp+F8h] [rbp-40h]
  __int64 v46; // [rsp+100h] [rbp-38h]
  __int64 v47; // [rsp+108h] [rbp-30h]
  volatile void *Source; // [rsp+140h] [rbp+8h] BYREF
  int v49; // [rsp+148h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v49 = 0;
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
  memset_0(&v40, 0, 0x50uLL);
  v40 = v14;
  v41 = v10;
  v42 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v43 = *a4;
  v44 = a4[1];
  v45 = *((_QWORD *)a4 + 4);
  v46 = Destination;
  v47 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *(_QWORD *)(v13 + 528);
  v33 = *(_OWORD *)(v16 + 64);
  v34 = *(_QWORD *)(v16 + 80);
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
  v21 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v18, v15) + 24) >> 2) & 3;
  v22 = 1;
  if ( v21 )
  {
    v23 = *((_BYTE *)PtiCurrent(v20, v19) + 1796);
    UserSessionSwitchLeaveCrit();
    v22 = v23 != 1;
  }
  EtwTraceBeginCallback(22LL);
  v24 = KeUserModeCallback(22LL, (__int64)&v40, 80LL, (__int64)&Source, (__int64)&v49);
  EtwTraceEndCallback(22LL);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      EnterSharedCrit(0LL, v22);
    }
    else
    {
      EnterCrit(0LL, v22);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *(_QWORD *)(v13 + 528);
  *(_OWORD *)(v26 + 64) = v33;
  *(_QWORD *)(v26 + 80) = v34;
  if ( v24 < 0 || v49 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v29 = Destination;
  v39 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v29;
  }
  v30 = *((_QWORD *)PtiCurrent(v28, v27) + 70);
  if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(__int128 **)(v30 + 96) != a4 )
  {
    v31 = (volatile void *)*((_QWORD *)Source + 2);
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    RtlCopyFromUser(&v36, v31, 0x28uLL);
    *a4 = v36;
    a4[1] = v37;
    *((_QWORD *)a4 + 4) = v38;
    return v29;
  }
  return 0LL;
}
