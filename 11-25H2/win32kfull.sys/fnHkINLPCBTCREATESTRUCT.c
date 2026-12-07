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
  __int64 v21; // rdx
  ULONG_PTR v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  volatile void *v30; // rbx
  struct tagTHREADINFO *v31; // rax
  void **v32; // r9
  unsigned int v33; // r8d
  CHAR *v34; // rdx
  size_t v35; // r8
  int v36; // eax
  unsigned int v37; // eax
  PVOID *v38; // rdx
  WCHAR *p_Destination; // rdx
  void **v40; // r9
  int v41; // r8d
  struct _CAPTUREBUF *v42; // rcx
  size_t v43; // r8
  int v44; // eax
  unsigned int v45; // r8d
  __int64 v46; // [rsp+30h] [rbp-4A8h] BYREF
  int *v47; // [rsp+38h] [rbp-4A0h]
  char v48; // [rsp+40h] [rbp-498h]
  __int64 Destination; // [rsp+48h] [rbp-490h] BYREF
  int v50; // [rsp+50h] [rbp-488h] BYREF
  WCHAR v51; // [rsp+54h] [rbp-484h]
  volatile void *Source; // [rsp+80h] [rbp-458h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-450h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-448h] BYREF
  __int128 v55; // [rsp+A0h] [rbp-438h] BYREF
  void (*v56)(void *); // [rsp+B0h] [rbp-428h]
  __int64 v57; // [rsp+C0h] [rbp-418h]
  _QWORD *v58; // [rsp+C8h] [rbp-410h]
  __int128 v59; // [rsp+E0h] [rbp-3F8h]
  __int64 v60; // [rsp+F0h] [rbp-3E8h]
  _OWORD v61[2]; // [rsp+F8h] [rbp-3E0h] BYREF
  __int128 v62; // [rsp+118h] [rbp-3C0h]
  __int128 v63; // [rsp+128h] [rbp-3B0h]
  __int128 v64; // [rsp+138h] [rbp-3A0h]
  __int64 v65; // [rsp+148h] [rbp-390h]
  __int64 v66; // [rsp+158h] [rbp-380h]
  _OWORD v67[5]; // [rsp+190h] [rbp-348h] BYREF
  __int64 v68; // [rsp+1E0h] [rbp-2F8h]
  int v69; // [rsp+1F0h] [rbp-2E8h] BYREF
  char v70[172]; // [rsp+1F4h] [rbp-2E4h] BYREF
  unsigned __int8 v71[512]; // [rsp+2A0h] [rbp-238h] BYREF

  BugCheckParameter3[0] = a4;
  v58 = a3;
  v57 = a2;
  LODWORD(Destination) = a1;
  LODWORD(v6) = 0;
  LODWORD(v7) = 0;
  v8 = 0;
  memset_0(v67, 0, 0x58uLL);
  ThreadDesktopWindow = (__int64 *)GetThreadDesktopWindow(0LL, v9);
  memset_0(&v69, 0, 0xA8uLL);
  v11 = (unsigned __int8 *)&v69;
  Source = 0LL;
  v50 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v12 = PtiCurrent();
  RegionSize = (ULONG_PTR)v12;
  if ( ThreadDesktopWindow )
  {
    v46 = ThreadDesktopWindow[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v46 = 0LL;
  }
  v13 = *a3;
  v14 = *(_QWORD *)(v13 + 56);
  if ( v14 && (*(_DWORD *)(v13 + 84) >> 31 != a5 || v14 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v37 = *(_DWORD *)(v13 + 80);
    v6 = v37 + 2;
    if ( (unsigned int)v6 < v37 )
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
    v11 = AllocCallbackMessage(168, v8, (unsigned int)(v7 + v6), v71, 1, 0x200uLL);
    v47 = (int *)v11;
    if ( !v11 )
    {
      return 0LL;
    }
  }
  else
  {
    v11 = (unsigned __int8 *)&v69;
    v47 = &v69;
    memset_0(v70, 0, 0xA4uLL);
    v69 = 168;
  }
  PtiCurrent();
  v55 = 0LL;
  v56 = 0LL;
  if ( v11 != (unsigned __int8 *)&v69 && v11 != v71 )
  {
    v31 = PtiCurrent();
    *(_QWORD *)&v55 = *((_QWORD *)v31 + 48);
    *((_QWORD *)v31 + 48) = &v55;
    *((_QWORD *)&v55 + 1) = v11;
    v56 = Win32FreePool;
  }
  *((_QWORD *)v11 + 5) = v46;
  *((_DWORD *)v11 + 12) = Destination;
  *((_QWORD *)v11 + 7) = v57;
  v19 = v58;
  *(_DWORD *)(*v58 + 52LL) = 0;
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
      v51 = *p_Destination;
      v40 = (void **)(v11 + 120);
      v42 = (struct _CAPTUREBUF *)v11;
      if ( v51 == 0xFFFF )
      {
        if ( a5 )
        {
          p_Destination = (WCHAR *)((char *)p_Destination + 1);
          v43 = 3LL;
        }
        else
        {
          v43 = 4LL;
        }
      }
      else
      {
        v45 = *(_DWORD *)(v13 + 80);
        p_Destination = *(WCHAR **)(v13 + 88);
        if ( a5 )
        {
          v44 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, p_Destination, (PCWCH)((v45 >> 1) + 1), v40, 0);
LABEL_69:
          if ( v44 < 0 )
          {
            goto LABEL_11;
          }
          goto LABEL_18;
        }
        v43 = v45 + 2;
      }
    }
    else
    {
      p_Destination = *(WCHAR **)(v13 + 56);
      v48 = *(_BYTE *)p_Destination;
      if ( v48 == -1 )
      {
        if ( a5 )
        {
          v43 = 3LL;
        }
        else
        {
          LODWORD(Destination) = 0;
          LODWORD(Destination) = ((unsigned __int16)(*(_DWORD *)p_Destination >> 8) << 16) | 0xFFFF;
          v43 = 4LL;
          p_Destination = (WCHAR *)&Destination;
        }
        v40 = (void **)(v11 + 120);
        v42 = (struct _CAPTUREBUF *)v11;
      }
      else
      {
        v40 = (void **)(v11 + 120);
        v41 = *(_DWORD *)(v13 + 80);
        p_Destination = *(WCHAR **)(v13 + 88);
        v42 = (struct _CAPTUREBUF *)v11;
        if ( !a5 )
        {
          if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, (CHAR *)p_Destination, 2 * v41 + 2, v40) < 0 )
          {
            goto LABEL_11;
          }
          goto LABEL_18;
        }
        v43 = (unsigned int)(v41 + 1);
      }
    }
    v44 = CaptureCallbackData(v42, (char *)p_Destination, v43, v40);
    goto LABEL_69;
  }
