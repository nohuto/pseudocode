/*
 * XREFs of SfnIMECONTROL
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
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CopyLogFontAtoW@@YAXPEAUtagLOGFONTW@@PEAUtagLOGFONTA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?THREAD_CODEPAGE@@YAGXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 *     WCSToMBEx
 */

PCHAR __fastcall SfnIMECONTROL(
        ULONG_PTR a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 *v10; // r14
  struct tagTHREADINFO *v11; // rax
  ULONG_PTR v12; // r13
  __int64 v13; // rbx
  unsigned int v14; // esi
  unsigned int v15; // edx
  unsigned __int8 *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rax
  PCHAR v23; // r14
  unsigned __int64 v25; // rcx
  struct tagTHREADINFO *v26; // rax
  size_t v27; // r8
  char *v28; // rdx
  __int64 v29; // rax
  _DWORD *v30; // rbx
  _WORD *v31; // rax
  int v32; // r12d
  int v33; // r12d
  _WORD *v34; // r13
  char *v35; // r15
  unsigned __int8 *v36; // r14
  unsigned __int16 v37; // ax
  __int16 v38; // ax
  __int16 v39; // cx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // r14d
  __int64 v44; // rdx
  __int64 v45; // rcx
  struct tagLOGFONTA *v46; // rbx
  struct tagLOGFONTA *v47; // rdx
  void *v48; // rcx
  PVOID *v49; // rdx
  ULONG v50; // [rsp+28h] [rbp-440h]
  int v51; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int8 *v52; // [rsp+38h] [rbp-430h]
  __int64 v53; // [rsp+40h] [rbp-428h] BYREF
  int v54; // [rsp+48h] [rbp-420h] BYREF
  unsigned __int8 *Destination; // [rsp+50h] [rbp-418h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-410h] BYREF
  CHAR *v57; // [rsp+60h] [rbp-408h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp-3D8h] BYREF
  _DWORD *v59; // [rsp+98h] [rbp-3D0h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-3C8h]
  __int64 v61; // [rsp+B0h] [rbp-3B8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-3B0h] BYREF
  __int128 v63; // [rsp+C8h] [rbp-3A0h] BYREF
  void (*v64)(void *); // [rsp+D8h] [rbp-390h]
  PCHAR v65; // [rsp+F8h] [rbp-370h]
  __int128 v66; // [rsp+100h] [rbp-368h] BYREF
  volatile void *Address; // [rsp+110h] [rbp-358h]
  ULONG_PTR v68[9]; // [rsp+118h] [rbp-350h] BYREF
  __int128 v69; // [rsp+160h] [rbp-308h]
  volatile void *v70; // [rsp+170h] [rbp-2F8h]
  _DWORD v71[28]; // [rsp+180h] [rbp-2E8h] BYREF
  _OWORD v72[4]; // [rsp+1F0h] [rbp-278h] BYREF
  unsigned __int8 v73[512]; // [rsp+230h] [rbp-238h] BYREF

  v54 = a2;
  v10 = (__int64 *)a1;
  BugCheckParameter3[0] = a1;
  memset_0(v71, 0, 0x68uLL);
  Source = 0LL;
  v51 = 0;
  v60 = 0LL;
  v61 = 0LL;
  v11 = PtiCurrent();
  v12 = (ULONG_PTR)v11;
  RegionSize = (ULONG_PTR)v11;
  if ( v10 )
  {
    v13 = v10[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  v53 = v13;
  switch ( a3 )
  {
    case 7LL:
    case 8LL:
      v14 = 32;
LABEL_6:
      v15 = 1;
      break;
    case 9LL:
    case 10LL:
      goto LABEL_50;
    case 11LL:
    case 12LL:
      v14 = 28;
      goto LABEL_6;
    case 17LL:
LABEL_50:
      v15 = 1;
      v14 = 32 * ((a7 & 1) == 0) + 60;
      break;
    case 24LL:
      v15 = 1;
      v25 = (unsigned __int64)*a4 << 9;
      if ( v25 > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v14 = v25 + 4;
      if ( (int)v25 + 4 < (unsigned int)v25 )
      {
        return 0LL;
      }
      break;
    default:
      v15 = 0;
      v14 = 0;
      break;
  }
  if ( v15 )
  {
    v16 = AllocCallbackMessage(104, v15, v14, v73, 1, 0x200uLL);
    v52 = v16;
    if ( v16 )
    {
      goto LABEL_9;
    }
    return 0LL;
  }
  v16 = (unsigned __int8 *)v71;
  v52 = (unsigned __int8 *)v71;
  v71[0] = 104;
LABEL_9:
  PtiCurrent();
  v63 = 0LL;
  v64 = 0LL;
  if ( v16 != (unsigned __int8 *)v71 && v16 != v73 )
  {
    v26 = PtiCurrent();
    *(_QWORD *)&v63 = *((_QWORD *)v26 + 48);
    *((_QWORD *)v26 + 48) = &v63;
    *((_QWORD *)&v63 + 1) = v16;
    v64 = Win32FreePool;
  }
  *((_QWORD *)v16 + 5) = v13;
  *((_DWORD *)v16 + 12) = v54;
  *((_QWORD *)v16 + 7) = a3;
  *((_QWORD *)v16 + 8) = a4;
  *((_QWORD *)v16 + 9) = a5;
  *((_QWORD *)v16 + 10) = a6;
  if ( a3 != 7 )
  {
    if ( a3 == 8 )
    {
      goto LABEL_53;
    }
    if ( a3 != 9 )
    {
      if ( a3 == 10 )
      {
        goto LABEL_53;
      }
      if ( a3 != 11 )
      {
        if ( a3 == 12 )
        {
          goto LABEL_53;
        }
        if ( a3 != 17 )
        {
          if ( a3 != 24 )
          {
            goto LABEL_18;
          }
LABEL_53:
          switch ( a3 )
          {
            case 8LL:
              v27 = 32LL;
              break;
            case 12LL:
              v27 = 28LL;
              break;
            case 10LL:
              if ( (a7 & 1) != 0 )
              {
                memset(&v72[1], 0, 44);
                Destination = (unsigned __int8 *)&v72[1] + 12;
                v72[0] = *(_OWORD *)a4;
                *(_QWORD *)&v72[1] = *((_QWORD *)a4 + 2);
                DWORD2(v72[1]) = a4[6];
                WCSToMBEx(0, (WCHAR *)a4 + 14, -1, (PCHAR *)&Destination, 32, v50);
                v27 = 60LL;
                v28 = (char *)v72;
                goto LABEL_73;
              }
              v27 = 92LL;
              break;
            default:
              if ( (a7 & 1) != 0 )
              {
                Destination = (unsigned __int8 *)&v54;
                v29 = Win32AllocPoolZInit(v14, 1835627349LL);
                v30 = (_DWORD *)v29;
                v59 = (_DWORD *)v29;
                if ( v29 )
                {
                  v31 = (_WORD *)(v29 + 4);
                  v32 = *a4;
                  *v30 = *a4;
                  v33 = v32 << 8;
                  if ( v33 )
                  {
                    v34 = v31;
                    v35 = (char *)((char *)a4 - (char *)v31);
                    v36 = (unsigned __int8 *)&v54;
                    do
                    {
                      --v33;
                      v36[1] = 0;
                      v37 = THREAD_CODEPAGE();
                      WCSToMBEx(v37, (WCHAR *)((char *)v34 + (_QWORD)(v35 + 4)), 1, (PCHAR *)&Destination, 2, v50);
                      v36 = Destination;
                      v38 = Destination[1];
                      v39 = *Destination;
                      if ( (_BYTE)v38 )
                      {
                        v39 = v38 | (v39 << 8);
                      }
                      *v34++ = v39;
                    }
                    while ( v33 );
                    v16 = v52;
                    v10 = (__int64 *)BugCheckParameter3[0];
                    v12 = RegionSize;
                    v30 = v59;
                  }
                  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, (char *)v30, v14, (void **)v16 + 8) >= 0 )
                  {
                    Win32FreePool(v30);
                    goto LABEL_18;
                  }
                }
LABEL_41:
                v23 = 0LL;
                goto LABEL_30;
              }
              v27 = v14;
              break;
          }
          v28 = (char *)a4;
LABEL_73:
          if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, v28, v27, (void **)v16 + 8) >= 0 )
          {
LABEL_18:
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v10);
            v17 = *(_QWORD *)(v12 + 528);
            v60 = *(_OWORD *)(v17 + 64);
            v61 = *(_QWORD *)(v17 + 80);
            *(_QWORD *)(*(_QWORD *)(v12 + 528) + 72LL) = v53;
            if ( v10 )
            {
              v18 = *v10;
            }
            else
            {
              v18 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 528) + 64LL) = v18;
            if ( v10 )
            {
              v19 = *(_QWORD *)(v10[5] + 224);
            }
            else
            {
              v19 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 528) + 80LL) = v19;
            LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v53);
            EtwTraceBeginCallback(94LL);
            *((_QWORD *)v16 + 2) = 0LL;
            v20 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v51);
            EtwTraceEndCallback(94LL);
            if ( (_DWORD)v53 )
            {
              if ( (_DWORD)v53 == 1 )
              {
                EnterSharedCrit(0LL, HIDWORD(v53));
              }
              else
              {
                EnterCrit(0LL, HIDWORD(v53));
              }
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
            v22 = *(_QWORD *)(v12 + 528);
            *(_OWORD *)(v22 + 64) = v60;
            *(_QWORD *)(v22 + 80) = v61;
            if ( v20 >= 0 && v51 == 24 )
            {
              Destination = 0LL;
              RtlCopyFromUser(&Destination, Source, 8uLL);
              v23 = (PCHAR)Destination;
              v65 = (PCHAR)Destination;
              goto LABEL_30;
            }
            goto LABEL_41;
          }
          goto LABEL_41;
        }
      }
    }
  }
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v16, v14, (void **)v16 + 11) < 0 )
  {
    goto LABEL_41;
  }
  *((_DWORD *)v16 + 24) = v14;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v68, (__int64)v10);
  v40 = *(_QWORD *)(v12 + 528);
  v60 = *(_OWORD *)(v40 + 64);
  v61 = *(_QWORD *)(v40 + 80);
  *(_QWORD *)(*(_QWORD *)(v12 + 528) + 72LL) = v53;
  v41 = v10 ? *v10 : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 528) + 64LL) = v41;
  v42 = v10 ? *(_QWORD *)(v10[5] + 224) : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 528) + 80LL) = v42;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v59);
  EtwTraceBeginCallback(94LL);
  *((_QWORD *)v16 + 2) = 0LL;
  v43 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v51);
  EtwTraceEndCallback(94LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v59);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v68, v44);
  v45 = *(_QWORD *)(v12 + 528);
  *(_OWORD *)(v45 + 64) = v60;
  *(_QWORD *)(v45 + 80) = v61;
  if ( v43 < 0 || v51 != 24 )
  {
    goto LABEL_41;
  }
  v57 = 0LL;
  RtlCopyFromUser(&v57, Source, 8uLL);
  v23 = v57;
  v65 = v57;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_30;
  }
  v66 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v66, Source, 0x18uLL);
  v69 = v66;
  v70 = Address;
  v46 = (struct tagLOGFONTA *)Address;
  ProbeForRead(Address, v14, 4u);
  if ( a3 == 7 || a3 == 11 )
  {
    v47 = v46;
    v48 = a4;
  }
  else
  {
    v47 = v46;
    v48 = a4;
    if ( (a7 & 1) != 0 )
    {
      *((_BYTE *)v46 + v14 - 1) = 0;
      CopyLogFontAtoW((struct tagLOGFONTW *)a4, v46);
      goto LABEL_30;
    }
  }
  memmove(v48, v47, v14);
LABEL_30:
  if ( v16 != (unsigned __int8 *)v71 && v16 != v73 )
  {
    v49 = (PVOID *)(v16 + 32);
    if ( *((_QWORD *)v16 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v49, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v63, (__int64)v49);
  }
  return v23;
}
