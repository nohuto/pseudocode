/*
 * XREFs of SfnINLPMDICREATESTRUCT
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

unsigned __int8 *__fastcall SfnINLPMDICREATESTRUCT(
        __int64 a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r12
  unsigned int v10; // r13d
  int v11; // r15d
  int *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned __int8 *result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct tagTHREADINFO *v24; // rax
  ULONG_PTR v25; // r13
  void **v26; // r9
  unsigned int v27; // r8d
  CHAR *v28; // rdx
  int v29; // eax
  size_t v30; // r8
  void **v31; // r9
  unsigned int v32; // r8d
  CHAR *v33; // rdx
  int v34; // eax
  size_t v35; // r8
  __int64 *v36; // rsi
  __int64 v37; // rdx
  struct tagTHREADINFO *v38; // r14
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // esi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rsi
  PVOID *v46; // rdx
  int v47; // [rsp+30h] [rbp-378h] BYREF
  __int64 *Destination; // [rsp+38h] [rbp-370h] BYREF
  int *v49; // [rsp+40h] [rbp-368h]
  int v50; // [rsp+48h] [rbp-360h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-348h] BYREF
  struct tagTHREADINFO *v52; // [rsp+68h] [rbp-340h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-328h] BYREF
  __int128 v55; // [rsp+88h] [rbp-320h] BYREF
  void (*v56)(void *); // [rsp+98h] [rbp-310h]
  __int128 v57; // [rsp+A8h] [rbp-300h]
  __int64 v58; // [rsp+B8h] [rbp-2F0h]
  __int64 v59; // [rsp+C0h] [rbp-2E8h]
  int v60; // [rsp+E0h] [rbp-2C8h] BYREF
  char v61[140]; // [rsp+E4h] [rbp-2C4h] BYREF
  unsigned __int8 v62[512]; // [rsp+170h] [rbp-238h] BYREF

  RegionSize = a3;
  v50 = a2;
  Destination = (__int64 *)a1;
  LODWORD(v8) = 0;
  LODWORD(v9) = 0;
  v10 = 0;
  v11 = a7 & 1;
  memset_0(&v60, 0, 0x90uLL);
  v12 = &v60;
  Source = 0LL;
  v47 = 0;
  v57 = 0LL;
  v58 = 0LL;
  v15 = PtiCurrent(v14, v13);
  v52 = v15;
  if ( Destination )
  {
    BugCheckParameter3[0] = Destination[5] - *((_QWORD *)v15 + 65);
  }
  else
  {
    BugCheckParameter3[0] = 0LL;
  }
  v16 = *(_QWORD *)(a4 + 8);
  if ( v16 && (v16 >= (unsigned __int64)MmSystemRangeStart || *(_DWORD *)(a4 + 60) >> 31 != v11) )
  {
    v17 = *(_DWORD *)(a4 + 56);
    v8 = v17 + 2;
    if ( (unsigned int)v8 < v17 )
    {
      goto LABEL_57;
    }
    if ( *(int *)(a4 + 60) < 0 && (a7 & 1) == 0 )
    {
      v8 *= 2LL;
      if ( v8 > 0xFFFFFFFF )
      {
        goto LABEL_57;
      }
    }
    v10 = 1;
  }
  if ( (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (*(_QWORD *)a4 >= (unsigned __int64)MmSystemRangeStart || *(_DWORD *)(a4 + 76) >> 31 != v11) )
  {
    v18 = *(_DWORD *)(a4 + 72);
    v9 = v18 + 2;
    if ( (unsigned int)v9 < v18 )
    {
      goto LABEL_57;
    }
    if ( *(int *)(a4 + 76) < 0 && (a7 & 1) == 0 )
    {
      v9 *= 2LL;
      if ( v9 > 0xFFFFFFFF )
      {
        goto LABEL_57;
      }
    }
    ++v10;
  }
  if ( (int)v9 + (int)v8 >= (unsigned int)v8 )
  {
    if ( v10 )
    {
      result = AllocCallbackMessage(144, v10, (unsigned int)(v9 + v8), v62, 1, 0x200uLL);
      v12 = (int *)result;
      v49 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v12 = &v60;
      v49 = &v60;
      memset_0(v61, 0, sizeof(v61));
      v60 = 144;
    }
    PtiCurrent(v21, v20);
    v55 = 0LL;
    v56 = 0LL;
    if ( v12 != &v60 && v12 != (int *)v62 )
    {
      v24 = PtiCurrent(v23, v22);
      *(_QWORD *)&v55 = *((_QWORD *)v24 + 48);
      *((_QWORD *)v24 + 48) = &v55;
      *((_QWORD *)&v55 + 1) = v12;
      v56 = Win32FreePool;
    }
    v25 = BugCheckParameter3[0];
    *((_QWORD *)v12 + 5) = BugCheckParameter3[0];
    v12[12] = v50;
    *((_QWORD *)v12 + 7) = RegionSize;
    *(_DWORD *)(a4 + 44) = 0;
    *((_OWORD *)v12 + 4) = *(_OWORD *)a4;
    *((_OWORD *)v12 + 5) = *(_OWORD *)(a4 + 16);
    *((_OWORD *)v12 + 6) = *(_OWORD *)(a4 + 32);
    *((_QWORD *)v12 + 14) = *(_QWORD *)(a4 + 48);
    if ( !(_DWORD)v8 )
    {
      goto LABEL_38;
    }
    v26 = (void **)(v12 + 18);
    v27 = *(_DWORD *)(a4 + 56);
    v28 = *(CHAR **)(a4 + 64);
    if ( *(int *)(a4 + 60) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v29 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v28, 2 * v27 + 2, v26);
LABEL_37:
        if ( v29 < 0 )
        {
          goto LABEL_57;
        }
LABEL_38:
        if ( !(_DWORD)v9 )
        {
LABEL_48:
          *((_QWORD *)v12 + 15) = a5;
          *((_QWORD *)v12 + 16) = a6;
          v36 = Destination;
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)Destination);
          v38 = v52;
          v39 = *((_QWORD *)v52 + 66);
          v57 = *(_OWORD *)(v39 + 64);
          v58 = *(_QWORD *)(v39 + 80);
          *(_QWORD *)(*((_QWORD *)v52 + 66) + 72LL) = v25;
          if ( v36 )
          {
            v40 = *v36;
          }
          else
          {
            v40 = 0LL;
          }
          *(_QWORD *)(*((_QWORD *)v38 + 66) + 64LL) = v40;
          if ( v36 )
          {
            v41 = *(_QWORD *)(v36[5] + 224);
          }
          else
          {
            v41 = 0LL;
          }
          *(_QWORD *)(*((_QWORD *)v38 + 66) + 80LL) = v41;
          LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v52, v37);
          EtwTraceBeginCallback(15LL);
          *((_QWORD *)v12 + 2) = 0LL;
          v42 = KeUserModeCallback(15LL, (__int64)v12, (unsigned int)*v12, (__int64)&Source, (__int64)&v47);
          EtwTraceEndCallback(15LL);
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v52);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v43);
          v44 = *((_QWORD *)v38 + 66);
          *(_OWORD *)(v44 + 64) = v57;
          *(_QWORD *)(v44 + 80) = v58;
          if ( v42 >= 0 && v47 == 24 )
          {
            Destination = 0LL;
            RtlCopyFromUser(&Destination, Source, 8uLL);
            v45 = (__int64)Destination;
            v59 = (__int64)Destination;
            goto LABEL_58;
          }
          goto LABEL_57;
        }
        v31 = (void **)(v12 + 16);
        v32 = *(_DWORD *)(a4 + 72);
        v33 = *(CHAR **)(a4 + 80);
        if ( *(int *)(a4 + 76) < 0 )
        {
          if ( (a7 & 1) == 0 )
          {
            v34 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v33, 2 * v32 + 2, v31);
LABEL_47:
            if ( v34 < 0 )
            {
              goto LABEL_57;
            }
            goto LABEL_48;
          }
          v35 = v32 + 1;
        }
        else
        {
          if ( (a7 & 1) != 0 )
          {
            v34 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v33, (PCWCH)((v32 >> 1) + 1), v31, 0);
            goto LABEL_47;
          }
          v35 = v32 + 2;
        }
        v34 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v33, v35, v31);
        goto LABEL_47;
      }
      v30 = v27 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v29 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v28, (PCWCH)((v27 >> 1) + 1), v26, 0);
        goto LABEL_37;
      }
      v30 = v27 + 2;
    }
    v29 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v28, v30, v26);
    goto LABEL_37;
  }
LABEL_57:
  v45 = 0LL;
LABEL_58:
  if ( v12 != &v60 && v12 != (int *)v62 )
  {
    v46 = (PVOID *)(v12 + 8);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v46, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v55, (__int64)v46);
  }
  return (unsigned __int8 *)v45;
}
