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
  __int64 v30; // rax
  unsigned __int8 *v31; // rdi
  PVOID *v32; // rdx
  int v33; // [rsp+30h] [rbp-338h] BYREF
  int v34; // [rsp+38h] [rbp-330h] BYREF
  unsigned int v35; // [rsp+3Ch] [rbp-32Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-308h] BYREF
  __int128 v38; // [rsp+68h] [rbp-300h] BYREF
  void (*v39)(void *); // [rsp+78h] [rbp-2F0h]
  __int128 v40; // [rsp+88h] [rbp-2E0h]
  __int64 v41; // [rsp+98h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned __int8 v43[96]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v44[512]; // [rsp+130h] [rbp-238h] BYREF

  memset_0(v43, 0, 0x58uLL);
  Source = 0LL;
  v33 = 0;
  v40 = 0LL;
  v41 = 0LL;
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
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v44, 1, 0x200uLL);
  v20 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v19, v18);
    v38 = 0LL;
    v39 = 0LL;
    if ( v20 != v43 && v20 != v44 )
    {
      v23 = PtiCurrent(v22, v21);
      *(_QWORD *)&v38 = *((_QWORD *)v23 + 48);
      *((_QWORD *)v23 + 48) = &v38;
      *((_QWORD *)&v38 + 1) = v20;
      v39 = Win32FreePool;
    }
    *((_QWORD *)v20 + 5) = v16;
    *((_DWORD *)v20 + 12) = a2;
    *((_QWORD *)v20 + 7) = a3;
    *((_DWORD *)a4 + 3) = 0;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v20, a4, *(unsigned int *)a4, (void **)v20 + 8) < 0 )
    {
      goto LABEL_22;
    }
    *((_QWORD *)v20 + 9) = a5;
    *((_QWORD *)v20 + 10) = a6;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v25 = *((_QWORD *)v15 + 66);
    v40 = *(_OWORD *)(v25 + 64);
    v41 = *(_QWORD *)(v25 + 80);
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
    if ( a1 )
    {
      v26 = *a1;
    }
    else
    {
      v26 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v26;
    if ( a1 )
    {
      v27 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v27 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v27;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v34, v24);
    EtwTraceBeginCallback(13LL);
    *((_QWORD *)v20 + 2) = 0LL;
    v28 = KeUserModeCallback(13LL, (__int64)v20, *(unsigned int *)v20, (__int64)&Source, (__int64)&v33);
    EtwTraceEndCallback(13LL);
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        EnterSharedCrit(0LL, v35);
      }
      else
      {
        EnterCrit(0LL, v35);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v29);
    v30 = *((_QWORD *)v15 + 66);
    *(_OWORD *)(v30 + 64) = v40;
    *(_QWORD *)(v30 + 80) = v41;
    if ( v28 >= 0 && v33 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v31 = (unsigned __int8 *)RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_22:
      v31 = 0LL;
    }
    if ( v20 != v43 && v20 != v44 )
    {
      v32 = (PVOID *)(v20 + 32);
      if ( *((_QWORD *)v20 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v38, (__int64)v32);
    }
    return v31;
  }
  return result;
}
