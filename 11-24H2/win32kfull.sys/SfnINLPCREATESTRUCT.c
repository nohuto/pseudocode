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
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // r13
  unsigned __int64 v16; // rdx
  unsigned __int64 *v17; // r8
  int v18; // r10d
  unsigned int v19; // ecx
  ULONG v20; // r9d
  unsigned __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // r9d
  unsigned int v25; // ecx
  ULONG v26; // r8d
  unsigned __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r8
  unsigned __int8 *result; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  struct tagTHREADINFO *v35; // rax
  ULONG_PTR v36; // r15
  CHAR *v37; // rdx
  void **v38; // r9
  struct _CAPTUREBUF *v39; // rcx
  size_t v40; // r8
  unsigned int v41; // r8d
  int v42; // r14d
  int v43; // r8d
  void **v44; // r9
  unsigned int v45; // r8d
  CHAR *v46; // rdx
  int v47; // eax
  size_t v48; // r8
  _QWORD *v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // edi
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rdi
  PVOID *v56; // rdx
  int v57; // [rsp+30h] [rbp-408h] BYREF
  unsigned int v58; // [rsp+34h] [rbp-404h]
  ULONG v59; // [rsp+38h] [rbp-400h] BYREF
  ULONG v60; // [rsp+3Ch] [rbp-3FCh] BYREF
  int v61; // [rsp+40h] [rbp-3F8h] BYREF
  CHAR v62; // [rsp+44h] [rbp-3F4h]
  int *v63; // [rsp+48h] [rbp-3F0h]
  int v64; // [rsp+50h] [rbp-3E8h] BYREF
  _QWORD *Destination; // [rsp+58h] [rbp-3E0h] BYREF
  __int16 v66; // [rsp+60h] [rbp-3D8h]
  ULONG_PTR RegionSize; // [rsp+90h] [rbp-3A8h] BYREF
  volatile void *Source; // [rsp+98h] [rbp-3A0h] BYREF
  __int128 v69; // [rsp+A0h] [rbp-398h] BYREF
  void (*v70)(void *); // [rsp+B0h] [rbp-388h]
  __int128 v71; // [rsp+D0h] [rbp-368h]
  __int64 v72; // [rsp+E0h] [rbp-358h]
  ULONG_PTR BugCheckParameter3[9]; // [rsp+E8h] [rbp-350h] BYREF
  __int128 v74; // [rsp+130h] [rbp-308h] BYREF
  __int128 v75; // [rsp+140h] [rbp-2F8h] BYREF
  int v76; // [rsp+150h] [rbp-2E8h] BYREF
  _BYTE v77[172]; // [rsp+154h] [rbp-2E4h] BYREF
  unsigned __int8 v78[512]; // [rsp+200h] [rbp-238h] BYREF

  v61 = a2;
  Destination = (_QWORD *)a1;
  v60 = 0;
  v59 = 0;
  v9 = 0;
  v10 = a7 & 1;
  ProcessACP = GetProcessACP(*(struct tagPROCESSINFO **)(*(_QWORD *)(a1 + 16) + 464LL));
  v57 = ProcessACP == -535;
  memset_0(&v76, 0, 0xA8uLL);
  v12 = &v76;
  Source = 0LL;
  v64 = 0;
  v71 = 0LL;
  v72 = 0LL;
  v15 = PtiCurrent(v14, v13);
  RegionSize = Destination[5] - *((_QWORD *)v15 + 65);
  if ( a4 )
  {
    v16 = *(_QWORD *)(a4 + 56);
    v17 = (unsigned __int64 *)MmSystemRangeStart;
    if ( v16 )
    {
      v18 = *(_DWORD *)(a4 + 84);
      if ( (unsigned int)v18 >> 31 != v10 || v16 >= (unsigned __int64)MmSystemRangeStart )
      {
        if ( (a7 & 1) != 0 && *(int *)(a4 + 84) >= 0 && ProcessACP == -535 )
        {
          v74 = *(_OWORD *)(a4 + 80);
          if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v74, &v60) )
          {
            goto LABEL_84;
          }
          v17 = (unsigned __int64 *)MmSystemRangeStart;
        }
        else
        {
          v19 = *(_DWORD *)(a4 + 80);
          v20 = -1;
          if ( v19 + 2 >= v19 )
          {
            v20 = v19 + 2;
          }
          v60 = v20;
          if ( v19 + 2 < v19 )
          {
            goto LABEL_84;
          }
          if ( v18 < 0 && (a7 & 1) == 0 )
          {
            v21 = 2LL * v20;
            v22 = -1;
            if ( v21 <= 0xFFFFFFFF )
            {
              v22 = 2 * v20;
            }
            v60 = v22;
            if ( v21 > 0xFFFFFFFF )
            {
              goto LABEL_84;
            }
          }
        }
        v9 = 1;
      }
    }
    v23 = *(_QWORD *)(a4 + 64);
    if ( (v23 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v24 = *(_DWORD *)(a4 + 100);
      if ( (unsigned int)v24 >> 31 != v10 || v23 >= *v17 )
      {
        if ( (a7 & 1) != 0 && *(int *)(a4 + 100) >= 0 && ProcessACP == -535 )
        {
          v75 = *(_OWORD *)(a4 + 96);
          if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v75, &v59) )
          {
            goto LABEL_84;
          }
        }
        else
        {
          v25 = *(_DWORD *)(a4 + 96);
          v26 = -1;
          if ( v25 + 2 >= v25 )
          {
            v26 = v25 + 2;
          }
          v59 = v26;
          if ( v25 + 2 < v25 )
          {
            goto LABEL_84;
          }
          if ( v24 < 0 && (a7 & 1) == 0 )
          {
            v27 = 2LL * v26;
            v28 = -1;
            if ( v27 <= 0xFFFFFFFF )
            {
              v28 = 2 * v26;
            }
            v59 = v28;
            if ( v27 > 0xFFFFFFFF )
            {
              goto LABEL_84;
            }
          }
        }
        ++v9;
      }
    }
  }
  v29 = v60 + v59;
  if ( (unsigned int)v29 < v60 || (unsigned int)v29 >= 0x7FFFFFFF )
  {
    goto LABEL_84;
  }
  if ( v9 )
  {
    result = AllocCallbackMessage(168, v9, v29, v78, 1, 0x200uLL);
    v12 = (int *)result;
    v63 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v12 = &v76;
    v63 = &v76;
    memset_0(v77, 0, 0xA4uLL);
    v76 = 168;
  }
  PtiCurrent(v32, v31);
  v69 = 0LL;
  v70 = 0LL;
  if ( v12 != &v76 && v12 != (int *)v78 )
  {
    v35 = PtiCurrent(v34, v33);
    *(_QWORD *)&v69 = *((_QWORD *)v35 + 48);
    *((_QWORD *)v35 + 48) = &v69;
    *((_QWORD *)&v69 + 1) = v12;
    v70 = Win32FreePool;
  }
  v36 = RegionSize;
  *((_QWORD *)v12 + 5) = RegionSize;
  v12[12] = v61;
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
  if ( !v60 )
  {
    goto LABEL_66;
  }
  if ( *(int *)(a4 + 84) < 0 )
  {
    v37 = *(CHAR **)(a4 + 56);
    v62 = *v37;
    if ( v62 == -1 )
    {
      if ( (a7 & 1) != 0 )
      {
        v40 = 3LL;
      }
      else
      {
        v61 = 0;
        v61 = ((unsigned __int16)(*(_DWORD *)v37 >> 8) << 16) | 0xFFFF;
        v40 = 4LL;
        v37 = (CHAR *)&v61;
      }
      v38 = (void **)(v12 + 32);
      v39 = (struct _CAPTUREBUF *)v12;
    }
    else
    {
      v38 = (void **)(v12 + 32);
      v43 = *(_DWORD *)(a4 + 80);
      v37 = *(CHAR **)(a4 + 88);
      v39 = (struct _CAPTUREBUF *)v12;
      if ( (a7 & 1) == 0 )
      {
        if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v37, 2 * v43 + 2, v38) < 0 )
        {
          goto LABEL_84;
        }
LABEL_66:
        v42 = v57;
        goto LABEL_67;
      }
      v40 = (unsigned int)(v43 + 1);
    }
