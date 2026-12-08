/*
 * XREFs of SfnCOPYGLOBALDATA
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxRealDefWindowProc
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnCOPYGLOBALDATA(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  unsigned __int8 *result; // rax
  unsigned __int8 *v15; // rbx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int8 *v23; // rdi
  PVOID *v24; // rdx
  int v25; // [rsp+30h] [rbp-328h] BYREF
  int v26; // [rsp+38h] [rbp-320h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-31Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-2F8h] BYREF
  __int128 v30; // [rsp+68h] [rbp-2F0h] BYREF
  void (*v31)(void *); // [rsp+78h] [rbp-2E0h]
  __int128 v32; // [rsp+88h] [rbp-2D0h]
  __int64 v33; // [rsp+98h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2B8h] BYREF
  _OWORD v35[3]; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v36; // [rsp+100h] [rbp-258h]
  unsigned __int8 v37[512]; // [rsp+110h] [rbp-248h] BYREF

  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  Source = 0LL;
  v25 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v11 = PtiCurrent();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  result = AllocCallbackMessage(56, 1u, a3, v37, 1, 0x200uLL);
  v15 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v30 = 0LL;
    v31 = 0LL;
    if ( v15 != (unsigned __int8 *)v35 && v15 != v37 )
    {
      v16 = PtiCurrent();
      *(_QWORD *)&v30 = *((_QWORD *)v16 + 48);
      *((_QWORD *)v16 + 48) = &v30;
      *((_QWORD *)&v30 + 1) = v15;
      v31 = Win32FreePool;
    }
    if ( !a4 )
    {
      goto LABEL_23;
    }
    *((_DWORD *)v15 + 10) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v15, a4, (unsigned int)a3, (void **)v15 + 6) < 0 )
    {
      goto LABEL_23;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v17 = *((_QWORD *)v12 + 66);
    v32 = *(_OWORD *)(v17 + 64);
    v33 = *(_QWORD *)(v17 + 80);
    *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
    if ( a1 )
    {
      v18 = *a1;
    }
    else
    {
      v18 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v18;
    if ( a1 )
    {
      v19 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v19;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v26);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v15 + 2) = 0LL;
    v20 = KeUserModeCallback(1LL, (__int64)v15, *(unsigned int *)v15, (__int64)&Source, (__int64)&v25);
    EtwTraceEndCallback(1LL);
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
    v22 = *((_QWORD *)v12 + 66);
    *(_OWORD *)(v22 + 64) = v32;
    *(_QWORD *)(v22 + 80) = v33;
    if ( v20 >= 0 && v25 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v23 = (unsigned __int8 *)RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_23:
      v23 = 0LL;
    }
    if ( v15 != (unsigned __int8 *)v35 && v15 != v37 )
    {
      v24 = (PVOID *)(v15 + 32);
      if ( *((_QWORD *)v15 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v24, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v30, (__int64)v24);
    }
    return v23;
  }
  return result;
}
