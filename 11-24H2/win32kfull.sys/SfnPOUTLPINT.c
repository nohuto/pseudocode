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
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  struct tagTHREADINFO *v15; // r15
  __int64 v16; // r14
  unsigned __int64 v17; // rdi
  unsigned __int8 *result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagTHREADINFO *v23; // rax
  void *v24; // r13
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int8 *v32; // rsi
  PVOID *v33; // rdx
  int v34; // [rsp+30h] [rbp-398h] BYREF
  void *Source[5]; // [rsp+38h] [rbp-390h] BYREF
  volatile void *v36; // [rsp+60h] [rbp-368h] BYREF
  SIZE_T Length; // [rsp+68h] [rbp-360h] BYREF
  __int128 Destination; // [rsp+70h] [rbp-358h] BYREF
  volatile void *Address; // [rsp+80h] [rbp-348h]
  __int128 v40; // [rsp+88h] [rbp-340h] BYREF
  void (*v41)(void *); // [rsp+98h] [rbp-330h]
  _BYTE v42[8]; // [rsp+B0h] [rbp-318h] BYREF
  __int128 v43; // [rsp+B8h] [rbp-310h]
  __int64 v44; // [rsp+C8h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+D0h] [rbp-2F8h] BYREF
  __int128 v46; // [rsp+108h] [rbp-2C0h]
  volatile void *v47; // [rsp+118h] [rbp-2B0h]
  unsigned __int8 v48[96]; // [rsp+120h] [rbp-2A8h] BYREF
  unsigned __int8 v49[512]; // [rsp+180h] [rbp-248h] BYREF

  Source[0] = a4;
  memset_0(v48, 0, sizeof(v48));
  v11 = v48;
  v36 = 0LL;
  v34 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v14 = PtiCurrent(v13, v12);
  v15 = v14;
  if ( a1 )
  {
    v16 = a1[5] - *((_QWORD *)v14 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = 4LL * (unsigned int)a3;
  if ( v17 > 0xFFFFFFFF )
  {
    goto LABEL_27;
  }
  Length = (unsigned int)v17;
  result = AllocCallbackMessage(96, 1u, (unsigned int)v17, v49, 0, 0x200uLL);
  v11 = result;
  Source[1] = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrent(v20, v19);
  v40 = 0LL;
  v41 = 0LL;
  if ( v11 != v48 && v11 != v49 )
  {
    v23 = PtiCurrent(v22, v21);
    *(_QWORD *)&v40 = *((_QWORD *)v23 + 48);
    *((_QWORD *)v23 + 48) = &v40;
    *((_QWORD *)&v40 + 1) = v11;
    v41 = Win32FreePool;
  }
  *((_QWORD *)v11 + 5) = v16;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = a3;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (a7 & 2) != 0 )
  {
    *((_DWORD *)v11 + 22) = v17;
    v24 = Source[0];
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, (char *)Source[0], (unsigned int)v17, (void **)v11 + 10) < 0 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v17, (void **)v11 + 10) < 0 )
    {
      goto LABEL_27;
    }
    *((_DWORD *)v11 + 22) = v17;
    v24 = Source[0];
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v26 = *((_QWORD *)v15 + 66);
  v43 = *(_OWORD *)(v26 + 64);
  v44 = *(_QWORD *)(v26 + 80);
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
  if ( a1 )
  {
    v27 = *a1;
  }
  else
  {
    v27 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v27;
  if ( a1 )
  {
    v28 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v28 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v28;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v42, v25);
  EtwTraceBeginCallback(37LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v29 = KeUserModeCallback(37LL, (__int64)v11, *(unsigned int *)v11, (__int64)&v36, (__int64)&v34);
  EtwTraceEndCallback(37LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v42);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v30);
  v31 = *((_QWORD *)v15 + 66);
  *(_OWORD *)(v31 + 64) = v43;
  *(_QWORD *)(v31 + 80) = v44;
  if ( v29 >= 0 && v34 == 24 )
  {
    Source[0] = 0LL;
    RtlCopyFromUser(Source, v36, 8uLL);
    v32 = (unsigned __int8 *)Source[0];
    BugCheckParameter3[2] = (ULONG_PTR)Source[0];
    if ( (_DWORD)v17 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      Destination = 0LL;
      Address = 0LL;
      RtlCopyFromUser(&Destination, v36, 0x18uLL);
      v46 = Destination;
      v47 = Address;
      ProbeForRead(Address, Length, 4u);
      memmove(v24, (const void *)Address, Length);
    }
    goto LABEL_28;
  }
LABEL_27:
  v32 = 0LL;
LABEL_28:
  if ( v11 != v48 && v11 != v49 )
  {
    v33 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      Length = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v33, &Length, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v40, (__int64)v33);
  }
  return v32;
}
