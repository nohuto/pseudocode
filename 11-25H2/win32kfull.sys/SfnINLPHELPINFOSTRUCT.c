/*
 * XREFs of SfnINLPHELPINFOSTRUCT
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
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINLPHELPINFOSTRUCT(
        __int64 *a1,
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
  __int64 v23; // rax
  unsigned __int8 *v24; // rdi
  PVOID *v25; // rdx
  int v26; // [rsp+30h] [rbp-338h] BYREF
  int v27; // [rsp+38h] [rbp-330h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-32Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-308h] BYREF
  __int128 v31; // [rsp+68h] [rbp-300h] BYREF
  void (*v32)(void *); // [rsp+78h] [rbp-2F0h]
  __int128 v33; // [rsp+88h] [rbp-2E0h]
  __int64 v34; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v36[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v37[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v36, 0, 0x58uLL);
  Source = 0LL;
  v26 = 0;
  v33 = 0LL;
  v34 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v37, 1, 0x200uLL);
  v16 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v31 = 0LL;
    v32 = 0LL;
    if ( v16 != v36 && v16 != v37 )
    {
      v17 = PtiCurrent();
      *(_QWORD *)&v31 = *((_QWORD *)v17 + 48);
      *((_QWORD *)v17 + 48) = &v31;
      *((_QWORD *)&v31 + 1) = v16;
      v32 = Win32FreePool;
    }
    *((_QWORD *)v16 + 5) = v14;
    *((_DWORD *)v16 + 12) = a2;
    *((_QWORD *)v16 + 7) = a3;
    *((_DWORD *)a4 + 3) = 0;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, a4, *(unsigned int *)a4, (void **)v16 + 8) < 0 )
    {
      goto LABEL_22;
    }
    *((_QWORD *)v16 + 9) = a5;
    *((_QWORD *)v16 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v18 = *((_QWORD *)v13 + 66);
    v33 = *(_OWORD *)(v18 + 64);
    v34 = *(_QWORD *)(v18 + 80);
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
    if ( a1 )
    {
      v19 = *a1;
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v19;
    if ( a1 )
    {
      v20 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v20 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v20;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v27);
    EtwTraceBeginCallback(13LL);
    *((_QWORD *)v16 + 2) = 0LL;
    v21 = KeUserModeCallback(13LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v26);
    EtwTraceEndCallback(13LL);
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        EnterSharedCrit(0LL, v28);
      }
      else
      {
        EnterCrit(0LL, v28);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
    v23 = *((_QWORD *)v13 + 66);
    *(_OWORD *)(v23 + 64) = v33;
    *(_QWORD *)(v23 + 80) = v34;
    if ( v21 >= 0 && v26 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v24 = (unsigned __int8 *)RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_22:
      v24 = 0LL;
    }
    if ( v16 != v36 && v16 != v37 )
    {
      v25 = (PVOID *)(v16 + 32);
      if ( *((_QWORD *)v16 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v25, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v31, (__int64)v25);
    }
    return v24;
  }
  return result;
}