LABEL_51:
    if ( (int)CaptureCallbackData(v39, v37, v40, v38) < 0 )
    {
      goto LABEL_84;
    }
    goto LABEL_66;
  }
  v37 = *(CHAR **)(a4 + 56);
  v66 = *(_WORD *)v37;
  v38 = (void **)(v12 + 32);
  v39 = (struct _CAPTUREBUF *)v12;
  if ( v66 == -1 )
  {
    if ( (a7 & 1) != 0 )
    {
      ++v37;
      v40 = 3LL;
    }
    else
    {
      v40 = 4LL;
    }
    goto LABEL_51;
  }
  v41 = *(_DWORD *)(a4 + 80);
  v37 = *(CHAR **)(a4 + 88);
  if ( (a7 & 1) == 0 )
  {
    v40 = v41 + 2;
    goto LABEL_51;
  }
  v42 = v57;
  if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v37, (PCWCH)((v41 >> 1) + 1), v38, v57) < 0 )
  {
    goto LABEL_84;
  }
LABEL_67:
  if ( v59 )
  {
    v44 = (void **)(v12 + 34);
    v45 = *(_DWORD *)(a4 + 96);
    v46 = *(CHAR **)(a4 + 104);
    if ( *(int *)(a4 + 100) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v47 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v46, 2 * v45 + 2, v44);
LABEL_76:
        if ( v47 < 0 )
        {
          goto LABEL_84;
        }
        goto LABEL_77;
      }
      v48 = v45 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v47 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v46, (PCWCH)((v45 >> 1) + 1), v44, v42);
        goto LABEL_76;
      }
      v48 = v45 + 2;
    }
    v47 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v46, v48, v44);
    goto LABEL_76;
  }
LABEL_77:
  *((_QWORD *)v12 + 19) = a5;
  *((_QWORD *)v12 + 20) = a6;
  v49 = Destination;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)Destination);
  v50 = *((_QWORD *)v15 + 66);
  v71 = *(_OWORD *)(v50 + 64);
  v72 = *(_QWORD *)(v50 + 80);
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v36;
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = *v49;
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = *(_QWORD *)(v49[5] + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v57, v51);
  EtwTraceBeginCallback(10LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v52 = KeUserModeCallback(10LL, (__int64)v12, (unsigned int)*v12, (__int64)&Source, (__int64)&v64);
  EtwTraceEndCallback(10LL);
  if ( v57 )
  {
    if ( v57 == 1 )
    {
      EnterSharedCrit(0LL, v58);
    }
    else
    {
      EnterCrit(0LL, v58);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v53);
  v54 = *((_QWORD *)v15 + 66);
  *(_OWORD *)(v54 + 64) = v71;
  *(_QWORD *)(v54 + 80) = v72;
  if ( v52 >= 0 && v64 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v55 = (__int64)Destination;
    BugCheckParameter3[5] = (ULONG_PTR)Destination;
    goto LABEL_85;
  }
LABEL_84:
  v55 = 0LL;
LABEL_85:
  if ( v12 != &v76 && v12 != (int *)v78 )
  {
    v56 = (PVOID *)(v12 + 8);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v56, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v69, (__int64)v56);
  }
  return (unsigned __int8 *)v55;
}
