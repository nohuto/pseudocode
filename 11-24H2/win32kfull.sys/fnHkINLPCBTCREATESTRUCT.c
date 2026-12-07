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
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // r15
  _OWORD *v26; // rax
  __int64 v27; // rdx
  ULONG_PTR v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  volatile void *v38; // rbx
  struct tagTHREADINFO *v39; // rax
  void **v40; // r9
  unsigned int v41; // r8d
  CHAR *v42; // rdx
  size_t v43; // r8
  int v44; // eax
  unsigned int v45; // eax
  PVOID *v46; // rdx
  WCHAR *p_Destination; // rdx
  void **v48; // r9
  int v49; // r8d
  struct _CAPTUREBUF *v50; // rcx
  size_t v51; // r8
  int v52; // eax
  unsigned int v53; // r8d
  __int64 v54; // [rsp+30h] [rbp-4A8h] BYREF
  int *v55; // [rsp+38h] [rbp-4A0h]
  char v56; // [rsp+40h] [rbp-498h]
  __int64 Destination; // [rsp+48h] [rbp-490h] BYREF
  int v58; // [rsp+50h] [rbp-488h] BYREF
  WCHAR v59; // [rsp+54h] [rbp-484h]
  volatile void *Source; // [rsp+80h] [rbp-458h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-450h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-448h] BYREF
  __int128 v63; // [rsp+A0h] [rbp-438h] BYREF
  void (*v64)(void *); // [rsp+B0h] [rbp-428h]
  __int64 v65; // [rsp+C0h] [rbp-418h]
  _QWORD *v66; // [rsp+C8h] [rbp-410h]
  __int128 v67; // [rsp+E0h] [rbp-3F8h]
  __int64 v68; // [rsp+F0h] [rbp-3E8h]
  _OWORD v69[2]; // [rsp+F8h] [rbp-3E0h] BYREF
  __int128 v70; // [rsp+118h] [rbp-3C0h]
  __int128 v71; // [rsp+128h] [rbp-3B0h]
  __int128 v72; // [rsp+138h] [rbp-3A0h]
  __int64 v73; // [rsp+148h] [rbp-390h]
  __int64 v74; // [rsp+158h] [rbp-380h]
  _OWORD v75[5]; // [rsp+190h] [rbp-348h] BYREF
  __int64 v76; // [rsp+1E0h] [rbp-2F8h]
  int v77; // [rsp+1F0h] [rbp-2E8h] BYREF
  char v78[172]; // [rsp+1F4h] [rbp-2E4h] BYREF
  unsigned __int8 v79[512]; // [rsp+2A0h] [rbp-238h] BYREF

  BugCheckParameter3[0] = a4;
  v66 = a3;
  v65 = a2;
  LODWORD(Destination) = a1;
  LODWORD(v6) = 0;
  LODWORD(v7) = 0;
  v8 = 0;
  memset_0(v75, 0, 0x58uLL);
  ThreadDesktopWindow = (__int64 *)GetThreadDesktopWindow(0LL, v9);
  memset_0(&v77, 0, 0xA8uLL);
  v11 = (unsigned __int8 *)&v77;
  Source = 0LL;
  v58 = 0;
  v67 = 0LL;
  v68 = 0LL;
  v14 = PtiCurrent(v13, v12);
  RegionSize = (ULONG_PTR)v14;
  if ( ThreadDesktopWindow )
  {
    v54 = ThreadDesktopWindow[5] - *((_QWORD *)v14 + 65);
  }
  else
  {
    v54 = 0LL;
  }
  v15 = *a3;
  v16 = *(_QWORD *)(v15 + 56);
  if ( v16 && (*(_DWORD *)(v15 + 84) >> 31 != a5 || v16 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v45 = *(_DWORD *)(v15 + 80);
    v6 = v45 + 2;
    if ( (unsigned int)v6 < v45 )
    {
      goto LABEL_11;
    }
    if ( *(int *)(v15 + 84) < 0 && !a5 )
    {
      v6 *= 2LL;
      if ( v6 > 0xFFFFFFFF )
      {
        goto LABEL_11;
      }
    }
    v8 = 1;
  }
  v17 = *(_QWORD *)(v15 + 64);
  if ( (v17 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (*(_DWORD *)(v15 + 100) >> 31 != a5 || v17 >= (unsigned __int64)MmSystemRangeStart) )
  {
    v18 = *(_DWORD *)(v15 + 96);
    v7 = v18 + 2;
    if ( (unsigned int)v7 < v18 )
    {
      goto LABEL_11;
    }
    if ( *(int *)(v15 + 100) < 0 && !a5 )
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
    v19 = 0LL;
    goto LABEL_12;
  }
  if ( v8 )
  {
    v11 = AllocCallbackMessage(168, v8, (unsigned int)(v7 + v6), v79, 1, 0x200uLL);
    v55 = (int *)v11;
    if ( !v11 )
    {
      return 0LL;
    }
  }
  else
  {
    v11 = (unsigned __int8 *)&v77;
    v55 = &v77;
    memset_0(v78, 0, 0xA4uLL);
    v77 = 168;
  }
  PtiCurrent(v22, v21);
  v63 = 0LL;
  v64 = 0LL;
  if ( v11 != (unsigned __int8 *)&v77 && v11 != v79 )
  {
    v39 = PtiCurrent(v24, v23);
    *(_QWORD *)&v63 = *((_QWORD *)v39 + 48);
    *((_QWORD *)v39 + 48) = &v63;
    *((_QWORD *)&v63 + 1) = v11;
    v64 = Win32FreePool;
  }
  *((_QWORD *)v11 + 5) = v54;
  *((_DWORD *)v11 + 12) = Destination;
  *((_QWORD *)v11 + 7) = v65;
  v25 = v66;
  *(_DWORD *)(*v66 + 52LL) = 0;
  *(_DWORD *)(*v25 + 76LL) = 0;
  v26 = (_OWORD *)*v25;
  *((_OWORD *)v11 + 4) = *(_OWORD *)*v25;
  *((_OWORD *)v11 + 5) = v26[1];
  *((_OWORD *)v11 + 6) = v26[2];
  *((_OWORD *)v11 + 7) = v26[3];
  *((_OWORD *)v11 + 8) = v26[4];
  if ( (_DWORD)v6 )
  {
    if ( *(int *)(v15 + 84) >= 0 )
    {
      p_Destination = *(WCHAR **)(v15 + 56);
      v59 = *p_Destination;
      v48 = (void **)(v11 + 120);
      v50 = (struct _CAPTUREBUF *)v11;
      if ( v59 == 0xFFFF )
      {
        if ( a5 )
        {
          p_Destination = (WCHAR *)((char *)p_Destination + 1);
          v51 = 3LL;
        }
        else
        {
          v51 = 4LL;
        }
      }
      else
      {
        v53 = *(_DWORD *)(v15 + 80);
        p_Destination = *(WCHAR **)(v15 + 88);
        if ( a5 )
        {
          v52 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, p_Destination, (PCWCH)((v53 >> 1) + 1), v48, 0);
LABEL_69:
          if ( v52 < 0 )
          {
            goto LABEL_11;
          }
          goto LABEL_18;
        }
        v51 = v53 + 2;
      }
    }
    else
    {
      p_Destination = *(WCHAR **)(v15 + 56);
      v56 = *(_BYTE *)p_Destination;
      if ( v56 == -1 )
      {
        if ( a5 )
        {
          v51 = 3LL;
        }
        else
        {
          LODWORD(Destination) = 0;
          LODWORD(Destination) = ((unsigned __int16)(*(_DWORD *)p_Destination >> 8) << 16) | 0xFFFF;
          v51 = 4LL;
          p_Destination = (WCHAR *)&Destination;
        }
        v48 = (void **)(v11 + 120);
        v50 = (struct _CAPTUREBUF *)v11;
      }
      else
      {
        v48 = (void **)(v11 + 120);
        v49 = *(_DWORD *)(v15 + 80);
        p_Destination = *(WCHAR **)(v15 + 88);
        v50 = (struct _CAPTUREBUF *)v11;
        if ( !a5 )
        {
          if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, (CHAR *)p_Destination, 2 * v49 + 2, v48) < 0 )
          {
            goto LABEL_11;
          }
          goto LABEL_18;
        }
        v51 = (unsigned int)(v49 + 1);
      }
    }
    v52 = CaptureCallbackData(v50, (char *)p_Destination, v51, v48);
    goto LABEL_69;
  }
