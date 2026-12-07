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
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  __int128 v26; // [rsp+48h] [rbp-E0h]
  __int64 v27; // [rsp+58h] [rbp-D0h]
  __int128 v28; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+70h] [rbp-B8h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-98h] BYREF
  int v32; // [rsp+98h] [rbp-90h]
  int v33; // [rsp+9Ch] [rbp-8Ch]
  __int64 v34; // [rsp+A0h] [rbp-88h]
  _BYTE v35[24]; // [rsp+A8h] [rbp-80h]
  __int64 v36; // [rsp+C0h] [rbp-68h]
  __int64 v37; // [rsp+C8h] [rbp-60h]
  __int64 v38; // [rsp+D0h] [rbp-58h]
  volatile void *Source; // [rsp+130h] [rbp+8h] BYREF
  int v40; // [rsp+138h] [rbp+10h] BYREF

  Source = 0LL;
  v40 = 0;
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
  v33 = 0;
  *(_OWORD *)&v35[8] = 0LL;
  v31 = v14;
  v32 = a2;
  v34 = a3;
  v36 = Destination;
  v37 = a6;
  *(_OWORD *)v35 = *(_OWORD *)a4;
  *(_QWORD *)&v35[16] = *(_QWORD *)(a4 + 16);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v26 = *(_OWORD *)(v16 + 64);
  v27 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6, v15);
  EtwTraceBeginCallback(30LL);
  v19 = KeUserModeCallback(30LL, (__int64)&v31, 64LL, (__int64)&Source, (__int64)&v40);
  EtwTraceEndCallback(30LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v26;
  *(_QWORD *)(v21 + 80) = v27;
  if ( v19 >= 0 && v40 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    v38 = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v22;
    }
    v23 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(_QWORD *)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      v28 = 0LL;
      v29 = 0LL;
      RtlCopyFromUser(&v28, v24, 0x18uLL);
      *(_OWORD *)a4 = v28;
      *(_QWORD *)(a4 + 16) = v29;
      return v22;
    }
  }
  return 0LL;
}
