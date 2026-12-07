/*
 * XREFs of SfnINLPCREATESTRUCT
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
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?GetMultiByteSizeFromUnicodeString@@YAHU_LARGE_STRING@@PEAK@Z
 *     ?GetProcessACP@@YAGPEAUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINLPCREATESTRUCT(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned int v9; // r14d
  int v10; // esi
  __int16 ProcessACP; // r15
  int *v12; // rbx
  struct tagTHREADINFO *v13; // r13
  unsigned __int64 v14; // rdx
  unsigned __int64 *v15; // r8
  int v16; // r10d
  unsigned int v17; // ecx
  ULONG v18; // r9d
  unsigned __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // rcx
  int v22; // r9d
  unsigned int v23; // ecx
  ULONG v24; // r8d
  unsigned __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v29; // rax
  ULONG_PTR v30; // r15
  CHAR *v31; // rdx
  void **v32; // r9
  struct _CAPTUREBUF *v33; // rcx
  size_t v34; // r8
  unsigned int v35; // r8d
  int v36; // r14d
  int v37; // r8d
  void **v38; // r9
  unsigned int v39; // r8d
  CHAR *v40; // rdx
  int v41; // eax
  size_t v42; // r8
  _QWORD *v43; // rdi
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // edi
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rdi
  PVOID *v50; // rdx
  int v51; // [rsp+30h] [rbp-408h] BYREF
  unsigned int v52; // [rsp+34h] [rbp-404h]
  ULONG v53; // [rsp+38h] [rbp-400h] BYREF
  ULONG v54; // [rsp+3Ch] [rbp-3FCh] BYREF
  int v55; // [rsp+40h] [rbp-3F8h] BYREF
  CHAR v56; // [rsp+44h] [rbp-3F4h]
  int *v57; // [rsp+48h] [rbp-3F0h]
  int v58; // [rsp+50h] [rbp-3E8h] BYREF
  _QWORD *Destination; // [rsp+58h] [rbp-3E0h] BYREF
  __int16 v60; // [rsp+60h] [rbp-3D8h]
  ULONG_PTR RegionSize; // [rsp+90h] [rbp-3A8h] BYREF
  volatile void *Source; // [rsp+98h] [rbp-3A0h] BYREF
  __int128 v63; // [rsp+A0h] [rbp-398h] BYREF
  void (*v64)(void *); // [rsp+B0h] [rbp-388h]
  __int128 v65; // [rsp+D0h] [rbp-368h]
  __int64 v66; // [rsp+E0h] [rbp-358h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+E8h] [rbp-350h] BYREF
  __int128 v68; // [rsp+130h] [rbp-308h] BYREF
  __int128 v69; // [rsp+140h] [rbp-2F8h] BYREF
  int v70; // [rsp+150h] [rbp-2E8h] BYREF
  _BYTE v71[172]; // [rsp+154h] [rbp-2E4h] BYREF
  unsigned __int8 v72[512]; // [rsp+200h] [rbp-238h] BYREF

  v55 = a2;
  Destination = (_QWORD *)a1;
  v54 = 0;
  v53 = 0;
  v9 = 0;
  v10 = a7 & 1;
  ProcessACP = GetProcessACP(*(struct tagPROCESSINFO **)(*(_QWORD *)(a1 + 16) + 464LL));
  v51 = ProcessACP == -535;
  memset_0(&v70, 0, 0xA8uLL);
  v12 = &v70;
  Source = 0LL;
  v58 = 0;
  v65 = 0LL;
  v66 = 0LL;
  v13 = PtiCurrent();
  RegionSize = Destination[5] - *((_QWORD *)v13 + 65);
  if ( a4 )
  {
    v14 = *(_QWORD *)(a4 + 56);
    v15 = (unsigned __int64 *)MmSystemRangeStart;
    if ( v14 )
    {
      v16 = *(_DWORD *)(a4 + 84);
      if ( (unsigned int)v16 >> 31 != v10 || v14 >= (unsigned __int64)MmSystemRangeStart )
      {
        if ( (a7 & 1) != 0 && *(int *)(a4 + 84) >= 0 && ProcessACP == -535 )
        {
          v68 = *(_OWORD *)(a4 + 80);
          if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v68, &v54) )
          {
            goto LABEL_84;
          }
          v15 = (unsigned __int64 *)MmSystemRangeStart;
        }
        else
        {
          v17 = *(_DWORD *)(a4 + 80);
          v18 = -1;
          if ( v17 + 2 >= v17 )
          {
            v18 = v17 + 2;
          }
          v54 = v18;
          if ( v17 + 2 < v17 )
          {
            goto LABEL_84;
          }
          if ( v16 < 0 && (a7 & 1) == 0 )
          {
            v19 = 2LL * v18;
            v20 = -1;
            if ( v19 <= 0xFFFFFFFF )
            {
              v20 = 2 * v18;
            }
            v54 = v20;
            if ( v19 > 0xFFFFFFFF )
            {
              goto LABEL_84;
            }
          }
        }
        v9 = 1;
      }
    }
    v21 = *(_QWORD *)(a4 + 64);
    if ( (v21 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v22 = *(_DWORD *)(a4 + 100);
      if ( (unsigned int)v22 >> 31 != v10 || v21 >= *v15 )
      {
        if ( (a7 & 1) != 0 && *(int *)(a4 + 100) >= 0 && ProcessACP == -535 )
        {
          v69 = *(_OWORD *)(a4 + 96);
          if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v69, &v53) )
          {
            goto LABEL_84;
          }
        }
        else
        {
          v23 = *(_DWORD *)(a4 + 96);
          v24 = -1;
          if ( v23 + 2 >= v23 )
          {
            v24 = v23 + 2;
          }
          v53 = v24;
          if ( v23 + 2 < v23 )
          {
            goto LABEL_84;
          }
          if ( v22 < 0 && (a7 & 1) == 0 )
          {
            v25 = 2LL * v24;
            v26 = -1;
            if ( v25 <= 0xFFFFFFFF )
            {
              v26 = 2 * v24;
            }
            v53 = v26;
            if ( v25 > 0xFFFFFFFF )
            {
              goto LABEL_84;
            }
          }
        }
        ++v9;
      }
    }
  }
  v27 = v54 + v53;
  if ( (unsigned int)v27 < v54 || (unsigned int)v27 >= 0x7FFFFFFF )
  {
    goto LABEL_84;
  }
  if ( v9 )
  {
    result = AllocCallbackMessage(168, v9, v27, v72, 1, 0x200uLL);
    v12 = (int *)result;
    v57 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v12 = &v70;
    v57 = &v70;
    memset_0(v71, 0, 0xA4uLL);
    v70 = 168;
  }
  PtiCurrent();
  v63 = 0LL;
  v64 = 0LL;
  if ( v12 != &v70 && v12 != (int *)v72 )
  {
    v29 = PtiCurrent();
    *(_QWORD *)&v63 = *((_QWORD *)v29 + 48);
    *((_QWORD *)v29 + 48) = &v63;
    *((_QWORD *)&v63 + 1) = v12;
    v64 = Win32FreePool;
  }
  v30 = RegionSize;
  *((_QWORD *)v12 + 5) = RegionSize;
  v12[12] = v55;
  *((_QWORD *)v12 + 7) = a3;
  *((_QWORD *)v12 + 8) = a4 != 0;
  if ( !a4 )
  {
    goto LABEL_77;
  }
  *(_DWORD *)(a4 + 52) = 0;
  *(_DWORD *)(a4 + 76) = 0;
  *(_OWORD *)(v12 + 18) = *(_OWORD *)a4;
  *(_OWORD *)(v12 + 22) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(v12 + 26) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(v12 + 30) = *(_OWORD *)(a4 + 48);
  *(_OWORD *)(v12 + 34) = *(_OWORD *)(a4 + 64);
  if ( !v54 )
  {
    goto LABEL_66;
  }
  if ( *(int *)(a4 + 84) < 0 )
  {
    v31 = *(CHAR **)(a4 + 56);
    v56 = *v31;
    if ( v56 == -1 )
    {
      if ( (a7 & 1) != 0 )
      {
        v34 = 3LL;
      }
      else
      {
        v55 = 0;
        v55 = ((unsigned __int16)(*(_DWORD *)v31 >> 8) << 16) | 0xFFFF;
        v34 = 4LL;
        v31 = (CHAR *)&v55;
      }
      v32 = (void **)(v12 + 32);
      v33 = (struct _CAPTUREBUF *)v12;
    }
    else
    {
      v32 = (void **)(v12 + 32);
      v37 = *(_DWORD *)(a4 + 80);
      v31 = *(CHAR **)(a4 + 88);
      v33 = (struct _CAPTUREBUF *)v12;
      if ( (a7 & 1) == 0 )
      {
        if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v31, 2 * v37 + 2, v32) < 0 )
        {
          goto LABEL_84;
        }
LABEL_66:
        v36 = v51;
        goto LABEL_67;
      }
      v34 = (unsigned int)(v37 + 1);
    }
LABEL_51:
    if ( (int)CaptureCallbackData(v33, v31, v34, v32) < 0 )
    {
      goto LABEL_84;
    }
    goto LABEL_66;
  }
  v31 = *(CHAR **)(a4 + 56);
  v60 = *(_WORD *)v31;
  v32 = (void **)(v12 + 32);
  v33 = (struct _CAPTUREBUF *)v12;
  if ( v60 == -1 )
  {
    if ( (a7 & 1) != 0 )
    {
      ++v31;
      v34 = 3LL;
    }
    else
    {
      v34 = 4LL;
    }
    goto LABEL_51;
  }
  v35 = *(_DWORD *)(a4 + 80);
  v31 = *(CHAR **)(a4 + 88);
  if ( (a7 & 1) == 0 )
  {
    v34 = v35 + 2;
    goto LABEL_51;
  }
  v36 = v51;
  if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v31, (PCWCH)((v35 >> 1) + 1), v32, v51) < 0 )
  {
    goto LABEL_84;
  }
LABEL_67:
  if ( v53 )
  {
    v38 = (void **)(v12 + 34);
    v39 = *(_DWORD *)(a4 + 96);
    v40 = *(CHAR **)(a4 + 104);
    if ( *(int *)(a4 + 100) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v41 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v40, 2 * v39 + 2, v38);
LABEL_76:
        if ( v41 < 0 )
        {
          goto LABEL_84;
        }
        goto LABEL_77;
      }
      v42 = v39 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v41 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v40, (PCWCH)((v39 >> 1) + 1), v38, v36);
        goto LABEL_76;
      }
      v42 = v39 + 2;
    }
    v41 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v40, v42, v38);
    goto LABEL_76;
  }
LABEL_77:
  *((_QWORD *)v12 + 19) = a5;
  *((_QWORD *)v12 + 20) = a6;
  v43 = Destination;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)Destination);
  v44 = *((_QWORD *)v13 + 66);
  v65 = *(_OWORD *)(v44 + 64);
  v66 = *(_QWORD *)(v44 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v30;
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = *v43;
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = *(_QWORD *)(v43[5] + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v51, v45);
  EtwTraceBeginCallback(10LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v46 = KeUserModeCallback(10LL, (__int64)v12, (unsigned int)*v12, (__int64)&Source, (__int64)&v58);
  EtwTraceEndCallback(10LL);
  if ( v51 )
  {
    if ( v51 == 1 )
    {
      EnterSharedCrit(0LL, v52);
    }
    else
    {
      EnterCrit(0LL, v52);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v47);
  v48 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v48 + 64) = v65;
  *(_QWORD *)(v48 + 80) = v66;
  if ( v46 >= 0 && v58 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v49 = (__int64)Destination;
    BugCheckParameter3[5] = (ULONG_PTR)Destination;
    goto LABEL_85;
  }
LABEL_84:
  v49 = 0LL;
LABEL_85:
  if ( v12 != &v70 && v12 != (int *)v72 )
  {
    v50 = (PVOID *)(v12 + 8);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v50, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v63, (__int64)v50);
  }
  return (unsigned __int8 *)v49;
}
