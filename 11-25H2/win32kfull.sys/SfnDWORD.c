/*
 * XREFs of SfnDWORD
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 *     UserSetLastError
 */

__int64 __fastcall SfnDWORD(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 Destination, __int64 a6)
{
  int v8; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // esi
  BOOL v18; // r14d
  char v19; // bl
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 result; // rax
  __int128 v24; // [rsp+48h] [rbp-A0h]
  __int64 v25; // [rsp+58h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v27; // [rsp+70h] [rbp-78h] BYREF
  int v28; // [rsp+78h] [rbp-70h]
  int v29; // [rsp+7Ch] [rbp-6Ch]
  __int64 v30; // [rsp+80h] [rbp-68h]
  __int64 v31; // [rsp+88h] [rbp-60h]
  __int64 v32; // [rsp+90h] [rbp-58h]
  __int64 v33; // [rsp+98h] [rbp-50h]
  __int64 v34; // [rsp+A0h] [rbp-48h]
  volatile void *Source; // [rsp+F0h] [rbp+8h] BYREF
  int v36; // [rsp+F8h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v36 = 0;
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
  v29 = 0;
  v27 = v12;
  v28 = v8;
  v30 = a3;
  v31 = a4;
  v32 = Destination;
  v33 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *(_QWORD *)(v11 + 528);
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
  v17 = GET_USERCRIT_DISPOSITION(v16, v13);
  v18 = 1;
  if ( v17 )
  {
    v19 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v18 = v19 != 1;
  }
  EtwTraceBeginCallback(2LL);
  v20 = KeUserModeCallback(2LL, (__int64)&v27, 48LL, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(2LL);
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
  v22 = *(_QWORD *)(v11 + 528);
  *(_OWORD *)(v22 + 64) = v24;
  *(_QWORD *)(v22 + 80) = v25;
  if ( v20 < 0 || v36 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v34 = Destination;
  return result;
}
