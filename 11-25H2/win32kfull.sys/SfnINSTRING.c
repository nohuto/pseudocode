/*
 * XREFs of SfnINSTRING
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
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
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINSTRING(__int64 *a1, int a2, ULONG_PTR a3, int *a4, __int64 a5, __int64 a6, char a7)
{
  int *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r13
  unsigned int v12; // r15d
  unsigned __int64 v13; // rcx
  unsigned __int8 *result; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rax
  ULONG_PTR v23; // rsi
  void **v24; // r9
  unsigned int v25; // r8d
  WCHAR *v26; // rdx
  int v27; // eax
  PVOID *v28; // rdx
  struct tagTHREADINFO *v29; // rax
  size_t v30; // r8
  int v31; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-344h]
  ULONG_PTR Destination; // [rsp+38h] [rbp-340h] BYREF
  int v34; // [rsp+40h] [rbp-338h] BYREF
  int *v35; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v38; // [rsp+70h] [rbp-308h] BYREF
  void (*v39)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v40; // [rsp+90h] [rbp-2E8h]
  __int64 v41; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  int v43; // [rsp+E0h] [rbp-298h] BYREF
  char v44[92]; // [rsp+E4h] [rbp-294h] BYREF
  unsigned __int8 v45[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v31 = a2;
  memset_0(&v43, 0, 0x58uLL);
  v9 = &v43;
  Source = 0LL;
  v34 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    Destination = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    Destination = 0LL;
  }
  if ( !a4 || *((_QWORD *)a4 + 1) < (unsigned __int64)MmSystemRangeStart && (unsigned int)a4[1] >> 31 == (a7 & 1) )
  {
    LODWORD(v13) = 0;
    v12 = 0;
  }
  else
  {
    v12 = 1;
    v13 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v13 < *a4 )
    {
      goto LABEL_39;
    }
    if ( a4[1] < 0 && (a7 & 1) == 0 )
    {
      v13 *= 2LL;
      if ( v13 > 0xFFFFFFFF )
      {
        goto LABEL_39;
      }
    }
  }
  if ( v12 )
  {
    result = AllocCallbackMessage(88, v12, (unsigned int)v13, v45, 1, 0x200uLL);
    v9 = (int *)result;
    v35 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v43;
    v35 = &v43;
    memset_0(v44, 0, 0x54uLL);
    v43 = 88;
  }
  PtiCurrent();
  v38 = 0LL;
  v39 = 0LL;
  if ( v9 != &v43 && v9 != (int *)v45 )
  {
    v29 = PtiCurrent();
    *(_QWORD *)&v38 = *((_QWORD *)v29 + 48);
    *((_QWORD *)v29 + 48) = &v38;
    *((_QWORD *)&v38 + 1) = v9;
    v39 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = Destination;
  v9[12] = v31;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v12 )
  {
    v24 = (void **)(v9 + 20);
    v25 = *a4;
    v26 = (WCHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] >= 0 )
    {
      if ( (a7 & 1) != 0 )
      {
        v27 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, v26, (PCWCH)((v25 >> 1) + 1), v24, 0);
        goto LABEL_38;
      }
      v30 = v25 + 2;
    }
    else
    {
      if ( (a7 & 1) == 0 )
      {
        v27 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, (CHAR *)v26, 2 * v25 + 2, v24);
        goto LABEL_38;
      }
      v30 = v25 + 1;
    }
    v27 = CaptureCallbackData((struct _CAPTUREBUF *)v9, (char *)v26, v30, v24);
LABEL_38:
    if ( v27 < 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_21;
  }
  if ( a4 )
  {
    v15 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)v9 + 10) = v15;
LABEL_21:
  *((_QWORD *)v9 + 8) = a5;
  *((_QWORD *)v9 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v11 + 66);
  v40 = *(_OWORD *)(v17 + 64);
  v41 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = Destination;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v31, v16);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v20 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v34);
  EtwTraceEndCallback(26LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v22 + 64) = v40;
  *(_QWORD *)(v22 + 80) = v41;
  if ( v20 >= 0 && v34 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v23 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_33;
  }
LABEL_39:
  v23 = 0LL;
LABEL_33:
  if ( v9 != &v43 && v9 != (int *)v45 )
  {
    v28 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v38, (__int64)v28);
  }
  return (unsigned __int8 *)v23;
}
