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
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  unsigned __int64 v14; // rcx
  ULONG_PTR v15; // r13
  __int64 v16; // rbx
  unsigned int v17; // esi
  __int64 v18; // rdx
  unsigned __int8 *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rax
  PCHAR v29; // r14
  struct tagTHREADINFO *v31; // rax
  size_t v32; // r8
  char *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  _DWORD *v37; // rbx
  _WORD *v38; // rax
  int v39; // r12d
  int v40; // r12d
  _WORD *v41; // r13
  char *v42; // r15
  unsigned __int8 *v43; // r14
  unsigned __int16 v44; // ax
  __int16 v45; // ax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // r14d
  __int64 v51; // rdx
  __int64 v52; // rcx
  struct tagLOGFONTA *v53; // rbx
  struct tagLOGFONTA *v54; // rdx
  void *v55; // rcx
  PVOID *v56; // rdx
  ULONG v57; // [rsp+28h] [rbp-440h]
  int v58; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int8 *v59; // [rsp+38h] [rbp-430h]
  __int64 v60; // [rsp+40h] [rbp-428h] BYREF
  int v61; // [rsp+48h] [rbp-420h] BYREF
  unsigned __int8 *Destination; // [rsp+50h] [rbp-418h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-410h] BYREF
  CHAR *v64; // [rsp+60h] [rbp-408h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp-3D8h] BYREF
  _DWORD *v66; // [rsp+98h] [rbp-3D0h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-3C8h]
  __int64 v68; // [rsp+B0h] [rbp-3B8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-3B0h] BYREF
  __int128 v70; // [rsp+C8h] [rbp-3A0h] BYREF
  void (*v71)(void *); // [rsp+D8h] [rbp-390h]
  PCHAR v72; // [rsp+F8h] [rbp-370h]
  __int128 v73; // [rsp+100h] [rbp-368h] BYREF
  volatile void *Address; // [rsp+110h] [rbp-358h]
  ULONG_PTR v75[9]; // [rsp+118h] [rbp-350h] BYREF
  __int128 v76; // [rsp+160h] [rbp-308h]
  volatile void *v77; // [rsp+170h] [rbp-2F8h]
  _DWORD v78[28]; // [rsp+180h] [rbp-2E8h] BYREF
  _OWORD v79[4]; // [rsp+1F0h] [rbp-278h] BYREF
  unsigned __int8 v80[512]; // [rsp+230h] [rbp-238h] BYREF

  v61 = a2;
  v10 = (__int64 *)a1;
  BugCheckParameter3[0] = a1;
  memset_0(v78, 0, 0x68uLL);
  Source = 0LL;
  v58 = 0;
  v67 = 0LL;
  v68 = 0LL;
  v13 = PtiCurrent(v12, v11);
  v15 = (ULONG_PTR)v13;
  RegionSize = (ULONG_PTR)v13;
  if ( v10 )
  {
    v16 = v10[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  v60 = v16;
  switch ( a3 )
  {
    case 7LL:
    case 8LL:
      v17 = 32;
LABEL_6:
      v18 = 1LL;
      break;
    case 9LL:
    case 10LL:
      goto LABEL_50;
    case 11LL:
    case 12LL:
      v17 = 28;
      goto LABEL_6;
    case 17LL:
LABEL_50:
      v18 = 1LL;
      v17 = 32 * ((a7 & 1) == 0) + 60;
      break;
    case 24LL:
      v18 = 1LL;
      v14 = (unsigned __int64)*a4 << 9;
      if ( v14 > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v17 = v14 + 4;
      if ( (int)v14 + 4 < (unsigned int)v14 )
      {
        return 0LL;
      }
      break;
    default:
      v18 = 0LL;
      v17 = 0;
      break;
  }
  if ( (_DWORD)v18 )
  {
    v19 = AllocCallbackMessage(104, v18, v17, v80, 1, 0x200uLL);
    v59 = v19;
    if ( v19 )
    {
      goto LABEL_9;
    }
    return 0LL;
  }
  v19 = (unsigned __int8 *)v78;
  v59 = (unsigned __int8 *)v78;
  v78[0] = 104;
LABEL_9:
  PtiCurrent(v14, v18);
  v70 = 0LL;
  v71 = 0LL;
  if ( v19 != (unsigned __int8 *)v78 && v19 != v80 )
  {
    v31 = PtiCurrent(v21, v20);
    *(_QWORD *)&v70 = *((_QWORD *)v31 + 48);
    *((_QWORD *)v31 + 48) = &v70;
    *((_QWORD *)&v70 + 1) = v19;
    v71 = Win32FreePool;
  }
  *((_QWORD *)v19 + 5) = v16;
  *((_DWORD *)v19 + 12) = v61;
  *((_QWORD *)v19 + 7) = a3;
  *((_QWORD *)v19 + 8) = a4;
  *((_QWORD *)v19 + 9) = a5;
  *((_QWORD *)v19 + 10) = a6;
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
              v32 = 32LL;
              break;
            case 12LL:
              v32 = 28LL;
              break;
            case 10LL:
              if ( (a7 & 1) != 0 )
              {
                memset(&v79[1], 0, 44);
                Destination = (unsigned __int8 *)&v79[1] + 12;
                v79[0] = *(_OWORD *)a4;
                *(_QWORD *)&v79[1] = *((_QWORD *)a4 + 2);
                DWORD2(v79[1]) = a4[6];
                WCSToMBEx(0, (WCHAR *)a4 + 14, -1, (PCHAR *)&Destination, 32, v57);
                v32 = 60LL;
                v33 = (char *)v79;
                goto LABEL_73;
              }
              v32 = 92LL;
              break;
            default:
              if ( (a7 & 1) != 0 )
              {
                Destination = (unsigned __int8 *)&v61;
                v34 = Win32AllocPoolZInit(v17, 1835627349LL);
                v37 = (_DWORD *)v34;
                v66 = (_DWORD *)v34;
                if ( v34 )
                {
                  v38 = (_WORD *)(v34 + 4);
                  v39 = *a4;
                  *v37 = *a4;
                  v40 = v39 << 8;
                  if ( v40 )
                  {
                    v41 = v38;
                    v42 = (char *)((char *)a4 - (char *)v38);
                    v43 = (unsigned __int8 *)&v61;
                    do
                    {
                      --v40;
                      v43[1] = 0;
                      v44 = THREAD_CODEPAGE(v36, v35);
                      WCSToMBEx(v44, (WCHAR *)((char *)v41 + (_QWORD)(v42 + 4)), 1, (PCHAR *)&Destination, 2, v57);
                      v43 = Destination;
                      v45 = Destination[1];
                      v36 = *Destination;
                      if ( (_BYTE)v45 )
                      {
                        LOWORD(v36) = v45 | ((_WORD)v36 << 8);
                      }
                      *v41++ = v36;
                    }
                    while ( v40 );
                    v19 = v59;
                    v10 = (__int64 *)BugCheckParameter3[0];
                    v15 = RegionSize;
                    v37 = v66;
                  }
                  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v19, (char *)v37, v17, (void **)v19 + 8) >= 0 )
                  {
                    Win32FreePool(v37);
                    goto LABEL_18;
                  }
                }
LABEL_41:
                v29 = 0LL;
                goto LABEL_30;
              }
              v32 = v17;
              break;
          }
          v33 = (char *)a4;
