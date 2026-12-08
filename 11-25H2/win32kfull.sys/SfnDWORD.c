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
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // esi
  BOOL v17; // r14d
  char v18; // bl
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 result; // rax
  __int128 v23; // [rsp+48h] [rbp-A0h]
  __int64 v24; // [rsp+58h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v26; // [rsp+70h] [rbp-78h] BYREF
  int v27; // [rsp+78h] [rbp-70h]
  int v28; // [rsp+7Ch] [rbp-6Ch]
  __int64 v29; // [rsp+80h] [rbp-68h]
  __int64 v30; // [rsp+88h] [rbp-60h]
  __int64 v31; // [rsp+90h] [rbp-58h]
  __int64 v32; // [rsp+98h] [rbp-50h]
  __int64 v33; // [rsp+A0h] [rbp-48h]
  volatile void *Source; // [rsp+F0h] [rbp+8h] BYREF
  int v35; // [rsp+F8h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v35 = 0;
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
  v28 = 0;
  v26 = v12;
  v27 = v8;
  v29 = a3;
  v30 = a4;
  v31 = Destination;
  v32 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *(_QWORD *)(v11 + 528);
  v23 = *(_OWORD *)(v13 + 64);
  v24 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(v13 + 72) = v12;
  if ( a1 )
  {
    v14 = *a1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 528) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 528) + 80LL) = v15;
  v16 = GET_USERCRIT_DISPOSITION();
  v17 = 1;
  if ( v16 )
  {
    v18 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v17 = v18 != 1;
  }
  EtwTraceBeginCallback(2LL);
  v19 = KeUserModeCallback(2LL, (__int64)&v26, 48LL, (__int64)&Source, (__int64)&v35);
  EtwTraceEndCallback(2LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *(_QWORD *)(v11 + 528);
  *(_OWORD *)(v21 + 64) = v23;
  *(_QWORD *)(v21 + 80) = v24;
  if ( v19 < 0 || v35 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v33 = Destination;
  return result;
}
