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
        __int64 a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  unsigned __int8 *result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int8 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG_PTR v29; // rdi
  PVOID *v30; // rdx
  int v31; // [rsp+30h] [rbp-338h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+38h] [rbp-330h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-310h] BYREF
  __int128 v34; // [rsp+60h] [rbp-308h] BYREF
  void (*v35)(void *); // [rsp+70h] [rbp-2F8h]
  _BYTE v36[8]; // [rsp+80h] [rbp-2E8h] BYREF
  __int128 v37; // [rsp+88h] [rbp-2E0h]
  __int64 v38; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v40[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v41[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v40, 0, 0x58uLL);
  Source = 0LL;
  v31 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v12 = PtiCurrent(v11, v10);
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v41, 1, 0x200uLL);
  v18 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v17, v16);
    v34 = 0LL;
    v35 = 0LL;
    if ( v18 != v40 && v18 != v41 )
    {
      v21 = PtiCurrent(v20, v19);
      *(_QWORD *)&v34 = *((_QWORD *)v21 + 48);
      *((_QWORD *)v21 + 48) = &v34;
      *((_QWORD *)&v34 + 1) = v18;
      v35 = Win32FreePool;
    }
    *((_QWORD *)v18 + 5) = v14;
    *((_DWORD *)v18 + 12) = a2;
    *((_QWORD *)v18 + 7) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, a4, *(unsigned int *)a4, (void **)v18 + 8) < 0 )
    {
      goto LABEL_18;
    }
    *((_QWORD *)v18 + 9) = a5;
    *((_QWORD *)v18 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v23 = *((_QWORD *)v13 + 66);
    v37 = *(_OWORD *)(v23 + 64);
    v38 = *(_QWORD *)(v23 + 80);
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
    v24 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v24;
    v25 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v25;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v36, v22);
    EtwTraceBeginCallback(114LL);
    *((_QWORD *)v18 + 2) = 0LL;
    v26 = KeUserModeCallback(114LL, (__int64)v18, *(unsigned int *)v18, (__int64)&Source, (__int64)&v31);
    EtwTraceEndCallback(114LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v36);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
    v28 = *((_QWORD *)v13 + 66);
    *(_OWORD *)(v28 + 64) = v37;
    *(_QWORD *)(v28 + 80) = v38;
    if ( v26 < 0 )
    {
      goto LABEL_18;
    }
    if ( v31 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v29 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_18:
      v29 = 0LL;
    }
    if ( v18 != v40 && v18 != v41 )
    {
      v30 = (PVOID *)(v18 + 32);
      if ( *((_QWORD *)v18 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v34, (__int64)v30);
    }
    return (unsigned __int8 *)v29;
  }
  return result;
}
