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
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rdi
  PVOID *v23; // rdx
  int v24; // [rsp+30h] [rbp-338h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+38h] [rbp-330h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-310h] BYREF
  __int128 v27; // [rsp+60h] [rbp-308h] BYREF
  void (*v28)(void *); // [rsp+70h] [rbp-2F8h]
  _BYTE v29[8]; // [rsp+80h] [rbp-2E8h] BYREF
  __int128 v30; // [rsp+88h] [rbp-2E0h]
  __int64 v31; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v33[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v34[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v33, 0, 0x58uLL);
  Source = 0LL;
  v24 = 0;
  v30 = 0LL;
  v31 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v34, 1, 0x200uLL);
  v14 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v27 = 0LL;
    v28 = 0LL;
    if ( v14 != v33 && v14 != v34 )
    {
      v15 = PtiCurrent();
      *(_QWORD *)&v27 = *((_QWORD *)v15 + 48);
      *((_QWORD *)v15 + 48) = &v27;
      *((_QWORD *)&v27 + 1) = v14;
      v28 = Win32FreePool;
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
    v16 = *((_QWORD *)v11 + 66);
    v30 = *(_OWORD *)(v16 + 64);
    v31 = *(_QWORD *)(v16 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
    v17 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v17;
    v18 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v18;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29);
    EtwTraceBeginCallback(114LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v19 = KeUserModeCallback(114LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v24);
    EtwTraceEndCallback(114LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
    v21 = *((_QWORD *)v11 + 66);
    *(_OWORD *)(v21 + 64) = v30;
    *(_QWORD *)(v21 + 80) = v31;
    if ( v19 < 0 )
    {
      goto LABEL_18;
    }
    if ( v24 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v22 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_18:
      v22 = 0LL;
    }
    if ( v14 != v33 && v14 != v34 )
    {
      v23 = (PVOID *)(v14 + 32);
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v23, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v27, (__int64)v23);
    }
    return (unsigned __int8 *)v22;
  }
  return result;
}
