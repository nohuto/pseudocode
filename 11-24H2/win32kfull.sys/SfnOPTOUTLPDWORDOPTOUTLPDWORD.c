/*
 * XREFs of SfnOPTOUTLPDWORDOPTOUTLPDWORD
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
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnOPTOUTLPDWORDOPTOUTLPDWORD(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r14d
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
  _DWORD *v28; // rdx
  _DWORD *v29; // rdx
  __int128 v30; // [rsp+58h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-78h] BYREF
  int v34; // [rsp+88h] [rbp-70h]
  int v35; // [rsp+8Ch] [rbp-6Ch]
  __int64 v36; // [rsp+90h] [rbp-68h]
  __int64 v37; // [rsp+98h] [rbp-60h]
  __int64 v38; // [rsp+A0h] [rbp-58h]
  volatile void *Source; // [rsp+100h] [rbp+8h] BYREF
  int v40; // [rsp+108h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v40 = 0;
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
  v35 = 0;
  v33 = v14;
  v34 = v10;
  v36 = Destination;
  v37 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *(_QWORD *)(v13 + 528);
  v30 = *(_OWORD *)(v16 + 64);
  v31 = *(_QWORD *)(v16 + 80);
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
  EtwTraceBeginCallback(31LL);
  v24 = KeUserModeCallback(31LL, (__int64)&v33, 32LL, (__int64)&Source, (__int64)&v40);
  EtwTraceEndCallback(31LL);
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
  *(_OWORD *)(v26 + 64) = v30;
  *(_QWORD *)(v26 + 80) = v31;
  if ( v24 < 0 || v40 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v38 = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    if ( a3 )
    {
      v28 = (_DWORD *)*((_QWORD *)Source + 2);
      if ( (unsigned __int64)v28 >= MmUserProbeAddress )
      {
        v28 = (_DWORD *)MmUserProbeAddress;
      }
      *a3 = *v28;
    }
    if ( a4 )
    {
      v29 = (_DWORD *)(*((_QWORD *)Source + 2) + 4LL);
      if ( (unsigned __int64)v29 >= MmUserProbeAddress )
      {
        v29 = (_DWORD *)MmUserProbeAddress;
      }
      *a4 = *v29;
    }
  }
  return Destination;
}
