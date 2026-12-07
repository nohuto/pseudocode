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
  _DWORD *v26; // rdx
  _DWORD *v27; // rdx
  __int128 v28; // [rsp+58h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v31; // [rsp+80h] [rbp-78h] BYREF
  int v32; // [rsp+88h] [rbp-70h]
  int v33; // [rsp+8Ch] [rbp-6Ch]
  __int64 v34; // [rsp+90h] [rbp-68h]
  __int64 v35; // [rsp+98h] [rbp-60h]
  __int64 v36; // [rsp+A0h] [rbp-58h]
  volatile void *Source; // [rsp+100h] [rbp+8h] BYREF
  int v38; // [rsp+108h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v38 = 0;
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
  v33 = 0;
  v31 = v14;
  v32 = v10;
  v34 = Destination;
  v35 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *(_QWORD *)(v13 + 528);
  v28 = *(_OWORD *)(v16 + 64);
  v29 = *(_QWORD *)(v16 + 80);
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
  EtwTraceBeginCallback(31LL);
  v22 = KeUserModeCallback(31LL, (__int64)&v31, 32LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(31LL);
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
  *(_OWORD *)(v24 + 64) = v28;
  *(_QWORD *)(v24 + 80) = v29;
  if ( v22 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v36 = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    if ( a3 )
    {
      v26 = (_DWORD *)*((_QWORD *)Source + 2);
      if ( (unsigned __int64)v26 >= MmUserProbeAddress )
      {
        v26 = (_DWORD *)MmUserProbeAddress;
      }
      *a3 = *v26;
    }
    if ( a4 )
    {
      v27 = (_DWORD *)(*((_QWORD *)Source + 2) + 4LL);
      if ( (unsigned __int64)v27 >= MmUserProbeAddress )
      {
        v27 = (_DWORD *)MmUserProbeAddress;
      }
      *a4 = *v27;
    }
  }
  return Destination;
}
