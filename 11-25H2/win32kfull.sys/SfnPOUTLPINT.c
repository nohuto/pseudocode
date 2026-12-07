/*
 * XREFs of SfnPOUTLPINT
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
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnPOUTLPINT(
        __int64 *a1,
        int a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rdi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v17; // rax
  void *v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // rsi
  PVOID *v27; // rdx
  int v28; // [rsp+30h] [rbp-398h] BYREF
  void *Source[5]; // [rsp+38h] [rbp-390h] BYREF
  volatile void *v30; // [rsp+60h] [rbp-368h] BYREF
  SIZE_T Length; // [rsp+68h] [rbp-360h] BYREF
  __int128 Destination; // [rsp+70h] [rbp-358h] BYREF
  volatile void *Address; // [rsp+80h] [rbp-348h]
  __int128 v34; // [rsp+88h] [rbp-340h] BYREF
  void (*v35)(void *); // [rsp+98h] [rbp-330h]
  _BYTE v36[8]; // [rsp+B0h] [rbp-318h] BYREF
  __int128 v37; // [rsp+B8h] [rbp-310h]
  __int64 v38; // [rsp+C8h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+D0h] [rbp-2F8h] BYREF
  __int128 v40; // [rsp+108h] [rbp-2C0h]
  volatile void *v41; // [rsp+118h] [rbp-2B0h]
  unsigned __int8 v42[96]; // [rsp+120h] [rbp-2A8h] BYREF
  unsigned __int8 v43[512]; // [rsp+180h] [rbp-248h] BYREF

  Source[0] = a4;
  memset_0(v42, 0, sizeof(v42));
  v11 = v42;
  v30 = 0LL;
  v28 = 0;
  v37 = 0LL;
  v38 = 0LL;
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
  v15 = 4LL * (unsigned int)a3;
  if ( v15 > 0xFFFFFFFF )
  {
    goto LABEL_27;
  }
  Length = (unsigned int)v15;
  result = AllocCallbackMessage(96, 1u, (unsigned int)v15, v43, 0, 0x200uLL);
  v11 = result;
  Source[1] = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrent();
  v34 = 0LL;
  v35 = 0LL;
  if ( v11 != v42 && v11 != v43 )
  {
    v17 = PtiCurrent();
    *(_QWORD *)&v34 = *((_QWORD *)v17 + 48);
    *((_QWORD *)v17 + 48) = &v34;
    *((_QWORD *)&v34 + 1) = v11;
    v35 = Win32FreePool;
  }
  *((_QWORD *)v11 + 5) = v14;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = a3;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (a7 & 2) != 0 )
  {
    *((_DWORD *)v11 + 22) = v15;
    v18 = Source[0];
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, (char *)Source[0], (unsigned int)v15, (void **)v11 + 10) < 0 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v15, (void **)v11 + 10) < 0 )
    {
      goto LABEL_27;
    }
    *((_DWORD *)v11 + 22) = v15;
    v18 = Source[0];
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v13 + 66);
  v37 = *(_OWORD *)(v20 + 64);
  v38 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  if ( a1 )
  {
    v21 = *a1;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v36, v19);
  EtwTraceBeginCallback(37LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v23 = KeUserModeCallback(37LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v30, (__int64)&v28);
  EtwTraceEndCallback(37LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v36);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v25 + 64) = v37;
  *(_QWORD *)(v25 + 80) = v38;
  if ( v23 >= 0 && v28 == 24 )
  {
    Source[0] = 0LL;
    RtlCopyFromUser(Source, v30, 8uLL);
    v26 = Source[0];
    BugCheckParameter3[2] = (ULONG_PTR)Source[0];
    if ( (_DWORD)v15 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      Destination = 0LL;
      Address = 0LL;
      RtlCopyFromUser(&Destination, v30, 0x18uLL);
      v40 = Destination;
      v41 = Address;
      ProbeForRead(Address, Length, 4u);
      memmove(v18, (const void *)Address, Length);
    }
    goto LABEL_28;
  }
LABEL_27:
  v26 = 0LL;
LABEL_28:
  if ( v11 != v42 && v11 != v43 )
  {
    v27 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      Length = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27, &Length, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v34, (__int64)v27);
  }
  return (unsigned __int8 *)v26;
}