LABEL_18:
  if ( !(_DWORD)v7 )
  {
    goto LABEL_19;
  }
  v40 = (void **)(v11 + 128);
  v41 = *(_DWORD *)(v15 + 96);
  v42 = *(CHAR **)(v15 + 104);
  if ( *(int *)(v15 + 100) < 0 )
  {
    if ( a5 )
    {
      v43 = v41 + 1;
      goto LABEL_38;
    }
    v44 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v42, 2 * v41 + 2, v40);
  }
  else
  {
    if ( !a5 )
    {
      v43 = v41 + 2;
LABEL_38:
      v44 = CaptureCallbackData((struct _CAPTUREBUF *)v11, v42, v43, v40);
      goto LABEL_39;
    }
    v44 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v42, (PCWCH)((v41 >> 1) + 1), v40, 0);
  }
LABEL_39:
  if ( v44 < 0 )
  {
    goto LABEL_11;
  }
LABEL_19:
  *((_QWORD *)v11 + 18) = v25[1];
  *((_QWORD *)v11 + 19) = BugCheckParameter3[0];
  *((_DWORD *)v11 + 40) = a5;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)ThreadDesktopWindow);
  v28 = RegionSize;
  v29 = *(_QWORD *)(RegionSize + 528);
  v67 = *(_OWORD *)(v29 + 64);
  v68 = *(_QWORD *)(v29 + 80);
  *(_QWORD *)(*(_QWORD *)(RegionSize + 528) + 72LL) = v54;
  if ( ThreadDesktopWindow )
  {
    v30 = *ThreadDesktopWindow;
  }
  else
  {
    v30 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v28 + 528) + 64LL) = v30;
  if ( ThreadDesktopWindow )
  {
    v31 = *(_QWORD *)(ThreadDesktopWindow[5] + 224);
  }
  else
  {
    v31 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v28 + 528) + 80LL) = v31;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v54, v27);
  EtwTraceBeginCallback(42LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v32 = KeUserModeCallback(42LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v58);
  EtwTraceEndCallback(42LL);
  if ( (_DWORD)v54 )
  {
    if ( (_DWORD)v54 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(v54));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(v54));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v33);
  v34 = *(_QWORD *)(v28 + 528);
  *(_OWORD *)(v34 + 64) = v67;
  *(_QWORD *)(v34 + 80) = v68;
  if ( v32 < 0 )
  {
    goto LABEL_11;
  }
  if ( v58 != 24 )
  {
    goto LABEL_11;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v19 = Destination;
  v74 = Destination;
  v37 = *((_QWORD *)PtiCurrent(v36, v35) + 70);
  if ( v37 )
  {
    if ( (*(_DWORD *)(v37 + 84) & 1) != 0 && *(_OWORD **)(v37 + 96) == v75 )
    {
      goto LABEL_11;
    }
  }
  v38 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v69, 0, 0x58uLL);
  RtlCopyFromUser(v69, v38, 0x58uLL);
  v75[0] = v69[0];
  v75[1] = v69[1];
  v75[2] = v70;
  v75[3] = v71;
  v75[4] = v72;
  v76 = v73;
  v25[1] = v73;
  *(_OWORD *)(*v25 + 32LL) = v70;
LABEL_12:
  if ( v11 != (unsigned __int8 *)&v77 && v11 != v79 )
  {
    v46 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v46, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v63, (__int64)v46);
  }
  return v19;
}
