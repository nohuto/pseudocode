/*
 * XREFs of SfnINPGESTURENOTIFYSTRUCT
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
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINPGESTURENOTIFYSTRUCT(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  unsigned __int8 *result; // rax
  unsigned __int8 *v16; // rbx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int8 *v24; // rdi
  PVOID *v25; // rdx
  int v26; // [rsp+30h] [rbp-338h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+38h] [rbp-330h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-310h] BYREF
  __int128 v29; // [rsp+60h] [rbp-308h] BYREF
  void (*v30)(void *); // [rsp+70h] [rbp-2F8h]
  _BYTE v31[8]; // [rsp+80h] [rbp-2E8h] BYREF
  __int128 v32; // [rsp+88h] [rbp-2E0h]
  __int64 v33; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v35[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v36[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v35, 0, 0x58uLL);
  Source = 0LL;
  v26 = 0;
  v32 = 0LL;
  v33 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v36, 1, 0x200uLL);
  v16 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v29 = 0LL;
    v30 = 0LL;
    if ( v16 != v35 && v16 != v36 )
    {
      v17 = PtiCurrent();
      *(_QWORD *)&v29 = *((_QWORD *)v17 + 48);
      *((_QWORD *)v17 + 48) = &v29;
      *((_QWORD *)&v29 + 1) = v16;
      v30 = Win32FreePool;
    }
    *((_QWORD *)v16 + 5) = v14;
    *((_DWORD *)v16 + 12) = a2;
    *((_QWORD *)v16 + 7) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, a4, *(unsigned int *)a4, (void **)v16 + 8) < 0 )
    {
      goto LABEL_18;
    }
    *((_QWORD *)v16 + 9) = a5;
    *((_QWORD *)v16 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v18 = *((_QWORD *)v13 + 66);
    v32 = *(_OWORD *)(v18 + 64);
    v33 = *(_QWORD *)(v18 + 80);
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
    v19 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v19;
    v20 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v20;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v31);
    EtwTraceBeginCallback(114LL);
    *((_QWORD *)v16 + 2) = 0LL;
    v21 = KeUserModeCallback(114LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v26);
    EtwTraceEndCallback(114LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v31);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
    v23 = *((_QWORD *)v13 + 66);
    *(_OWORD *)(v23 + 64) = v32;
    *(_QWORD *)(v23 + 80) = v33;
    if ( v21 < 0 )
    {
      goto LABEL_18;
    }
    if ( v26 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v24 = (unsigned __int8 *)RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_18:
      v24 = 0LL;
    }
    if ( v16 != v35 && v16 != v36 )
    {
      v25 = (PVOID *)(v16 + 32);
      if ( *((_QWORD *)v16 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v25, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v29, (__int64)v25);
    }
    return v24;
  }
  return result;
}
