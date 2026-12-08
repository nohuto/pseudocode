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
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR v22; // rdi
  PVOID *v23; // rdx
  int v24; // [rsp+30h] [rbp-338h] BYREF
  int v25; // [rsp+38h] [rbp-330h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-32Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-308h] BYREF
  __int128 v29; // [rsp+68h] [rbp-300h] BYREF
  void (*v30)(void *); // [rsp+78h] [rbp-2F0h]
  __int128 v31; // [rsp+88h] [rbp-2E0h]
  __int64 v32; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v34[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v35[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v34, 0, 0x58uLL);
  Source = 0LL;
  v24 = 0;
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
    v29 = 0LL;
    v30 = 0LL;
    if ( v14 != v34 && v14 != v35 )
    {
      v15 = PtiCurrent();
      *(_QWORD *)&v29 = *((_QWORD *)v15 + 48);
      *((_QWORD *)v15 + 48) = &v29;
      *((_QWORD *)&v29 + 1) = v14;
      v30 = Win32FreePool;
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
    v16 = *((_QWORD *)v11 + 66);
    v31 = *(_OWORD *)(v16 + 64);
    v32 = *(_QWORD *)(v16 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
    if ( a1 )
    {
      v17 = *a1;
    }
    else
    {
      v17 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v17;
    if ( a1 )
    {
      v18 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v18 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v18;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v25);
    EtwTraceBeginCallback(13LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v19 = KeUserModeCallback(13LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v24);
    EtwTraceEndCallback(13LL);
    if ( v25 )
    {
      if ( v25 == 1 )
      {
        EnterSharedCrit(0LL, v26);
      }
      else
      {
        EnterCrit(0LL, v26);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
    v21 = *((_QWORD *)v11 + 66);
    *(_OWORD *)(v21 + 64) = v31;
    *(_QWORD *)(v21 + 80) = v32;
    if ( v19 >= 0 && v24 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v22 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_22:
      v22 = 0LL;
    }
    if ( v14 != v34 && v14 != v35 )
    {
      v23 = (PVOID *)(v14 + 32);
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v23, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v29, (__int64)v23);
    }
    return (unsigned __int8 *)v22;
  }
  return result;
}
