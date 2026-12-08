/*
 * XREFs of SfnGESTURE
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
 *     HMValidateHandleWithDescriptor
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnGESTURE(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 result; // rax
  int v23; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-B4h]
  volatile void *Source; // [rsp+48h] [rbp-B0h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-70h] BYREF
  int v31; // [rsp+90h] [rbp-68h]
  int v32; // [rsp+94h] [rbp-64h]
  __int64 v33; // [rsp+98h] [rbp-60h]
  __int64 v34; // [rsp+A0h] [rbp-58h]
  __int64 v35; // [rsp+A8h] [rbp-50h]
  __int64 v36; // [rsp+B0h] [rbp-48h]
  __int64 v37; // [rsp+B8h] [rbp-40h]
  int v38; // [rsp+100h] [rbp+8h] BYREF

  Source = 0LL;
  v38 = 0;
  v27 = 0LL;
  v28 = 0LL;
  v12 = PtiCurrent();
  v14 = v12;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  v32 = 0;
  LOBYTE(v13) = 21;
  if ( !HMValidateHandleWithDescriptor(a4, v13, 0) )
  {
    return 0LL;
  }
  v30 = v15;
  v31 = a2;
  v33 = a3;
  v34 = a4;
  v35 = a5;
  v36 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v14 + 66);
  v27 = *(_OWORD *)(v16 + 64);
  v28 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
  v17 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v17;
  v18 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v23);
  EtwTraceBeginCallback(113LL);
  v19 = KeUserModeCallback(113LL, (__int64)&v30, 48LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(113LL);
  if ( v23 )
  {
    if ( v23 == 1 )
    {
      EnterSharedCrit(0LL, v24);
    }
    else
    {
      EnterCrit(0LL, v24);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v21 + 64) = v27;
  *(_QWORD *)(v21 + 80) = v28;
  if ( v19 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v37 = Destination;
  return result;
}
