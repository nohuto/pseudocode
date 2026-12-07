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
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r13
  unsigned int v14; // r15d
  unsigned __int64 v15; // rcx
  unsigned __int8 *result; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rax
  ULONG_PTR v29; // rsi
  void **v30; // r9
  unsigned int v31; // r8d
  WCHAR *v32; // rdx
  int v33; // eax
  PVOID *v34; // rdx
  struct tagTHREADINFO *v35; // rax
  size_t v36; // r8
  int v37; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v38; // [rsp+34h] [rbp-344h]
  ULONG_PTR Destination; // [rsp+38h] [rbp-340h] BYREF
  int v40; // [rsp+40h] [rbp-338h] BYREF
  int *v41; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v44; // [rsp+70h] [rbp-308h] BYREF
  void (*v45)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v46; // [rsp+90h] [rbp-2E8h]
  __int64 v47; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  int v49; // [rsp+E0h] [rbp-298h] BYREF
  char v50[92]; // [rsp+E4h] [rbp-294h] BYREF
  unsigned __int8 v51[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v37 = a2;
  memset_0(&v49, 0, 0x58uLL);
  v9 = &v49;
  Source = 0LL;
  v40 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v12 = PtiCurrent(v11, v10);
  v13 = v12;
  if ( a1 )
  {
    Destination = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    Destination = 0LL;
  }
  if ( !a4 || *((_QWORD *)a4 + 1) < (unsigned __int64)MmSystemRangeStart && (unsigned int)a4[1] >> 31 == (a7 & 1) )
  {
    LODWORD(v15) = 0;
    v14 = 0;
  }
  else
  {
    v14 = 1;
    v15 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v15 < *a4 )
    {
      goto LABEL_39;
    }
    if ( a4[1] < 0 && (a7 & 1) == 0 )
    {
      v15 *= 2LL;
      if ( v15 > 0xFFFFFFFF )
      {
        goto LABEL_39;
      }
    }
  }
  if ( v14 )
  {
    result = AllocCallbackMessage(88, v14, (unsigned int)v15, v51, 1, 0x200uLL);
    v9 = (int *)result;
    v41 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v49;
    v41 = &v49;
    memset_0(v50, 0, 0x54uLL);
    v49 = 88;
  }
  PtiCurrent(v18, v17);
  v44 = 0LL;
  v45 = 0LL;
  if ( v9 != &v49 && v9 != (int *)v51 )
  {
    v35 = PtiCurrent(v20, v19);
    *(_QWORD *)&v44 = *((_QWORD *)v35 + 48);
    *((_QWORD *)v35 + 48) = &v44;
    *((_QWORD *)&v44 + 1) = v9;
    v45 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = Destination;
  v9[12] = v37;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v14 )
  {
    v30 = (void **)(v9 + 20);
    v31 = *a4;
    v32 = (WCHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] >= 0 )
    {
      if ( (a7 & 1) != 0 )
      {
        v33 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, v32, (PCWCH)((v31 >> 1) + 1), v30, 0);
        goto LABEL_38;
      }
      v36 = v31 + 2;
    }
    else
    {
      if ( (a7 & 1) == 0 )
      {
        v33 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, (CHAR *)v32, 2 * v31 + 2, v30);
        goto LABEL_38;
      }
      v36 = v31 + 1;
    }
    v33 = CaptureCallbackData((struct _CAPTUREBUF *)v9, (char *)v32, v36, v30);
LABEL_38:
    if ( v33 < 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_21;
  }
  if ( a4 )
  {
    v21 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v21 = 0LL;
  }
  *((_QWORD *)v9 + 10) = v21;
LABEL_21:
  *((_QWORD *)v9 + 8) = a5;
  *((_QWORD *)v9 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v23 = *((_QWORD *)v13 + 66);
  v46 = *(_OWORD *)(v23 + 64);
  v47 = *(_QWORD *)(v23 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = Destination;
  if ( a1 )
  {
    v24 = *a1;
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v24;
  if ( a1 )
  {
    v25 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v25;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v37, v22);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v26 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v40);
  EtwTraceEndCallback(26LL);
  if ( v37 )
  {
    if ( v37 == 1 )
    {
      EnterSharedCrit(0LL, v38);
    }
    else
    {
      EnterCrit(0LL, v38);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
  v28 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v28 + 64) = v46;
  *(_QWORD *)(v28 + 80) = v47;
  if ( v26 >= 0 && v40 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v29 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_33;
  }
LABEL_39:
  v29 = 0LL;
LABEL_33:
  if ( v9 != &v49 && v9 != (int *)v51 )
  {
    v34 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v34, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v44, (__int64)v34);
  }
  return (unsigned __int8 *)v29;
}
