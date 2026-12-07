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
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  __int64 v12; // r14
  unsigned __int8 *result; // rax
  unsigned __int8 *v14; // rbx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rdi
  PVOID *v24; // rdx
  int v25; // [rsp+30h] [rbp-338h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+38h] [rbp-330h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-310h] BYREF
  __int128 v28; // [rsp+60h] [rbp-308h] BYREF
  void (*v29)(void *); // [rsp+70h] [rbp-2F8h]
  _BYTE v30[8]; // [rsp+80h] [rbp-2E8h] BYREF
  __int128 v31; // [rsp+88h] [rbp-2E0h]
  __int64 v32; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v34[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v35[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v34, 0, 0x58uLL);
  Source = 0LL;
  v25 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v12 = 0LL;
  }
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v35, 1, 0x200uLL);
  v14 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v28 = 0LL;
    v29 = 0LL;
    if ( v14 != v34 && v14 != v35 )
    {
      v15 = PtiCurrent();
      *(_QWORD *)&v28 = *((_QWORD *)v15 + 48);
      *((_QWORD *)v15 + 48) = &v28;
      *((_QWORD *)&v28 + 1) = v14;
      v29 = Win32FreePool;
    }
    *((_QWORD *)v14 + 5) = v12;
    *((_DWORD *)v14 + 12) = a2;
    *((_QWORD *)v14 + 7) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v14, a4, *(unsigned int *)a4, (void **)v14 + 8) < 0 )
    {
      goto LABEL_18;
    }
    *((_QWORD *)v14 + 9) = a5;
    *((_QWORD *)v14 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v17 = *((_QWORD *)v11 + 66);
    v31 = *(_OWORD *)(v17 + 64);
    v32 = *(_QWORD *)(v17 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
    v18 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v18;
    v19 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v19;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30, v16);
    EtwTraceBeginCallback(114LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v20 = KeUserModeCallback(114LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v25);
    EtwTraceEndCallback(114LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
    v22 = *((_QWORD *)v11 + 66);
    *(_OWORD *)(v22 + 64) = v31;
    *(_QWORD *)(v22 + 80) = v32;
    if ( v20 < 0 )
    {
      goto LABEL_18;
    }
    if ( v25 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v23 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_18:
      v23 = 0LL;
    }
    if ( v14 != v34 && v14 != v35 )
    {
      v24 = (PVOID *)(v14 + 32);
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v24, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v28, (__int64)v24);
    }
    return (unsigned __int8 *)v23;
  }
  return result;
}
