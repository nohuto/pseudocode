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
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR v22; // rsi
  void **v23; // r9
  unsigned int v24; // r8d
  WCHAR *v25; // rdx
  int v26; // eax
  PVOID *v27; // rdx
  struct tagTHREADINFO *v28; // rax
  size_t v29; // r8
  int v30; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-344h]
  ULONG_PTR Destination; // [rsp+38h] [rbp-340h] BYREF
  int v33; // [rsp+40h] [rbp-338h] BYREF
  int *v34; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v37; // [rsp+70h] [rbp-308h] BYREF
  void (*v38)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v39; // [rsp+90h] [rbp-2E8h]
  __int64 v40; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  int v42; // [rsp+E0h] [rbp-298h] BYREF
  char v43[92]; // [rsp+E4h] [rbp-294h] BYREF
  unsigned __int8 v44[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v30 = a2;
  memset_0(&v42, 0, 0x58uLL);
  v9 = &v42;
  Source = 0LL;
  v33 = 0;
  v39 = 0LL;
  v40 = 0LL;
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
    result = AllocCallbackMessage(88, v12, (unsigned int)v13, v44, 1, 0x200uLL);
    v9 = (int *)result;
    v34 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v42;
    v34 = &v42;
    memset_0(v43, 0, 0x54uLL);
    v42 = 88;
  }
  PtiCurrent();
  v37 = 0LL;
  v38 = 0LL;
  if ( v9 != &v42 && v9 != (int *)v44 )
  {
    v28 = PtiCurrent();
    *(_QWORD *)&v37 = *((_QWORD *)v28 + 48);
    *((_QWORD *)v28 + 48) = &v37;
    *((_QWORD *)&v37 + 1) = v9;
    v38 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = Destination;
  v9[12] = v30;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v12 )
  {
    v23 = (void **)(v9 + 20);
    v24 = *a4;
    v25 = (WCHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] >= 0 )
    {
      if ( (a7 & 1) != 0 )
      {
        v26 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, v25, (PCWCH)((v24 >> 1) + 1), v23, 0);
        goto LABEL_38;
      }
      v29 = v24 + 2;
    }
    else
    {
      if ( (a7 & 1) == 0 )
      {
        v26 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, (CHAR *)v25, 2 * v24 + 2, v23);
        goto LABEL_38;
      }
      v29 = v24 + 1;
    }
    v26 = CaptureCallbackData((struct _CAPTUREBUF *)v9, (char *)v25, v29, v23);
LABEL_38:
    if ( v26 < 0 )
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
  v16 = *((_QWORD *)v11 + 66);
  v39 = *(_OWORD *)(v16 + 64);
  v40 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = Destination;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v30);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v19 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v33);
  EtwTraceEndCallback(26LL);
  if ( v30 )
  {
    if ( v30 == 1 )
    {
      EnterSharedCrit(0LL, v31);
    }
    else
    {
      EnterCrit(0LL, v31);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v21 + 64) = v39;
  *(_QWORD *)(v21 + 80) = v40;
  if ( v19 >= 0 && v33 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_33;
  }
LABEL_39:
  v22 = 0LL;
LABEL_33:
  if ( v9 != &v42 && v9 != (int *)v44 )
  {
    v27 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v37, (__int64)v27);
  }
  return (unsigned __int8 *)v22;
}