LABEL_18:
  if ( !(_DWORD)v7 )
  {
    goto LABEL_19;
  }
  v32 = (void **)(v11 + 128);
  v33 = *(_DWORD *)(v13 + 96);
  v34 = *(CHAR **)(v13 + 104);
  if ( *(int *)(v13 + 100) < 0 )
  {
    if ( a5 )
    {
      v35 = v33 + 1;
      goto LABEL_38;
    }
    v36 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v34, 2 * v33 + 2, v32);
  }
  else
  {
    if ( !a5 )
    {
      v35 = v33 + 2;
LABEL_38:
      v36 = CaptureCallbackData((struct _CAPTUREBUF *)v11, v34, v35, v32);
      goto LABEL_39;
    }
    v36 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v34, (PCWCH)((v33 >> 1) + 1), v32, 0);
  }
LABEL_39:
  if ( v36 < 0 )
  {
    goto LABEL_11;
  }
LABEL_19:
  *((_QWORD *)v11 + 18) = v19[1];
  *((_QWORD *)v11 + 19) = BugCheckParameter3[0];
  *((_DWORD *)v11 + 40) = a5;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)ThreadDesktopWindow);
  v22 = RegionSize;
  v23 = *(_QWORD *)(RegionSize + 528);
  v59 = *(_OWORD *)(v23 + 64);
  v60 = *(_QWORD *)(v23 + 80);
  *(_QWORD *)(*(_QWORD *)(RegionSize + 528) + 72LL) = v46;
  if ( ThreadDesktopWindow )
  {
    v24 = *ThreadDesktopWindow;
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v22 + 528) + 64LL) = v24;
  if ( ThreadDesktopWindow )
  {
    v25 = *(_QWORD *)(ThreadDesktopWindow[5] + 224);
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v22 + 528) + 80LL) = v25;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v46, v21);
  EtwTraceBeginCallback(42LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v26 = KeUserModeCallback(42LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v50);
  EtwTraceEndCallback(42LL);
  if ( (_DWORD)v46 )
  {
    if ( (_DWORD)v46 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(v46));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(v46));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
  v28 = *(_QWORD *)(v22 + 528);
  *(_OWORD *)(v28 + 64) = v59;
  *(_QWORD *)(v28 + 80) = v60;
  if ( v26 < 0 )
  {
    goto LABEL_11;
  }
  if ( v50 != 24 )
  {
    goto LABEL_11;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v17 = Destination;
  v66 = Destination;
  v29 = *((_QWORD *)PtiCurrent() + 70);
  if ( v29 )
  {
    if ( (*(_DWORD *)(v29 + 84) & 1) != 0 && *(_OWORD **)(v29 + 96) == v67 )
    {
      goto LABEL_11;
    }
  }
  v30 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v61, 0, 0x58uLL);
  RtlCopyFromUser(v61, v30, 0x58uLL);
  v67[0] = v61[0];
  v67[1] = v61[1];
  v67[2] = v62;
  v67[3] = v63;
  v67[4] = v64;
  v68 = v65;
  v19[1] = v65;
  *(_OWORD *)(*v19 + 32LL) = v62;
LABEL_12:
  if ( v11 != (unsigned __int8 *)&v69 && v11 != v71 )
  {
    v38 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v38, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v55, (__int64)v38);
  }
  return v17;
}
