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
  __int64 v22; // rax
  ULONG_PTR v23; // rdi
  PVOID *v24; // rdx
  int v25; // [rsp+30h] [rbp-338h] BYREF
  int v26; // [rsp+38h] [rbp-330h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-32Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-308h] BYREF
  __int128 v30; // [rsp+68h] [rbp-300h] BYREF
  void (*v31)(void *); // [rsp+78h] [rbp-2F0h]
  __int128 v32; // [rsp+88h] [rbp-2E0h]
  __int64 v33; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v35[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v36[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v35, 0, 0x58uLL);
  Source = 0LL;
  v25 = 0;
  v32 = 0LL;
  v33 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v36, 1, 0x200uLL);
  v14 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v30 = 0LL;
    v31 = 0LL;
    if ( v14 != v35 && v14 != v36 )
    {
      v15 = PtiCurrent();
      *(_QWORD *)&v30 = *((_QWORD *)v15 + 48);
      *((_QWORD *)v15 + 48) = &v30;
      *((_QWORD *)&v30 + 1) = v14;
      v31 = Win32FreePool;
    }
    *((_QWORD *)v14 + 5) = v12;
    *((_DWORD *)v14 + 12) = a2;
    *((_QWORD *)v14 + 7) = a3;
    *((_DWORD *)a4 + 3) = 0;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v14, a4, *(unsigned int *)a4, (void **)v14 + 8) < 0 )
    {
      goto LABEL_22;
    }
    *((_QWORD *)v14 + 9) = a5;
    *((_QWORD *)v14 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v17 = *((_QWORD *)v11 + 66);
    v32 = *(_OWORD *)(v17 + 64);
    v33 = *(_QWORD *)(v17 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
    if ( a1 )
    {
      v18 = *a1;
    }
    else
    {
      v18 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v18;
    if ( a1 )
    {
      v19 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v19;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v26, v16);
    EtwTraceBeginCallback(13LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v20 = KeUserModeCallback(13LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v25);
    EtwTraceEndCallback(13LL);
    if ( v26 )
    {
      if ( v26 == 1 )
      {
        EnterSharedCrit(0LL, v27);
      }
      else
      {
        EnterCrit(0LL, v27);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
    v22 = *((_QWORD *)v11 + 66);
    *(_OWORD *)(v22 + 64) = v32;
    *(_QWORD *)(v22 + 80) = v33;
    if ( v20 >= 0 && v25 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v23 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_22:
      v23 = 0LL;
    }
    if ( v14 != v35 && v14 != v36 )
    {
      v24 = (PVOID *)(v14 + 32);
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v24, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v30, (__int64)v24);
    }
    return (unsigned __int8 *)v23;
  }
  return result;
}
