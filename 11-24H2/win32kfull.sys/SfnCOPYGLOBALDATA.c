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
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int8 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rax
  ULONG_PTR v24; // rdi
  PVOID *v25; // rdx
  int v26; // [rsp+30h] [rbp-328h] BYREF
  int v27; // [rsp+38h] [rbp-320h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-31Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-2F8h] BYREF
  __int128 v31; // [rsp+68h] [rbp-2F0h] BYREF
  void (*v32)(void *); // [rsp+78h] [rbp-2E0h]
  __int128 v33; // [rsp+88h] [rbp-2D0h]
  __int64 v34; // [rsp+98h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2B8h] BYREF
  _OWORD v36[3]; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v37; // [rsp+100h] [rbp-258h]
  unsigned __int8 v38[512]; // [rsp+110h] [rbp-248h] BYREF

  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  Source = 0LL;
  v26 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v7 = PtiCurrent((__int64)a1, a2);
  v8 = v7;
  if ( a1 )
  {
    v9 = a1[5] - *((_QWORD *)v7 + 65);
  }
  else
  {
    v9 = 0LL;
  }
  result = AllocCallbackMessage(56, 1u, a3, v38, 1, 0x200uLL);
  v13 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v12, v11);
    v31 = 0LL;
    v32 = 0LL;
    if ( v13 != (unsigned __int8 *)v36 && v13 != v38 )
    {
      v16 = PtiCurrent(v15, v14);
      *(_QWORD *)&v31 = *((_QWORD *)v16 + 48);
      *((_QWORD *)v16 + 48) = &v31;
      *((_QWORD *)&v31 + 1) = v13;
      v32 = Win32FreePool;
    }
    if ( !a4 )
    {
      goto LABEL_23;
    }
    *((_DWORD *)v13 + 10) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v13, a4, (unsigned int)a3, (void **)v13 + 6) < 0 )
    {
      goto LABEL_23;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v18 = *((_QWORD *)v8 + 66);
    v33 = *(_OWORD *)(v18 + 64);
    v34 = *(_QWORD *)(v18 + 80);
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 72LL) = v9;
    if ( a1 )
    {
      v19 = *a1;
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 64LL) = v19;
    if ( a1 )
    {
      v20 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v20 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 80LL) = v20;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v27, v17);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v13 + 2) = 0LL;
    v21 = KeUserModeCallback(1LL, (__int64)v13, *(unsigned int *)v13, (__int64)&Source, (__int64)&v26);
    EtwTraceEndCallback(1LL);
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
    v23 = *((_QWORD *)v8 + 66);
    *(_OWORD *)(v23 + 64) = v33;
    *(_QWORD *)(v23 + 80) = v34;
    if ( v21 >= 0 && v26 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v24 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_23:
      v24 = 0LL;
    }
    if ( v13 != (unsigned __int8 *)v36 && v13 != v38 )
    {
      v25 = (PVOID *)(v13 + 32);
      if ( *((_QWORD *)v13 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v25, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v31, (__int64)v25);
    }
    return (unsigned __int8 *)v24;
  }
  return result;
}
