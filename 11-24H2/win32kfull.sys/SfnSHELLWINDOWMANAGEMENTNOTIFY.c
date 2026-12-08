/*
 * XREFs of SfnSHELLWINDOWMANAGEMENTNOTIFY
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
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnSHELLWINDOWMANAGEMENTNOTIFY(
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
  __int64 v21; // rax
  ULONG_PTR result; // rax
  _DWORD v23[6]; // [rsp+30h] [rbp-138h] BYREF
  int v24; // [rsp+48h] [rbp-120h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-11Ch]
  volatile void *Source; // [rsp+50h] [rbp-118h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-110h] BYREF
  __int128 v28; // [rsp+68h] [rbp-100h]
  __int64 v29; // [rsp+78h] [rbp-F0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-B8h] BYREF
  int v32; // [rsp+B8h] [rbp-B0h]
  __int64 v33; // [rsp+C0h] [rbp-A8h]
  __int128 v34; // [rsp+C8h] [rbp-A0h]
  __int128 v35; // [rsp+D8h] [rbp-90h]
  __int128 v36; // [rsp+E8h] [rbp-80h]
  __int128 v37; // [rsp+F8h] [rbp-70h]
  __int128 v38; // [rsp+108h] [rbp-60h]
  __int64 v39; // [rsp+118h] [rbp-50h]
  __int64 v40; // [rsp+120h] [rbp-48h]

  v10 = a2;
  Source = 0LL;
  v23[0] = 0;
  v28 = 0LL;
  v29 = 0LL;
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
  memset_0(&v31, 0, 0x78uLL);
  v31 = v14;
  v32 = v10 & 0x1FFFF;
  v33 = a3;
  *((_DWORD *)a4 + 3) = 0;
  *((_DWORD *)a4 + 19) = 0;
  v34 = *a4;
  v35 = a4[1];
  v36 = a4[2];
  v37 = a4[3];
  v38 = a4[4];
  v39 = a5;
  v40 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v28 = *(_OWORD *)(v16 + 64);
  v29 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v24, v15);
  EtwTraceBeginCallback(54LL);
  v19 = KeUserModeCallback(54LL, (__int64)&v31, 120LL, (__int64)&Source, (__int64)v23);
  EtwTraceEndCallback(54LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v28;
  *(_QWORD *)(v21 + 80) = v29;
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
