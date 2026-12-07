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
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // esi
  BOOL v20; // r14d
  char v21; // bl
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 result; // rax
  __int128 v26; // [rsp+48h] [rbp-A0h]
  __int64 v27; // [rsp+58h] [rbp-90h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v29; // [rsp+70h] [rbp-78h] BYREF
  int v30; // [rsp+78h] [rbp-70h]
  int v31; // [rsp+7Ch] [rbp-6Ch]
  __int64 v32; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+88h] [rbp-60h]
  __int64 v34; // [rsp+90h] [rbp-58h]
  __int64 v35; // [rsp+98h] [rbp-50h]
  __int64 v36; // [rsp+A0h] [rbp-48h]
  volatile void *Source; // [rsp+F0h] [rbp+8h] BYREF
  int v38; // [rsp+F8h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v38 = 0;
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
  v31 = 0;
  v29 = v12;
  v30 = v8;
  v32 = a3;
  v33 = a4;
  v34 = Destination;
  v35 = a6;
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
  EtwTraceBeginCallback(2LL);
  v22 = KeUserModeCallback(2LL, (__int64)&v29, 48LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(2LL);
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
  if ( v22 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v36 = Destination;
  return result;
}
