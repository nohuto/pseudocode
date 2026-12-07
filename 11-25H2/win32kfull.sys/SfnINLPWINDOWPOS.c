/*
 * XREFs of SfnINLPWINDOWPOS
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

ULONG_PTR __fastcall SfnINLPWINDOWPOS(__int64 *a1, int a2, __int64 a3, __int128 *a4, ULONG_PTR Destination, __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // r14d
  BOOL v18; // esi
  char v19; // bl
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  ULONG_PTR result; // rax
  __int128 v24; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h] BYREF
  int v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  __int128 v30; // [rsp+A8h] [rbp-60h]
  __int128 v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  __int64 v34; // [rsp+D8h] [rbp-30h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v36; // [rsp+118h] [rbp+10h] BYREF

  Source = 0LL;
  v36 = 0;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(&v27, 0, 0x50uLL);
  v27 = v12;
  v28 = a2;
  v29 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v30 = *a4;
  v31 = a4[1];
  v32 = *((_QWORD *)a4 + 4);
  v33 = Destination;
  v34 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *((_QWORD *)v11 + 66);
  v24 = *(_OWORD *)(v14 + 64);
  v25 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(v14 + 72) = v12;
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v15;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v16;
  v17 = GET_USERCRIT_DISPOSITION(v16, v13);
  v18 = 1;
  if ( v17 )
  {
    v19 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v18 = v19 != 1;
  }
  EtwTraceBeginCallback(17LL);
  v20 = KeUserModeCallback(17LL, (__int64)&v27, 80LL, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(17LL);
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      EnterSharedCrit(0LL, v18);
    }
    else
    {
      EnterCrit(0LL, v18);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v22 + 64) = v24;
  *(_QWORD *)(v22 + 80) = v25;
  if ( v20 < 0 || v36 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
