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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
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
  _DWORD *v27; // rdx
  _DWORD *v28; // rdx
  __int128 v29; // [rsp+58h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-78h] BYREF
  int v33; // [rsp+88h] [rbp-70h]
  int v34; // [rsp+8Ch] [rbp-6Ch]
  __int64 v35; // [rsp+90h] [rbp-68h]
  __int64 v36; // [rsp+98h] [rbp-60h]
  __int64 v37; // [rsp+A0h] [rbp-58h]
  volatile void *Source; // [rsp+100h] [rbp+8h] BYREF
  int v39; // [rsp+108h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v39 = 0;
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
  v34 = 0;
  v32 = v14;
  v33 = v10;
  v35 = Destination;
  v36 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *(_QWORD *)(v13 + 528);
  v29 = *(_OWORD *)(v15 + 64);
  v30 = *(_QWORD *)(v15 + 80);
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
  EtwTraceBeginCallback(31LL);
  v23 = KeUserModeCallback(31LL, (__int64)&v32, 32LL, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(31LL);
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
  *(_OWORD *)(v25 + 64) = v29;
  *(_QWORD *)(v25 + 80) = v30;
  if ( v23 < 0 || v39 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v37 = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    if ( a3 )
    {
      v27 = (_DWORD *)*((_QWORD *)Source + 2);
      if ( (unsigned __int64)v27 >= MmUserProbeAddress )
      {
        v27 = (_DWORD *)MmUserProbeAddress;
      }
      *a3 = *v27;
    }
    if ( a4 )
    {
      v28 = (_DWORD *)(*((_QWORD *)Source + 2) + 4LL);
      if ( (unsigned __int64)v28 >= MmUserProbeAddress )
      {
        v28 = (_DWORD *)MmUserProbeAddress;
      }
      *a4 = *v28;
    }
  }
  return Destination;
}
