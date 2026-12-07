/*
 * XREFs of SfnINLPUAHNCPAINTMENUPOPUP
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
 *     _ServerFixupMenuDC
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINLPUAHNCPAINTMENUPOPUP(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 Destination,
        char a7,
        __int64 a8)
{
  int v10; // r12d
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  Gre::Base *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  HDC v23; // rdx
  __int64 v24; // rbx
  __int128 v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+58h] [rbp-B0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  int v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+7Ch] [rbp-8Ch]
  __int64 v32; // [rsp+80h] [rbp-88h]
  _BYTE v33[24]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-68h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v38; // [rsp+118h] [rbp+10h] BYREF
  __int64 v39; // [rsp+120h] [rbp+18h]

  v10 = a2;
  Source = 0LL;
  v38 = 0;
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
  v31 = 0;
  memset(v33, 0, sizeof(v33));
  v39 = 0LL;
  v15 = ServerFixupMenuDC(*(_QWORD *)(a4 + 8), *(_QWORD *)a4, 0, 0);
  if ( v15 )
  {
    v39 = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v15;
  }
  v29 = v14;
  v30 = v10 & 0x1FFFF;
  v32 = a3;
  *(_DWORD *)(a4 + 20) = 0;
  *(_OWORD *)v33 = *(_OWORD *)a4;
  *(_QWORD *)&v33[16] = *(_QWORD *)(a4 + 16);
  v34 = a5;
  v35 = Destination;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 66);
  v26 = *(_OWORD *)(v17 + 64);
  v27 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v14;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a5, v16);
  EtwTraceBeginCallback(110LL);
  v20 = KeUserModeCallback(110LL, (__int64)&v29, 64LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(110LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v22 + 64) = v26;
  *(_QWORD *)(v22 + 80) = v27;
  if ( v20 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  v36 = Destination;
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v23);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *(_QWORD *)(a4 + 8) = v39;
    }
  }
  return v24;
}
