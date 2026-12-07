/*
 * XREFs of SfnINOUTSTYLECHANGE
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

__int64 __fastcall SfnINOUTSTYLECHANGE(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 Destination,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v24; // rcx
  volatile void *v25; // rdx
  __int128 v26; // [rsp+48h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-88h] BYREF
  int v30; // [rsp+78h] [rbp-80h]
  int v31; // [rsp+7Ch] [rbp-7Ch]
  __int64 v32; // [rsp+80h] [rbp-78h]
  __int64 v33; // [rsp+88h] [rbp-70h]
  __int64 v34; // [rsp+90h] [rbp-68h]
  __int64 v35; // [rsp+98h] [rbp-60h]
  __int64 v36; // [rsp+A0h] [rbp-58h]
  volatile void *Source; // [rsp+100h] [rbp+8h] BYREF
  int v38; // [rsp+108h] [rbp+10h] BYREF
  __int64 v39; // [rsp+110h] [rbp+18h] BYREF

  Source = 0LL;
  v38 = 0;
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
  v31 = 0;
  v29 = v14;
  v30 = a2;
  v32 = a3;
  v34 = a5;
  v35 = Destination;
  v33 = *a4;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v26 = *(_OWORD *)(v16 + 64);
  v27 = *(_QWORD *)(v16 + 80);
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
  EtwTraceBeginCallback(39LL);
  v19 = KeUserModeCallback(39LL, (__int64)&v29, 48LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(39LL);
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
  *(_OWORD *)(v21 + 64) = v26;
  *(_QWORD *)(v21 + 80) = v27;
  if ( v19 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v22 = Destination;
  v36 = Destination;
  if ( a2 != 124 || a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v22;
  }
  v24 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v24 || (*(_DWORD *)(v24 + 84) & 1) == 0 || *(__int64 **)(v24 + 96) != a4 )
  {
    v25 = (volatile void *)*((_QWORD *)Source + 2);
    v39 = 0LL;
    RtlCopyFromUser(&v39, v25, 8uLL);
    *a4 = v39;
    return v22;
  }
  return 0LL;
}
