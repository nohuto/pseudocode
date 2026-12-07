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
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edi
  BOOL v20; // r14d
  char v21; // bl
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rax
  ULONG_PTR result; // rax
  __int128 v26; // [rsp+48h] [rbp-D0h]
  __int64 v27; // [rsp+58h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+90h] [rbp-88h] BYREF
  int v30; // [rsp+98h] [rbp-80h]
  __int64 v31; // [rsp+A0h] [rbp-78h]
  BOOL v32; // [rsp+A8h] [rbp-70h]
  __int64 v33; // [rsp+B0h] [rbp-68h]
  __int64 v34; // [rsp+B8h] [rbp-60h]
  __int128 v35; // [rsp+C0h] [rbp-58h]
  __int128 v36; // [rsp+D0h] [rbp-48h]
  __int128 v37; // [rsp+E0h] [rbp-38h]
  volatile void *Source; // [rsp+120h] [rbp+8h] BYREF
  int v39; // [rsp+128h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v39 = 0;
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
  memset_0(&v29, 0, 0x60uLL);
  v29 = v12;
  v30 = v8;
  v31 = a3;
  if ( a4 )
  {
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 11) = 0;
  }
  v32 = a4 != 0LL;
  if ( a4 )
  {
    v35 = *a4;
    v36 = a4[1];
    v37 = a4[2];
  }
  v33 = Destination;
  v34 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *(_QWORD *)(v11 + 528);
  v26 = *(_OWORD *)(v14 + 64);
  v27 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(v14 + 72) = v12;
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 528) + 64LL) = v15;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 528) + 80LL) = v16;
  v19 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v16, v13) + 24) >> 2) & 3;
  v20 = 1;
  if ( v19 )
  {
    v21 = *((_BYTE *)PtiCurrent(v18, v17) + 1796);
    UserSessionSwitchLeaveCrit();
    v20 = v21 != 1;
  }
  EtwTraceBeginCallback(4LL);
  v22 = KeUserModeCallback(4LL, (__int64)&v29, 96LL, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(4LL);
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
  v24 = *(_QWORD *)(v11 + 528);
  *(_OWORD *)(v24 + 64) = v26;
  *(_QWORD *)(v24 + 80) = v27;
  if ( v22 < 0 || v39 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
