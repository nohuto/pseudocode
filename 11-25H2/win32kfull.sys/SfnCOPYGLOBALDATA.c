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
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rax
  ULONG_PTR v19; // rdi
  PVOID *v20; // rdx
  int v21; // [rsp+30h] [rbp-328h] BYREF
  int v22; // [rsp+38h] [rbp-320h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-31Ch]
  ULONG_PTR RegionSize[4]; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-2F8h] BYREF
  __int128 v26; // [rsp+68h] [rbp-2F0h] BYREF
  void (*v27)(void *); // [rsp+78h] [rbp-2E0h]
  __int128 v28; // [rsp+88h] [rbp-2D0h]
  __int64 v29; // [rsp+98h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2B8h] BYREF
  _OWORD v31[3]; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v32; // [rsp+100h] [rbp-258h]
  unsigned __int8 v33[512]; // [rsp+110h] [rbp-248h] BYREF

  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  Source = 0LL;
  v21 = 0;
  v28 = 0LL;
  v29 = 0LL;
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
  result = AllocCallbackMessage(56, 1u, a3, v33, 1, 0x200uLL);
  v11 = result;
  RegionSize[3] = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v26 = 0LL;
    v27 = 0LL;
    if ( v11 != (unsigned __int8 *)v31 && v11 != v33 )
    {
      v12 = PtiCurrent();
      *(_QWORD *)&v26 = *((_QWORD *)v12 + 48);
      *((_QWORD *)v12 + 48) = &v26;
      *((_QWORD *)&v26 + 1) = v11;
      v27 = Win32FreePool;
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
    v13 = *((_QWORD *)v8 + 66);
    v28 = *(_OWORD *)(v13 + 64);
    v29 = *(_QWORD *)(v13 + 80);
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 72LL) = v9;
    if ( a1 )
    {
      v14 = *a1;
    }
    else
    {
      v14 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 64LL) = v14;
    if ( a1 )
    {
      v15 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + 66) + 80LL) = v15;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v22);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v11 + 2) = 0LL;
    v16 = KeUserModeCallback(1LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v21);
    EtwTraceEndCallback(1LL);
    if ( v22 )
    {
      if ( v22 == 1 )
      {
        EnterSharedCrit(0LL, v23);
      }
      else
      {
        EnterCrit(0LL, v23);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
    v18 = *((_QWORD *)v8 + 66);
    *(_OWORD *)(v18 + 64) = v28;
    *(_QWORD *)(v18 + 80) = v29;
    if ( v16 >= 0 && v21 == 24 )
    {
      RegionSize[0] = 0LL;
      RtlCopyFromUser(RegionSize, Source, 8uLL);
      v19 = RegionSize[0];
      BugCheckParameter3[2] = RegionSize[0];
    }
    else
    {
LABEL_23:
      v19 = 0LL;
    }
    if ( v11 != (unsigned __int8 *)v31 && v11 != v33 )
    {
      v20 = (PVOID *)(v11 + 32);
      if ( *((_QWORD *)v11 + 4) )
      {
        RegionSize[0] = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v20, RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v26, (__int64)v20);
    }
    return (unsigned __int8 *)v19;
  }
  return result;
}
