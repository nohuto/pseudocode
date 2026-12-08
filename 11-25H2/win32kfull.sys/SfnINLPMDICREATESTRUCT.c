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
  struct tagTHREADINFO *v13; // rax
  unsigned __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v18; // rax
  ULONG_PTR v19; // r13
  void **v20; // r9
  unsigned int v21; // r8d
  CHAR *v22; // rdx
  int v23; // eax
  size_t v24; // r8
  void **v25; // r9
  unsigned int v26; // r8d
  CHAR *v27; // rdx
  int v28; // eax
  size_t v29; // r8
  __int64 *v30; // rsi
  struct tagTHREADINFO *v31; // r14
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // esi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rsi
  PVOID *v39; // rdx
  int v40; // [rsp+30h] [rbp-378h] BYREF
  __int64 *Destination; // [rsp+38h] [rbp-370h] BYREF
  int *v42; // [rsp+40h] [rbp-368h]
  int v43; // [rsp+48h] [rbp-360h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-348h] BYREF
  struct tagTHREADINFO *v45; // [rsp+68h] [rbp-340h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+80h] [rbp-328h] BYREF
  __int128 v48; // [rsp+88h] [rbp-320h] BYREF
  void (*v49)(void *); // [rsp+98h] [rbp-310h]
  __int128 v50; // [rsp+A8h] [rbp-300h]
  __int64 v51; // [rsp+B8h] [rbp-2F0h]
  __int64 v52; // [rsp+C0h] [rbp-2E8h]
  int v53; // [rsp+E0h] [rbp-2C8h] BYREF
  char v54[140]; // [rsp+E4h] [rbp-2C4h] BYREF
  unsigned __int8 v55[512]; // [rsp+170h] [rbp-238h] BYREF

  RegionSize = a3;
  v43 = a2;
  Destination = (__int64 *)a1;
  LODWORD(v8) = 0;
  LODWORD(v9) = 0;
  v10 = 0;
  v11 = a7 & 1;
  memset_0(&v53, 0, 0x90uLL);
  v12 = &v53;
  Source = 0LL;
  v40 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v13 = PtiCurrent();
  v45 = v13;
  if ( Destination )
  {
    BugCheckParameter3[0] = Destination[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    BugCheckParameter3[0] = 0LL;
  }
  v14 = *(_QWORD *)(a4 + 8);
  if ( v14 && (v14 >= (unsigned __int64)MmSystemRangeStart || *(_DWORD *)(a4 + 60) >> 31 != v11) )
  {
    v15 = *(_DWORD *)(a4 + 56);
    v8 = v15 + 2;
    if ( (unsigned int)v8 < v15 )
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
    v16 = *(_DWORD *)(a4 + 72);
    v9 = v16 + 2;
    if ( (unsigned int)v9 < v16 )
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
      result = AllocCallbackMessage(144, v10, (unsigned int)(v9 + v8), v55, 1, 0x200uLL);
      v12 = (int *)result;
      v42 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v12 = &v53;
      v42 = &v53;
      memset_0(v54, 0, sizeof(v54));
      v53 = 144;
    }
    PtiCurrent();
    v48 = 0LL;
    v49 = 0LL;
    if ( v12 != &v53 && v12 != (int *)v55 )
    {
      v18 = PtiCurrent();
      *(_QWORD *)&v48 = *((_QWORD *)v18 + 48);
      *((_QWORD *)v18 + 48) = &v48;
      *((_QWORD *)&v48 + 1) = v12;
      v49 = Win32FreePool;
    }
    v19 = BugCheckParameter3[0];
    *((_QWORD *)v12 + 5) = BugCheckParameter3[0];
    v12[12] = v43;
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
    v20 = (void **)(v12 + 18);
    v21 = *(_DWORD *)(a4 + 56);
    v22 = *(CHAR **)(a4 + 64);
    if ( *(int *)(a4 + 60) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v23 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v22, 2 * v21 + 2, v20);
LABEL_37:
        if ( v23 < 0 )
        {
          goto LABEL_57;
        }
LABEL_38:
        if ( !(_DWORD)v9 )
        {
LABEL_48:
          *((_QWORD *)v12 + 15) = a5;
          *((_QWORD *)v12 + 16) = a6;
          v30 = Destination;
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)Destination);
          v31 = v45;
          v32 = *((_QWORD *)v45 + 66);
          v50 = *(_OWORD *)(v32 + 64);
          v51 = *(_QWORD *)(v32 + 80);
          *(_QWORD *)(*((_QWORD *)v45 + 66) + 72LL) = v19;
          if ( v30 )
          {
            v33 = *v30;
          }
          else
          {
            v33 = 0LL;
          }
          *(_QWORD *)(*((_QWORD *)v31 + 66) + 64LL) = v33;
          if ( v30 )
          {
            v34 = *(_QWORD *)(v30[5] + 224);
          }
          else
          {
            v34 = 0LL;
          }
          *(_QWORD *)(*((_QWORD *)v31 + 66) + 80LL) = v34;
          LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v45);
          EtwTraceBeginCallback(15LL);
          *((_QWORD *)v12 + 2) = 0LL;
          v35 = KeUserModeCallback(15LL, (__int64)v12, (unsigned int)*v12, (__int64)&Source, (__int64)&v40);
          EtwTraceEndCallback(15LL);
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v45);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v36);
          v37 = *((_QWORD *)v31 + 66);
          *(_OWORD *)(v37 + 64) = v50;
          *(_QWORD *)(v37 + 80) = v51;
          if ( v35 >= 0 && v40 == 24 )
          {
            Destination = 0LL;
            RtlCopyFromUser(&Destination, Source, 8uLL);
            v38 = (__int64)Destination;
            v52 = (__int64)Destination;
            goto LABEL_58;
          }
          goto LABEL_57;
        }
        v25 = (void **)(v12 + 16);
        v26 = *(_DWORD *)(a4 + 72);
        v27 = *(CHAR **)(a4 + 80);
        if ( *(int *)(a4 + 76) < 0 )
        {
          if ( (a7 & 1) == 0 )
          {
            v28 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v27, 2 * v26 + 2, v25);
LABEL_47:
            if ( v28 < 0 )
            {
              goto LABEL_57;
            }
            goto LABEL_48;
          }
          v29 = v26 + 1;
        }
        else
        {
          if ( (a7 & 1) != 0 )
          {
            v28 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v27, (PCWCH)((v26 >> 1) + 1), v25, 0);
            goto LABEL_47;
          }
          v29 = v26 + 2;
        }
        v28 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v27, v29, v25);
        goto LABEL_47;
      }
      v24 = v21 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v23 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v22, (PCWCH)((v21 >> 1) + 1), v20, 0);
        goto LABEL_37;
      }
      v24 = v21 + 2;
    }
    v23 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v22, v24, v20);
    goto LABEL_37;
  }
LABEL_57:
  v38 = 0LL;
LABEL_58:
  if ( v12 != &v53 && v12 != (int *)v55 )
  {
    v39 = (PVOID *)(v12 + 8);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v39, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v48, (__int64)v39);
  }
  return (unsigned __int8 *)v38;
}
