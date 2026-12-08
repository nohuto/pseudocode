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
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  struct tagTHREADINFO *v15; // rsi
  __int64 v16; // r14
  unsigned __int8 *result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int8 *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int8 *v31; // rdi
  PVOID *v32; // rdx
  int v33; // [rsp+30h] [rbp-338h] BYREF
  ULONG_PTR RegionSize[4]; // [rsp+38h] [rbp-330h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-310h] BYREF
  __int128 v36; // [rsp+60h] [rbp-308h] BYREF
  void (*v37)(void *); // [rsp+70h] [rbp-2F8h]
  _BYTE v38[8]; // [rsp+80h] [rbp-2E8h] BYREF
  __int128 v39; // [rsp+88h] [rbp-2E0h]
  __int64 v40; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v42[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v43[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v42, 0, 0x58uLL);
  Source = 0LL;
  v33 = 0;
  v39 = 0LL;
  v40 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v43, 1, 0x200uLL);
  v20 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v19, v18);
    v36 = 0LL;
    v37 = 0LL;
    if ( v20 != v42 && v20 != v43 )
    {
      v23 = PtiCurrent(v22, v21);
      *(_QWORD *)&v36 = *((_QWORD *)v23 + 48);
      *((_QWORD *)v23 + 48) = &v36;
      *((_QWORD *)&v36 + 1) = v20;
      v37 = Win32FreePool;
    }
    *((_QWORD *)v20 + 5) = v16;
    *((_DWORD *)v20 + 12) = a2;
    *((_QWORD *)v20 + 7) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v20, a4, *(unsigned int *)a4, (void **)v20 + 8) < 0 )
    {
      goto LABEL_18;
    }
    *((_QWORD *)v20 + 9) = a5;
    *((_QWORD *)v20 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v25 = *((_QWORD *)v15 + 66);
    v39 = *(_OWORD *)(v25 + 64);
    v40 = *(_QWORD *)(v25 + 80);
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
    v26 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v26;
    v27 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v27;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38, v24);
    EtwTraceBeginCallback(114LL);
    *((_QWORD *)v20 + 2) = 0LL;
    v28 = KeUserModeCallback(114LL, (__int64)v20, *(unsigned int *)v20, (__int64)&Source, (__int64)&v33);
    EtwTraceEndCallback(114LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v29);
    v30 = *((_QWORD *)v15 + 66);
    *(_OWORD *)(v30 + 64) = v39;
    *(_QWORD *)(v30 + 80) = v40;
    if ( v28 < 0 )
    {
      goto LABEL_18;
    }
    if ( v33 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v31 = (unsigned __int8 *)RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_18:
      v31 = 0LL;
    }
    if ( v20 != v42 && v20 != v43 )
    {
      v32 = (PVOID *)(v20 + 32);
      if ( *((_QWORD *)v20 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v36, (__int64)v32);
    }
    return v31;
  }
  return result;
}
