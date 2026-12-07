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
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 Destination,
        char a7,
        __int64 a8)
{
  int v10; // r15d
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  _DWORD *v24; // rdx
  __int128 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  int v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+8Ch] [rbp-7Ch]
  int v31; // [rsp+94h] [rbp-74h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v37; // [rsp+118h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v37 = 0;
  v12 = PtiCurrent((__int64)a1, a2);
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  v30 = 0LL;
  v31 = 0;
  v28 = v14;
  v29 = v10;
  v32 = a4;
  v33 = a5;
  v34 = Destination;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v25 = *(_OWORD *)(v16 + 64);
  v26 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a5, v15);
  EtwTraceBeginCallback(33LL);
  v19 = KeUserModeCallback(33LL, (__int64)&v28, 48LL, (__int64)&Source, (__int64)&v37);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v25;
  *(_QWORD *)(v21 + 80) = v26;
  if ( v19 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v22 = Destination;
  v35 = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v24 = (_DWORD *)*((_QWORD *)Source + 2);
    if ( (unsigned __int64)v24 >= MmUserProbeAddress )
    {
      v24 = (_DWORD *)MmUserProbeAddress;
    }
    *a3 = *v24;
    return Destination;
  }
  return v22;
}