LABEL_73:
          if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v19, v33, v32, (void **)v19 + 8) >= 0 )
          {
LABEL_18:
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v10);
            v23 = *(_QWORD *)(v15 + 528);
            v67 = *(_OWORD *)(v23 + 64);
            v68 = *(_QWORD *)(v23 + 80);
            *(_QWORD *)(*(_QWORD *)(v15 + 528) + 72LL) = v60;
            if ( v10 )
            {
              v24 = *v10;
            }
            else
            {
              v24 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) = v24;
            if ( v10 )
            {
              v25 = *(_QWORD *)(v10[5] + 224);
            }
            else
            {
              v25 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v15 + 528) + 80LL) = v25;
            LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v60, v22);
            EtwTraceBeginCallback(94LL);
            *((_QWORD *)v19 + 2) = 0LL;
            v26 = KeUserModeCallback(94LL, (__int64)v19, *(unsigned int *)v19, (__int64)&Source, (__int64)&v58);
            EtwTraceEndCallback(94LL);
            if ( (_DWORD)v60 )
            {
              if ( (_DWORD)v60 == 1 )
              {
                EnterSharedCrit(0LL, HIDWORD(v60));
              }
              else
              {
                EnterCrit(0LL, HIDWORD(v60));
              }
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
            v28 = *(_QWORD *)(v15 + 528);
            *(_OWORD *)(v28 + 64) = v67;
            *(_QWORD *)(v28 + 80) = v68;
            if ( v26 >= 0 && v58 == 24 )
            {
              Destination = 0LL;
              RtlCopyFromUser(&Destination, Source, 8uLL);
              v29 = (PCHAR)Destination;
              v72 = (PCHAR)Destination;
              goto LABEL_30;
            }
            goto LABEL_41;
          }
          goto LABEL_41;
        }
      }
    }
  }
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v19, v17, (void **)v19 + 11) < 0 )
  {
    goto LABEL_41;
  }
  *((_DWORD *)v19 + 24) = v17;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v75, (__int64)v10);
  v47 = *(_QWORD *)(v15 + 528);
  v67 = *(_OWORD *)(v47 + 64);
  v68 = *(_QWORD *)(v47 + 80);
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 72LL) = v60;
  v48 = v10 ? *v10 : 0LL;
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) = v48;
  v49 = v10 ? *(_QWORD *)(v10[5] + 224) : 0LL;
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 80LL) = v49;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v66, v46);
  EtwTraceBeginCallback(94LL);
  *((_QWORD *)v19 + 2) = 0LL;
  v50 = KeUserModeCallback(94LL, (__int64)v19, *(unsigned int *)v19, (__int64)&Source, (__int64)&v58);
  EtwTraceEndCallback(94LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v66);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v75, v51);
  v52 = *(_QWORD *)(v15 + 528);
  *(_OWORD *)(v52 + 64) = v67;
  *(_QWORD *)(v52 + 80) = v68;
  if ( v50 < 0 || v58 != 24 )
  {
    goto LABEL_41;
  }
  v64 = 0LL;
  RtlCopyFromUser(&v64, Source, 8uLL);
  v29 = v64;
  v72 = v64;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_30;
  }
  v73 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v73, Source, 0x18uLL);
  v76 = v73;
  v77 = Address;
  v53 = (struct tagLOGFONTA *)Address;
  ProbeForRead(Address, v17, 4u);
  if ( a3 == 7 || a3 == 11 )
  {
    v54 = v53;
    v55 = a4;
  }
  else
  {
    v54 = v53;
    v55 = a4;
    if ( (a7 & 1) != 0 )
    {
      *((_BYTE *)v53 + v17 - 1) = 0;
      CopyLogFontAtoW((struct tagLOGFONTW *)a4, v53);
      goto LABEL_30;
    }
  }
  memmove(v55, v54, v17);
LABEL_30:
  if ( v19 != (unsigned __int8 *)v78 && v19 != v80 )
  {
    v56 = (PVOID *)(v19 + 32);
    if ( *((_QWORD *)v19 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v56, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v70, (__int64)v56);
  }
  return v29;
}
