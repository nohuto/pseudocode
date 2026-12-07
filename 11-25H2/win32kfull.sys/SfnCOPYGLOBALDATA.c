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

unsigned __int8 *__fastcall SfnCOPYGLOBALDATA(__int64 *a1, __int64 a2, __int64 a3, char *a4)
{
  struct tagTHREADINFO *v7; // rax
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // r14
  unsigned __int8 *result; // rax
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rax
  ULONG_PTR v20; // rdi
  PVOID *v21; // rdx
  int v22; // [rsp+30h] [rbp-328h] BYREF
  int v23; // [rsp+38h] [rbp-320h] BYREF
  unsigned int v24; // [rsp+3Ch] [rbp-31Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-2F8h] BYREF
  __int128 v27; // [rsp+68h] [rbp-2F0h] BYREF
  void (*v28)(void *); // [rsp+78h] [rbp-2E0h]
  __int128 v29; // [rsp+88h] [rbp-2D0h]
  __int64 v30; // [rsp+98h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2B8h] BYREF
  _OWORD v32[3]; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v33; // [rsp+100h] [rbp-258h]
  unsigned __int8 v34[512]; // [rsp+110h] [rbp-248h] BYREF

  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  Source = 0LL;
  v22 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v7 = PtiCurrent();
  v8 = v7;
  if ( a1 )
  {
    v9 = a1[5] - *((_QWORD *)v7 + 65);
  }
  else
  {
    v9 = 0LL;
  }
  result = AllocCallbackMessage(56, 1u, a3, v34, 1, 0x200uLL);
  v11 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v27 = 0LL;
    v28 = 0LL;
    if ( v11 != (unsigned __int8 *)v32 && v11 != v34 )
    {
      v12 = PtiCurrent();
      *(_QWORD *)&v27 = *((_QWORD *)v12 + 48);
      *((_QWORD *)v12 + 48) = &v27;
      *((_QWORD *)&v27 + 1) = v11;
      v28 = Win32FreePool;
    }
    if ( !a4 )
    {
      goto LABEL_23;
    }
    *((_DWORD *)v11 + 10) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, a4, (unsigned int)a3, (void **)v11 + 6) < 0 )
    {
      goto LABEL_23;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v14 = *((_QWORD *)v8 + 66);
    v29 = *(_OWORD *)(v14 + 64);
    v30 = *(_QWORD *)(v14 + 80);
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 72LL) = v9;
    if ( a1 )
    {
      v15 = *a1;
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 64LL) = v15;
    if ( a1 )
    {
      v16 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 80LL) = v16;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v23, v13);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v11 + 2) = 0LL;
    v17 = KeUserModeCallback(1LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v22);
    EtwTraceEndCallback(1LL);
    if ( v23 )
    {
      if ( v23 == 1 )
      {
        EnterSharedCrit(0LL, v24);
      }
      else
      {
        EnterCrit(0LL, v24);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
    v19 = *((_QWORD *)v8 + 66);
    *(_OWORD *)(v19 + 64) = v29;
    *(_QWORD *)(v19 + 80) = v30;
    if ( v17 >= 0 && v22 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v20 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_23:
      v20 = 0LL;
    }
    if ( v11 != (unsigned __int8 *)v32 && v11 != v34 )
    {
      v21 = (PVOID *)(v11 + 32);
      if ( *((_QWORD *)v11 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v27, (__int64)v21);
    }
    return (unsigned __int8 *)v20;
  }
  return result;
}
