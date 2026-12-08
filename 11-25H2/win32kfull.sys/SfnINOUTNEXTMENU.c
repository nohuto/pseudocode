/*
 * XREFs of SfnINOUTNEXTMENU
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
 */

__int64 __fastcall SfnINOUTNEXTMENU(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  volatile void *v23; // rdx
  __int128 v25; // [rsp+48h] [rbp-E0h]
  __int64 v26; // [rsp+58h] [rbp-D0h]
  __int128 v27; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-B8h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+90h] [rbp-98h] BYREF
  int v31; // [rsp+98h] [rbp-90h]
  int v32; // [rsp+9Ch] [rbp-8Ch]
  __int64 v33; // [rsp+A0h] [rbp-88h]
  _BYTE v34[24]; // [rsp+A8h] [rbp-80h]
  __int64 v35; // [rsp+C0h] [rbp-68h]
  __int64 v36; // [rsp+C8h] [rbp-60h]
  __int64 v37; // [rsp+D0h] [rbp-58h]
  volatile void *Source; // [rsp+130h] [rbp+8h] BYREF
  int v39; // [rsp+138h] [rbp+10h] BYREF

  Source = 0LL;
  v39 = 0;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  v32 = 0;
  *(_OWORD *)&v34[8] = 0LL;
  v30 = v14;
  v31 = a2;
  v33 = a3;
  v35 = Destination;
  v36 = a6;
  *(_OWORD *)v34 = *(_OWORD *)a4;
  *(_QWORD *)&v34[16] = *(_QWORD *)(a4 + 16);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 66);
  v25 = *(_OWORD *)(v15 + 64);
  v26 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v14;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  EtwTraceBeginCallback(30LL);
  v18 = KeUserModeCallback(30LL, (__int64)&v30, 64LL, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(30LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v20 + 64) = v25;
  *(_QWORD *)(v20 + 80) = v26;
  if ( v18 >= 0 && v39 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v21 = Destination;
    v37 = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v21;
    }
    v22 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v22 || (*(_DWORD *)(v22 + 84) & 1) == 0 || *(_QWORD *)(v22 + 96) != a4 )
    {
      v23 = (volatile void *)*((_QWORD *)Source + 2);
      v27 = 0LL;
      v28 = 0LL;
      RtlCopyFromUser(&v27, v23, 0x18uLL);
      *(_OWORD *)a4 = v27;
      *(_QWORD *)(a4 + 16) = v28;
      return v21;
    }
  }
  return 0LL;
}
