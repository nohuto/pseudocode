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
        __int64 a6)
{
  int v8; // r15d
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
  _DWORD v21[6]; // [rsp+30h] [rbp-138h] BYREF
  int v22; // [rsp+48h] [rbp-120h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-11Ch]
  volatile void *Source; // [rsp+50h] [rbp-118h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-110h] BYREF
  __int128 v26; // [rsp+68h] [rbp-100h]
  __int64 v27; // [rsp+78h] [rbp-F0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-B8h] BYREF
  int v30; // [rsp+B8h] [rbp-B0h]
  __int64 v31; // [rsp+C0h] [rbp-A8h]
  __int128 v32; // [rsp+C8h] [rbp-A0h]
  __int128 v33; // [rsp+D8h] [rbp-90h]
  __int128 v34; // [rsp+E8h] [rbp-80h]
  __int128 v35; // [rsp+F8h] [rbp-70h]
  __int128 v36; // [rsp+108h] [rbp-60h]
  __int64 v37; // [rsp+118h] [rbp-50h]
  __int64 v38; // [rsp+120h] [rbp-48h]

  v8 = a2;
  Source = 0LL;
  v21[0] = 0;
  v26 = 0LL;
  v27 = 0LL;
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
  memset_0(&v29, 0, 0x78uLL);
  v29 = v12;
  v30 = v8 & 0x1FFFF;
  v31 = a3;
  *((_DWORD *)a4 + 3) = 0;
  *((_DWORD *)a4 + 19) = 0;
  v32 = *a4;
  v33 = a4[1];
  v34 = a4[2];
  v35 = a4[3];
  v36 = a4[4];
  v37 = a5;
  v38 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *((_QWORD *)v11 + 66);
  v26 = *(_OWORD *)(v14 + 64);
  v27 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v22, v13);
  EtwTraceBeginCallback(54LL);
  v17 = KeUserModeCallback(54LL, (__int64)&v29, 120LL, (__int64)&Source, (__int64)v21);
  EtwTraceEndCallback(54LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v19 + 64) = v26;
  *(_QWORD *)(v19 + 80) = v27;
  if ( v17 < 0 || v21[0] != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
