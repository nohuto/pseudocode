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

__int64 __fastcall SfnGESTURE(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r12d
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 result; // rax
  int v22; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-B4h]
  volatile void *Source; // [rsp+48h] [rbp-B0h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v26; // [rsp+60h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-70h] BYREF
  int v30; // [rsp+90h] [rbp-68h]
  int v31; // [rsp+94h] [rbp-64h]
  __int64 v32; // [rsp+98h] [rbp-60h]
  __int64 v33; // [rsp+A0h] [rbp-58h]
  __int64 v34; // [rsp+A8h] [rbp-50h]
  __int64 v35; // [rsp+B0h] [rbp-48h]
  __int64 v36; // [rsp+B8h] [rbp-40h]
  int v37; // [rsp+100h] [rbp+8h] BYREF

  v8 = a2;
  Source = 0LL;
  v37 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v10 = PtiCurrent((__int64)a1, a2);
  v12 = v10;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  v31 = 0;
  LOBYTE(v11) = 21;
  if ( !HMValidateHandleWithDescriptor(a4, v11, 0) )
  {
    return 0LL;
  }
  v29 = v13;
  v30 = v8;
  v32 = a3;
  v33 = a4;
  v34 = a5;
  v35 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v12 + 66);
  v26 = *(_OWORD *)(v15 + 64);
  v27 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
  v16 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v16;
  v17 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v22, v14);
  EtwTraceBeginCallback(113LL);
  v18 = KeUserModeCallback(113LL, (__int64)&v29, 48LL, (__int64)&Source, (__int64)&v37);
  EtwTraceEndCallback(113LL);
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      EnterSharedCrit(0LL, v23);
    }
    else
    {
      EnterCrit(0LL, v23);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v20 + 64) = v26;
  *(_QWORD *)(v20 + 80) = v27;
  if ( v18 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v36 = Destination;
  return result;
}
