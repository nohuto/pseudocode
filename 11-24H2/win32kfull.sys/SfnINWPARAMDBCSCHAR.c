/*
 * XREFs of SfnINWPARAMDBCSCHAR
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
 *     RtlWCSMessageWParamCharToMB
 *     SetLastNtError
 */

__int64 __fastcall SfnINWPARAMDBCSCHAR(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 Destination,
        char a7)
{
  int v8; // r14d
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int128 v21; // [rsp+48h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-88h] BYREF
  int v25; // [rsp+78h] [rbp-80h]
  int v26; // [rsp+7Ch] [rbp-7Ch]
  __int64 v27; // [rsp+80h] [rbp-78h]
  __int64 v28; // [rsp+88h] [rbp-70h]
  __int64 v29; // [rsp+90h] [rbp-68h]
  __int64 v30; // [rsp+98h] [rbp-60h]
  int v31; // [rsp+A0h] [rbp-58h]
  int v32; // [rsp+A4h] [rbp-54h]
  volatile void *Source; // [rsp+100h] [rbp+8h] BYREF
  int v34; // [rsp+108h] [rbp+10h] BYREF
  __int64 v35; // [rsp+110h] [rbp+18h] BYREF

  v35 = a3;
  v8 = a2;
  Source = 0LL;
  v34 = 0;
  v10 = PtiCurrent((__int64)a1, a2);
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v12 = 0LL;
  }
  v26 = 0;
  v32 = 0;
  v24 = v12;
  v25 = v8;
  v31 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    RtlWCSMessageWParamCharToMB(v8, (unsigned __int16 *)&v35);
  }
  v27 = v35;
  v28 = a4;
  v29 = a5;
  v30 = Destination;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *((_QWORD *)v11 + 66);
  v21 = *(_OWORD *)(v14 + 64);
  v22 = *(_QWORD *)(v14 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a5, v13);
  EtwTraceBeginCallback(95LL);
  v17 = KeUserModeCallback(95LL, (__int64)&v24, 56LL, (__int64)&Source, (__int64)&v34);
  EtwTraceEndCallback(95LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v19 + 64) = v21;
  *(_QWORD *)(v19 + 80) = v22;
  if ( v17 < 0 || v34 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
