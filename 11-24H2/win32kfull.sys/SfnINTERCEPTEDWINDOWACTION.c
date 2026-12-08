/*
 * XREFs of SfnINTERCEPTEDWINDOWACTION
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
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINTERCEPTEDWINDOWACTION(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // r15d
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR result; // rax
  _DWORD v23[6]; // [rsp+30h] [rbp-148h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-130h] BYREF
  ULONG_PTR Destination[2]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v26[8]; // [rsp+60h] [rbp-118h] BYREF
  __int128 v27; // [rsp+68h] [rbp-110h]
  __int64 v28; // [rsp+78h] [rbp-100h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-C8h] BYREF
  int v31; // [rsp+B8h] [rbp-C0h]
  __int64 v32; // [rsp+C0h] [rbp-B8h]
  __int128 v33; // [rsp+C8h] [rbp-B0h]
  __int128 v34; // [rsp+D8h] [rbp-A0h]
  __int128 v35; // [rsp+E8h] [rbp-90h]
  __int128 v36; // [rsp+F8h] [rbp-80h]
  __int128 v37; // [rsp+108h] [rbp-70h]
  __int128 v38; // [rsp+118h] [rbp-60h]
  __int64 v39; // [rsp+128h] [rbp-50h]
  __int64 v40; // [rsp+130h] [rbp-48h]

  v10 = a2;
  Source = 0LL;
  v23[0] = 0;
  v27 = 0LL;
  v28 = 0LL;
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
  memset_0(&v30, 0, 0x88uLL);
  v30 = v14;
  v31 = v10 & 0x1FFFF;
  v32 = a3;
  *((_DWORD *)a4 + 7) = 0;
  *((_DWORD *)a4 + 23) = 0;
  v33 = *a4;
  v34 = a4[1];
  v35 = a4[2];
  v36 = a4[3];
  v37 = a4[4];
  v38 = a4[5];
  v39 = a5;
  v40 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v27 = *(_OWORD *)(v16 + 64);
  v28 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v26, v15);
  EtwTraceBeginCallback(131LL);
  v19 = KeUserModeCallback(131LL, (__int64)&v30, 136LL, (__int64)&Source, (__int64)v23);
  EtwTraceEndCallback(131LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v26);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v27;
  *(_QWORD *)(v21 + 80) = v28;
  if ( v19 < 0 || v23[0] != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
