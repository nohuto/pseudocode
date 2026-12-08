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
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int8 *v28; // rdi
  PVOID *v29; // rdx
  int v30; // [rsp+30h] [rbp-328h] BYREF
  int v31; // [rsp+38h] [rbp-320h] BYREF
  unsigned int v32; // [rsp+3Ch] [rbp-31Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-2F8h] BYREF
  __int128 v35; // [rsp+68h] [rbp-2F0h] BYREF
  void (*v36)(void *); // [rsp+78h] [rbp-2E0h]
  __int128 v37; // [rsp+88h] [rbp-2D0h]
  __int64 v38; // [rsp+98h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2B8h] BYREF
  _OWORD v40[3]; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v41; // [rsp+100h] [rbp-258h]
  unsigned __int8 v42[512]; // [rsp+110h] [rbp-248h] BYREF

  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  Source = 0LL;
  v30 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v11 = PtiCurrent((__int64)a1, a2);
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  result = AllocCallbackMessage(56, 1u, a3, v42, 1, 0x200uLL);
  v17 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v16, v15);
    v35 = 0LL;
    v36 = 0LL;
    if ( v17 != (unsigned __int8 *)v40 && v17 != v42 )
    {
      v20 = PtiCurrent(v19, v18);
      *(_QWORD *)&v35 = *((_QWORD *)v20 + 48);
      *((_QWORD *)v20 + 48) = &v35;
      *((_QWORD *)&v35 + 1) = v17;
      v36 = Win32FreePool;
    }
    if ( !a4 )
    {
      goto LABEL_23;
    }
    *((_DWORD *)v17 + 10) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v17, a4, (unsigned int)a3, (void **)v17 + 6) < 0 )
    {
      goto LABEL_23;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v22 = *((_QWORD *)v12 + 66);
    v37 = *(_OWORD *)(v22 + 64);
    v38 = *(_QWORD *)(v22 + 80);
    *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
    if ( a1 )
    {
      v23 = *a1;
    }
    else
    {
      v23 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v23;
    if ( a1 )
    {
      v24 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v24 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v24;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v31, v21);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v17 + 2) = 0LL;
    v25 = KeUserModeCallback(1LL, (__int64)v17, *(unsigned int *)v17, (__int64)&Source, (__int64)&v30);
    EtwTraceEndCallback(1LL);
    if ( v31 )
    {
      if ( v31 == 1 )
      {
        EnterSharedCrit(0LL, v32);
      }
      else
      {
        EnterCrit(0LL, v32);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v26);
    v27 = *((_QWORD *)v12 + 66);
    *(_OWORD *)(v27 + 64) = v37;
    *(_QWORD *)(v27 + 80) = v38;
    if ( v25 >= 0 && v30 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v28 = (unsigned __int8 *)RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_23:
      v28 = 0LL;
    }
    if ( v17 != (unsigned __int8 *)v40 && v17 != v42 )
    {
      v29 = (PVOID *)(v17 + 32);
      if ( *((_QWORD *)v17 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v35, (__int64)v29);
    }
    return v28;
  }
  return result;
}
