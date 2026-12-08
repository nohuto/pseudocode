/*
 * XREFs of fnHkINLPCBTCREATESTRUCT
 * Callers:
 *     xxxHkCallHook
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
 *     GetThreadDesktopWindow
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall fnHkINLPCBTCREATESTRUCT(int a1, __int64 a2, _QWORD *a3, ULONG_PTR a4, int a5)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r12
  unsigned int v8; // r15d
  __int64 v9; // rdx
  __int64 *ThreadDesktopWindow; // r13
  unsigned __int8 *v11; // rdi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rsi
  _QWORD *v19; // r15
  _OWORD *v20; // rax
  ULONG_PTR v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  volatile void *v29; // rbx
  struct tagTHREADINFO *v30; // rax
  void **v31; // r9
  unsigned int v32; // r8d
  CHAR *v33; // rdx
  size_t v34; // r8
  int v35; // eax
  unsigned int v36; // eax
  PVOID *v37; // rdx
  WCHAR *p_Destination; // rdx
  void **v39; // r9
  int v40; // r8d
  struct _CAPTUREBUF *v41; // rcx
  size_t v42; // r8
  int v43; // eax
  unsigned int v44; // r8d
  __int64 v45; // [rsp+30h] [rbp-4A8h] BYREF
  int *v46; // [rsp+38h] [rbp-4A0h]
  char v47; // [rsp+40h] [rbp-498h]
  __int64 Destination; // [rsp+48h] [rbp-490h] BYREF
  int v49; // [rsp+50h] [rbp-488h] BYREF
  WCHAR v50; // [rsp+54h] [rbp-484h]
  volatile void *Source; // [rsp+80h] [rbp-458h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-450h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-448h] BYREF
  __int128 v54; // [rsp+A0h] [rbp-438h] BYREF
  void (*v55)(void *); // [rsp+B0h] [rbp-428h]
  __int64 v56; // [rsp+C0h] [rbp-418h]
  _QWORD *v57; // [rsp+C8h] [rbp-410h]
  __int128 v58; // [rsp+E0h] [rbp-3F8h]
  __int64 v59; // [rsp+F0h] [rbp-3E8h]
  _OWORD v60[2]; // [rsp+F8h] [rbp-3E0h] BYREF
  __int128 v61; // [rsp+118h] [rbp-3C0h]
  __int128 v62; // [rsp+128h] [rbp-3B0h]
  __int128 v63; // [rsp+138h] [rbp-3A0h]
  __int64 v64; // [rsp+148h] [rbp-390h]
  __int64 v65; // [rsp+158h] [rbp-380h]
  _OWORD v66[5]; // [rsp+190h] [rbp-348h] BYREF
  __int64 v67; // [rsp+1E0h] [rbp-2F8h]
  int v68; // [rsp+1F0h] [rbp-2E8h] BYREF
  char v69[172]; // [rsp+1F4h] [rbp-2E4h] BYREF
  unsigned __int8 v70[512]; // [rsp+2A0h] [rbp-238h] BYREF

  BugCheckParameter3[0] = a4;
  v57 = a3;
  v56 = a2;
  LODWORD(Destination) = a1;
  LODWORD(v6) = 0;
  LODWORD(v7) = 0;
  v8 = 0;
  memset_0(v66, 0, 0x58uLL);
  ThreadDesktopWindow = (__int64 *)GetThreadDesktopWindow(0LL, v9);
  memset_0(&v68, 0, 0xA8uLL);
  v11 = (unsigned __int8 *)&v68;
  Source = 0LL;
  v49 = 0;
  v58 = 0LL;
  v59 = 0LL;
  v12 = PtiCurrent();
  RegionSize = (ULONG_PTR)v12;
  if ( ThreadDesktopWindow )
  {
    v45 = ThreadDesktopWindow[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v45 = 0LL;
  }
  v13 = *a3;
  v14 = *(_QWORD *)(v13 + 56);
  if ( v14 && (*(_DWORD *)(v13 + 84) >> 31 != a5 || v14 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v36 = *(_DWORD *)(v13 + 80);
    v6 = v36 + 2;
    if ( (unsigned int)v6 < v36 )
    {
      goto LABEL_11;
    }
    if ( *(int *)(v13 + 84) < 0 && !a5 )
    {
      v6 *= 2LL;
      if ( v6 > 0xFFFFFFFF )
      {
        goto LABEL_11;
      }
    }
    v8 = 1;
  }
  v15 = *(_QWORD *)(v13 + 64);
  if ( (v15 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (*(_DWORD *)(v13 + 100) >> 31 != a5 || v15 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v16 = *(_DWORD *)(v13 + 96);
    v7 = v16 + 2;
    if ( (unsigned int)v7 < v16 )
    {
      goto LABEL_11;
    }
    if ( *(int *)(v13 + 100) < 0 && !a5 )
    {
      v7 *= 2LL;
      if ( v7 > 0xFFFFFFFF )
      {
        goto LABEL_11;
      }
    }
    ++v8;
  }
  if ( (int)v7 + (int)v6 < (unsigned int)v6 )
  {
LABEL_11:
    v17 = 0LL;
    goto LABEL_12;
  }
  if ( v8 )
  {
    v11 = AllocCallbackMessage(168, v8, (unsigned int)(v7 + v6), v70, 1, 0x200uLL);
    v46 = (int *)v11;
    if ( !v11 )
    {
      return 0LL;
    }
  }
  else
  {
    v11 = (unsigned __int8 *)&v68;
    v46 = &v68;
    memset_0(v69, 0, 0xA4uLL);
    v68 = 168;
  }
  PtiCurrent();
  v54 = 0LL;
  v55 = 0LL;
  if ( v11 != (unsigned __int8 *)&v68 && v11 != v70 )
  {
    v30 = PtiCurrent();
    *(_QWORD *)&v54 = *((_QWORD *)v30 + 48);
    *((_QWORD *)v30 + 48) = &v54;
    *((_QWORD *)&v54 + 1) = v11;
    v55 = Win32FreePool;
  }
  *((_QWORD *)v11 + 5) = v45;
  *((_DWORD *)v11 + 12) = Destination;
  *((_QWORD *)v11 + 7) = v56;
  v19 = v57;
  *(_DWORD *)(*v57 + 52LL) = 0;
  *(_DWORD *)(*v19 + 76LL) = 0;
  v20 = (_OWORD *)*v19;
  *((_OWORD *)v11 + 4) = *(_OWORD *)*v19;
  *((_OWORD *)v11 + 5) = v20[1];
  *((_OWORD *)v11 + 6) = v20[2];
  *((_OWORD *)v11 + 7) = v20[3];
  *((_OWORD *)v11 + 8) = v20[4];
  if ( (_DWORD)v6 )
  {
    if ( *(int *)(v13 + 84) >= 0 )
    {
      p_Destination = *(WCHAR **)(v13 + 56);
      v50 = *p_Destination;
      v39 = (void **)(v11 + 120);
      v41 = (struct _CAPTUREBUF *)v11;
      if ( v50 == 0xFFFF )
      {
        if ( a5 )
        {
          p_Destination = (WCHAR *)((char *)p_Destination + 1);
          v42 = 3LL;
        }
        else
        {
          v42 = 4LL;
        }
      }
      else
      {
        v44 = *(_DWORD *)(v13 + 80);
        p_Destination = *(WCHAR **)(v13 + 88);
        if ( a5 )
        {
          v43 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, p_Destination, (PCWCH)((v44 >> 1) + 1), v39, 0);
LABEL_69:
          if ( v43 < 0 )
          {
            goto LABEL_11;
          }
          goto LABEL_18;
        }
        v42 = v44 + 2;
      }
    }
    else
    {
      p_Destination = *(WCHAR **)(v13 + 56);
      v47 = *(_BYTE *)p_Destination;
      if ( v47 == -1 )
      {
        if ( a5 )
        {
          v42 = 3LL;
        }
        else
        {
          LODWORD(Destination) = 0;
          LODWORD(Destination) = ((unsigned __int16)(*(_DWORD *)p_Destination >> 8) << 16) | 0xFFFF;
          v42 = 4LL;
          p_Destination = (WCHAR *)&Destination;
        }
        v39 = (void **)(v11 + 120);
        v41 = (struct _CAPTUREBUF *)v11;
      }
      else
      {
        v39 = (void **)(v11 + 120);
        v40 = *(_DWORD *)(v13 + 80);
        p_Destination = *(WCHAR **)(v13 + 88);
        v41 = (struct _CAPTUREBUF *)v11;
        if ( !a5 )
        {
          if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, (CHAR *)p_Destination, 2 * v40 + 2, v39) < 0 )
          {
            goto LABEL_11;
          }
          goto LABEL_18;
        }
        v42 = (unsigned int)(v40 + 1);
      }
    }
    v43 = CaptureCallbackData(v41, (char *)p_Destination, v42, v39);
    goto LABEL_69;
  }
LABEL_18:
  if ( !(_DWORD)v7 )
  {
    goto LABEL_19;
  }
  v31 = (void **)(v11 + 128);
  v32 = *(_DWORD *)(v13 + 96);
  v33 = *(CHAR **)(v13 + 104);
  if ( *(int *)(v13 + 100) < 0 )
  {
    if ( a5 )
    {
      v34 = v32 + 1;
      goto LABEL_38;
    }
    v35 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v33, 2 * v32 + 2, v31);
  }
  else
  {
    if ( !a5 )
    {
      v34 = v32 + 2;
LABEL_38:
      v35 = CaptureCallbackData((struct _CAPTUREBUF *)v11, v33, v34, v31);
      goto LABEL_39;
    }
    v35 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v33, (PCWCH)((v32 >> 1) + 1), v31, 0);
  }
LABEL_39:
  if ( v35 < 0 )
  {
    goto LABEL_11;
  }
LABEL_19:
  *((_QWORD *)v11 + 18) = v19[1];
  *((_QWORD *)v11 + 19) = BugCheckParameter3[0];
  *((_DWORD *)v11 + 40) = a5;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)ThreadDesktopWindow);
  v21 = RegionSize;
  v22 = *(_QWORD *)(RegionSize + 528);
  v58 = *(_OWORD *)(v22 + 64);
  v59 = *(_QWORD *)(v22 + 80);
  *(_QWORD *)(*(_QWORD *)(RegionSize + 528) + 72LL) = v45;
  if ( ThreadDesktopWindow )
  {
    v23 = *ThreadDesktopWindow;
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v21 + 528) + 64LL) = v23;
  if ( ThreadDesktopWindow )
  {
    v24 = *(_QWORD *)(ThreadDesktopWindow[5] + 224);
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v21 + 528) + 80LL) = v24;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v45);
  EtwTraceBeginCallback(42LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v25 = KeUserModeCallback(42LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v49);
  EtwTraceEndCallback(42LL);
  if ( (_DWORD)v45 )
  {
    if ( (_DWORD)v45 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(v45));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(v45));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v26);
  v27 = *(_QWORD *)(v21 + 528);
  *(_OWORD *)(v27 + 64) = v58;
  *(_QWORD *)(v27 + 80) = v59;
  if ( v25 < 0 )
  {
    goto LABEL_11;
  }
  if ( v49 != 24 )
  {
    goto LABEL_11;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v17 = Destination;
  v65 = Destination;
  v28 = *((_QWORD *)PtiCurrent() + 70);
  if ( v28 )
  {
    if ( (*(_DWORD *)(v28 + 84) & 1) != 0 && *(_OWORD **)(v28 + 96) == v66 )
    {
      goto LABEL_11;
    }
  }
  v29 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v60, 0, 0x58uLL);
  RtlCopyFromUser(v60, v29, 0x58uLL);
  v66[0] = v60[0];
  v66[1] = v60[1];
  v66[2] = v61;
  v66[3] = v62;
  v66[4] = v63;
  v67 = v64;
  v19[1] = v64;
  *(_OWORD *)(*v19 + 32LL) = v61;
LABEL_12:
  if ( v11 != (unsigned __int8 *)&v68 && v11 != v70 )
  {
    v37 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v37, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v54, (__int64)v37);
  }
  return v17;
}
