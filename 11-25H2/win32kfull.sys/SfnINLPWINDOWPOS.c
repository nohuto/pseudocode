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
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r14d
  _BOOL8 v17; // rsi
  char v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rax
  ULONG_PTR result; // rax
  __int128 v25; // [rsp+48h] [rbp-C0h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h] BYREF
  int v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  __int128 v31; // [rsp+A8h] [rbp-60h]
  __int128 v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C8h] [rbp-40h]
  ULONG_PTR v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v37; // [rsp+118h] [rbp+10h] BYREF

  Source = 0LL;
  v37 = 0;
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
  memset_0(&v28, 0, 0x50uLL);
  v28 = v12;
  v29 = a2;
  v30 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v31 = *a4;
  v32 = a4[1];
  v33 = *((_QWORD *)a4 + 4);
  v34 = Destination;
  v35 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *((_QWORD *)v11 + 66);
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
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v15;
  v16 = GET_USERCRIT_DISPOSITION();
  LODWORD(v17) = 1;
  if ( v16 )
  {
    v18 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v20, v19);
    v17 = v18 != 1;
  }
  EtwTraceBeginCallback(17LL);
  v21 = KeUserModeCallback(17LL, (__int64)&v28, 80LL, (__int64)&Source, (__int64)&v37);
  EtwTraceEndCallback(17LL);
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
  v23 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v23 + 64) = v25;
  *(_QWORD *)(v23 + 80) = v26;
  if ( v21 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
