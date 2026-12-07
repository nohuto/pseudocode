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
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  unsigned int v15; // edx
  unsigned __int64 v16; // r15
  unsigned __int8 *result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v30; // rdi
  PVOID *v31; // rdx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-348h] BYREF
  int v33; // [rsp+38h] [rbp-340h] BYREF
  ULONG_PTR Destination[3]; // [rsp+40h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-320h] BYREF
  __int128 v36; // [rsp+60h] [rbp-318h] BYREF
  void (*v37)(void *); // [rsp+70h] [rbp-308h]
  _BYTE v38[8]; // [rsp+80h] [rbp-2F8h] BYREF
  __int128 v39; // [rsp+88h] [rbp-2F0h]
  __int64 v40; // [rsp+98h] [rbp-2E0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+A0h] [rbp-2D8h] BYREF
  int v42; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v43[92]; // [rsp+D4h] [rbp-2A4h] BYREF
  unsigned __int8 v44[512]; // [rsp+130h] [rbp-248h] BYREF

  LODWORD(Destination[0]) = a2;
  memset_0(&v42, 0, 0x58uLL);
  v9 = &v42;
  Source = 0LL;
  v33 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v12 = PtiCurrent(v11, v10);
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  if ( a4 )
  {
    v15 = 1;
    v16 = 4LL * (unsigned int)a3;
    if ( v16 > 0xFFFFFFFF )
    {
      goto LABEL_28;
    }
  }
  else
  {
    LODWORD(v16) = 0;
    v15 = 0;
  }
  if ( v15 )
  {
    result = AllocCallbackMessage(88, v15, (unsigned int)v16, v44, 1, 0x200uLL);
    v9 = (int *)result;
    RegionSize = (ULONG_PTR)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v42;
    RegionSize = (ULONG_PTR)&v42;
    memset_0(v43, 0, 0x54uLL);
    v42 = 88;
  }
  PtiCurrent(v19, v18);
  v36 = 0LL;
  v37 = 0LL;
  if ( v9 != &v42 && v9 != (int *)v44 )
  {
    v22 = PtiCurrent(v21, v20);
    *(_QWORD *)&v36 = *((_QWORD *)v22 + 48);
    *((_QWORD *)v22 + 48) = &v36;
    *((_QWORD *)&v36 + 1) = v9;
    v37 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = v14;
  v9[12] = Destination[0];
  *((_QWORD *)v9 + 7) = a3;
  if ( a4 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v9, a4, (unsigned int)v16, (void **)v9 + 8) < 0 )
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
  v24 = *((_QWORD *)v13 + 66);
  v39 = *(_OWORD *)(v24 + 64);
  v40 = *(_QWORD *)(v24 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  if ( a1 )
  {
    v25 = *a1;
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v25;
  if ( a1 )
  {
    v26 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v26 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v26;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38, v23);
  EtwTraceBeginCallback(36LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v27 = KeUserModeCallback(36LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v33);
  EtwTraceEndCallback(36LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v28);
  v29 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v29 + 64) = v39;
  *(_QWORD *)(v29 + 80) = v40;
  if ( v27 >= 0 && v33 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v30 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_29;
  }
LABEL_28:
  v30 = 0LL;
LABEL_29:
  if ( v9 != &v42 && v9 != (int *)v44 )
  {
    v31 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v31, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v36, (__int64)v31);
  }
  return (unsigned __int8 *)v30;
}
