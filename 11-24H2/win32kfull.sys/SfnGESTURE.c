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
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // r12d
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 result; // rax
  int v24; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-B4h]
  volatile void *Source; // [rsp+48h] [rbp-B0h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-70h] BYREF
  int v32; // [rsp+90h] [rbp-68h]
  int v33; // [rsp+94h] [rbp-64h]
  __int64 v34; // [rsp+98h] [rbp-60h]
  __int64 v35; // [rsp+A0h] [rbp-58h]
  __int64 v36; // [rsp+A8h] [rbp-50h]
  __int64 v37; // [rsp+B0h] [rbp-48h]
  __int64 v38; // [rsp+B8h] [rbp-40h]
  int v39; // [rsp+100h] [rbp+8h] BYREF

  v10 = a2;
  Source = 0LL;
  v39 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v12 = PtiCurrent((__int64)a1, a2);
  v14 = v12;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  v33 = 0;
  LOBYTE(v13) = 21;
  if ( !HMValidateHandleWithDescriptor(a4, v13, 0) )
  {
    return 0LL;
  }
  v31 = v15;
  v32 = v10;
  v34 = a3;
  v35 = a4;
  v36 = a5;
  v37 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v14 + 66);
  v28 = *(_OWORD *)(v17 + 64);
  v29 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
  v18 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v18;
  v19 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v24, v16);
  EtwTraceBeginCallback(113LL);
  v20 = KeUserModeCallback(113LL, (__int64)&v31, 48LL, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(113LL);
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      EnterSharedCrit(0LL, v25);
    }
    else
    {
      EnterCrit(0LL, v25);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v22 + 64) = v28;
  *(_QWORD *)(v22 + 80) = v29;
  if ( v20 < 0 || v39 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v38 = Destination;
  return result;
}
