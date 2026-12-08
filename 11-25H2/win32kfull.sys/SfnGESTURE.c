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

__int64 __fastcall SfnGESTURE(_QWORD *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 result; // rax
  int v21; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-B4h]
  volatile void *Source; // [rsp+48h] [rbp-B0h] BYREF
  __int64 Destination; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-70h] BYREF
  int v29; // [rsp+90h] [rbp-68h]
  int v30; // [rsp+94h] [rbp-64h]
  __int64 v31; // [rsp+98h] [rbp-60h]
  __int64 v32; // [rsp+A0h] [rbp-58h]
  __int64 v33; // [rsp+A8h] [rbp-50h]
  __int64 v34; // [rsp+B0h] [rbp-48h]
  __int64 v35; // [rsp+B8h] [rbp-40h]
  int v36; // [rsp+100h] [rbp+8h] BYREF

  Source = 0LL;
  v36 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v10 = PtiCurrent();
  v12 = v10;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  v30 = 0;
  LOBYTE(v11) = 21;
  if ( !HMValidateHandleWithDescriptor(a4, v11, 0) )
  {
    return 0LL;
  }
  v28 = v13;
  v29 = a2;
  v31 = a3;
  v32 = a4;
  v33 = a5;
  v34 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *((_QWORD *)v12 + 66);
  v25 = *(_OWORD *)(v14 + 64);
  v26 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
  v15 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v15;
  v16 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v16;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v21);
  EtwTraceBeginCallback(113LL);
  v17 = KeUserModeCallback(113LL, (__int64)&v28, 48LL, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(113LL);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      EnterSharedCrit(0LL, v22);
    }
    else
    {
      EnterCrit(0LL, v22);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v19 + 64) = v25;
  *(_QWORD *)(v19 + 80) = v26;
  if ( v17 < 0 || v36 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v35 = Destination;
  return result;
}
