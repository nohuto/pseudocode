/*
 * XREFs of SfnOUTDWORDINDWORD
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnOUTDWORDINDWORD(
        __int64 *a1,
        int a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 Destination,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  _DWORD *v23; // rdx
  __int128 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  int v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+8Ch] [rbp-7Ch]
  int v30; // [rsp+94h] [rbp-74h]
  __int64 v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  __int64 v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v36; // [rsp+118h] [rbp+10h] BYREF

  Source = 0LL;
  v36 = 0;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  v29 = 0LL;
  v30 = 0;
  v27 = v14;
  v28 = a2;
  v31 = a4;
  v32 = a5;
  v33 = Destination;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 66);
  v24 = *(_OWORD *)(v15 + 64);
  v25 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v14;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a5);
  EtwTraceBeginCallback(33LL);
  v18 = KeUserModeCallback(33LL, (__int64)&v27, 48LL, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(33LL);
  if ( (_DWORD)a5 )
  {
    if ( (_DWORD)a5 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(a5));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(a5));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v20 + 64) = v24;
  *(_QWORD *)(v20 + 80) = v25;
  if ( v18 < 0 || v36 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v21 = Destination;
  v34 = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v23 = (_DWORD *)*((_QWORD *)Source + 2);
    if ( (unsigned __int64)v23 >= MmUserProbeAddress )
    {
      v23 = (_DWORD *)MmUserProbeAddress;
    }
    *a3 = *v23;
    return Destination;
  }
  return v21;
}
