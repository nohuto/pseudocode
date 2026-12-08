/*
 * XREFs of SfnINLPCOMPAREITEMSTRUCT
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
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINLPCOMPAREITEMSTRUCT(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        ULONG_PTR Destination)
{
  int v8; // r12d
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rax
  ULONG_PTR result; // rax
  __int128 v21; // [rsp+48h] [rbp-D0h]
  __int64 v22; // [rsp+58h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+90h] [rbp-88h] BYREF
  int v25; // [rsp+98h] [rbp-80h]
  __int64 v26; // [rsp+A0h] [rbp-78h]
  __int128 v27; // [rsp+A8h] [rbp-70h]
  __int128 v28; // [rsp+B8h] [rbp-60h]
  __int128 v29; // [rsp+C8h] [rbp-50h]
  __int64 v30; // [rsp+D8h] [rbp-40h]
  __int64 v31; // [rsp+E0h] [rbp-38h]
  ULONG_PTR v32; // [rsp+E8h] [rbp-30h]
  volatile void *Source; // [rsp+120h] [rbp+8h] BYREF
  int v34; // [rsp+128h] [rbp+10h] BYREF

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
  memset_0(&v24, 0, 0x60uLL);
  v24 = v12;
  v25 = v8;
  v26 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 9) = 0;
  *((_DWORD *)a4 + 13) = 0;
  v27 = *a4;
  v28 = a4[1];
  v29 = a4[2];
  v30 = *((_QWORD *)a4 + 6);
  v31 = a5;
  v32 = Destination;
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
  EtwTraceBeginCallback(9LL);
  v17 = KeUserModeCallback(9LL, (__int64)&v24, 96LL, (__int64)&Source, (__int64)&v34);
  EtwTraceEndCallback(9LL);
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
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
