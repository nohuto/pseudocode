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

ULONG_PTR __fastcall SfnSENTDDEMSG(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7)
{
  int v9; // edi
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  signed int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR result; // rax
  ULONG_PTR Destination[2]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v24[8]; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v25; // [rsp+58h] [rbp-E0h]
  __int64 v26; // [rsp+68h] [rbp-D0h]
  __int64 v27; // [rsp+70h] [rbp-C8h] BYREF
  int v28; // [rsp+78h] [rbp-C0h]
  int v29; // [rsp+7Ch] [rbp-BCh]
  __int64 v30; // [rsp+80h] [rbp-B8h]
  __int64 v31; // [rsp+88h] [rbp-B0h]
  __int128 v32; // [rsp+90h] [rbp-A8h]
  __int64 v33; // [rsp+A0h] [rbp-98h] BYREF
  signed int v34; // [rsp+A8h] [rbp-90h]
  int v35; // [rsp+ACh] [rbp-8Ch]
  __int64 v36; // [rsp+B0h] [rbp-88h]
  __int64 v37; // [rsp+B8h] [rbp-80h]
  __int64 v38; // [rsp+C0h] [rbp-78h]
  __int64 v39; // [rsp+C8h] [rbp-70h]
  BOOL v40; // [rsp+D0h] [rbp-68h]
  int v41; // [rsp+D4h] [rbp-64h]
  ULONG_PTR BugCheckParameter3[12]; // [rsp+D8h] [rbp-60h] BYREF
  volatile void *Source; // [rsp+140h] [rbp+8h] BYREF
  int v44; // [rsp+148h] [rbp+10h] BYREF

  v9 = a2;
  v29 = 0;
  v32 = 0LL;
  Source = 0LL;
  v44 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v11 = PtiCurrent((__int64)a1, a2);
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  v35 = 0;
  v41 = 0;
  v14 = v9 & 0xBFFFFFFF;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v12 + 66);
  v25 = *(_OWORD *)(v16 + 64);
  v26 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v18;
  if ( v14 >= 0 )
  {
    v33 = v13;
    v34 = v14;
    v36 = a3;
    v37 = a4;
  }
  else
  {
    if ( a1 )
    {
      v27 = *a1;
    }
    else
    {
      v27 = 0LL;
    }
    v28 = v14 & 0x7FFFFFFF;
    v30 = a3;
    v31 = a4;
    xxxDDETrackGetMessageHook((__int64)&v27, v15);
    v33 = _HMObjectFromHandle(v27) - *((_QWORD *)v12 + 65);
    v34 = v28;
    v36 = v30;
    v37 = v31;
  }
  v38 = a5;
  v39 = a6;
  v40 = (a7 & 1) == 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v24, v15);
  EtwTraceBeginCallback(38LL);
  v19 = KeUserModeCallback(38LL, (__int64)&v33, 56LL, (__int64)&Source, (__int64)&v44);
  EtwTraceEndCallback(38LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v24);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v21 + 64) = v25;
  *(_QWORD *)(v21 + 80) = v26;
  if ( v19 < 0 || v44 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
