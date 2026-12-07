/*
 * XREFs of SfnPOPTINLPUINT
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

unsigned __int8 *__fastcall SfnPOPTINLPUINT(__int64 *a1, int a2, __int64 a3, char *a4, __int64 a5, __int64 a6)
{
  int *v9; // rbx
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  __int64 v12; // r14
  unsigned int v13; // edx
  unsigned __int64 v14; // r15
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rdi
  PVOID *v25; // rdx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-348h] BYREF
  int v27; // [rsp+38h] [rbp-340h] BYREF
  ULONG_PTR Destination[3]; // [rsp+40h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-320h] BYREF
  __int128 v30; // [rsp+60h] [rbp-318h] BYREF
  void (*v31)(void *); // [rsp+70h] [rbp-308h]
  _BYTE v32[8]; // [rsp+80h] [rbp-2F8h] BYREF
  __int128 v33; // [rsp+88h] [rbp-2F0h]
  __int64 v34; // [rsp+98h] [rbp-2E0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2D8h] BYREF
  int v36; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v37[92]; // [rsp+D4h] [rbp-2A4h] BYREF
  unsigned __int8 v38[512]; // [rsp+130h] [rbp-248h] BYREF

  LODWORD(Destination[0]) = a2;
  memset_0(&v36, 0, 0x58uLL);
  v9 = &v36;
  Source = 0LL;
  v27 = 0;
  v33 = 0LL;
  v34 = 0LL;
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
  if ( a4 )
  {
    v13 = 1;
    v14 = 4LL * (unsigned int)a3;
    if ( v14 > 0xFFFFFFFF )
    {
      goto LABEL_28;
    }
  }
  else
  {
    LODWORD(v14) = 0;
    v13 = 0;
  }
  if ( v13 )
  {
    result = AllocCallbackMessage(88, v13, (unsigned int)v14, v38, 1, 0x200uLL);
    v9 = (int *)result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v36;
    RegionSize = (ULONG_PTR)&v36;
    memset_0(v37, 0, 0x54uLL);
    v36 = 88;
  }
  PtiCurrent();
  v30 = 0LL;
  v31 = 0LL;
  if ( v9 != &v36 && v9 != (int *)v38 )
  {
    v16 = PtiCurrent();
    *(_QWORD *)&v30 = *((_QWORD *)v16 + 48);
    *((_QWORD *)v16 + 48) = &v30;
    *((_QWORD *)&v30 + 1) = v9;
    v31 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = v12;
  v9[12] = Destination[0];
  *((_QWORD *)v9 + 7) = a3;
  if ( a4 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v9, a4, (unsigned int)v14, (void **)v9 + 8) < 0 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    *((_QWORD *)v9 + 8) = 0LL;
  }
  *((_QWORD *)v9 + 9) = a5;
  *((_QWORD *)v9 + 10) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v18 = *((_QWORD *)v11 + 66);
  v33 = *(_OWORD *)(v18 + 64);
  v34 = *(_QWORD *)(v18 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
  if ( a1 )
  {
    v19 = *a1;
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v20;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v32, v17);
  EtwTraceBeginCallback(36LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v21 = KeUserModeCallback(36LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v27);
  EtwTraceEndCallback(36LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v32);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v23 + 64) = v33;
  *(_QWORD *)(v23 + 80) = v34;
  if ( v21 >= 0 && v27 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v24 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_29;
  }
LABEL_28:
  v24 = 0LL;
LABEL_29:
  if ( v9 != &v36 && v9 != (int *)v38 )
  {
    v25 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v25, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v30, (__int64)v25);
  }
  return (unsigned __int8 *)v24;
}
