/*
 * XREFs of SfnSENTDDEMSG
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
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 *     SetLastNtError
 *     xxxDDETrackGetMessageHook
 */

ULONG_PTR __fastcall SfnSENTDDEMSG(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // edi
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  signed int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR result; // rax
  ULONG_PTR Destination[2]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v26; // [rsp+58h] [rbp-E0h]
  __int64 v27; // [rsp+68h] [rbp-D0h]
  __int64 v28; // [rsp+70h] [rbp-C8h] BYREF
  int v29; // [rsp+78h] [rbp-C0h]
  int v30; // [rsp+7Ch] [rbp-BCh]
  __int64 v31; // [rsp+80h] [rbp-B8h]
  __int64 v32; // [rsp+88h] [rbp-B0h]
  __int128 v33; // [rsp+90h] [rbp-A8h]
  __int64 v34; // [rsp+A0h] [rbp-98h] BYREF
  signed int v35; // [rsp+A8h] [rbp-90h]
  int v36; // [rsp+ACh] [rbp-8Ch]
  __int64 v37; // [rsp+B0h] [rbp-88h]
  __int64 v38; // [rsp+B8h] [rbp-80h]
  __int64 v39; // [rsp+C0h] [rbp-78h]
  __int64 v40; // [rsp+C8h] [rbp-70h]
  BOOL v41; // [rsp+D0h] [rbp-68h]
  int v42; // [rsp+D4h] [rbp-64h]
  ULONG_PTR BugCheckParameter3[12]; // [rsp+D8h] [rbp-60h] BYREF
  volatile void *Source; // [rsp+140h] [rbp+8h] BYREF
  int v45; // [rsp+148h] [rbp+10h] BYREF

  v10 = a2;
  v30 = 0;
  v33 = 0LL;
  Source = 0LL;
  v45 = 0;
  v26 = 0LL;
  v27 = 0LL;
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
  v36 = 0;
  v42 = 0;
  v15 = v10 & 0xBFFFFFFF;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 66);
  v26 = *(_OWORD *)(v17 + 64);
  v27 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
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
  if ( v15 >= 0 )
  {
    v34 = v14;
    v35 = v15;
    v37 = a3;
    v38 = a4;
  }
  else
  {
    if ( a1 )
    {
      v28 = *a1;
    }
    else
    {
      v28 = 0LL;
    }
    v29 = v15 & 0x7FFFFFFF;
    v31 = a3;
    v32 = a4;
    xxxDDETrackGetMessageHook((__int64)&v28, v16);
    v34 = _HMObjectFromHandle(v28) - *((_QWORD *)v13 + 65);
    v35 = v29;
    v37 = v31;
    v38 = v32;
  }
  v39 = a5;
  v40 = a6;
  v41 = (a7 & 1) == 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v25, v16);
  EtwTraceBeginCallback(38LL);
  v20 = KeUserModeCallback(38LL, (__int64)&v34, 56LL, (__int64)&Source, (__int64)&v45);
  EtwTraceEndCallback(38LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v25);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v22 + 64) = v26;
  *(_QWORD *)(v22 + 80) = v27;
  if ( v20 < 0 || v45 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
