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
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rax
  PCHAR v24; // r14
  unsigned __int64 v26; // rcx
  struct tagTHREADINFO *v27; // rax
  size_t v28; // r8
  char *v29; // rdx
  __int64 v30; // rax
  _DWORD *v31; // rbx
  _WORD *v32; // rax
  int v33; // r12d
  int v34; // r12d
  _WORD *v35; // r13
  char *v36; // r15
  unsigned __int8 *v37; // r14
  unsigned __int16 v38; // ax
  __int16 v39; // ax
  __int16 v40; // cx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // r14d
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct tagLOGFONTA *v48; // rbx
  struct tagLOGFONTA *v49; // rdx
  void *v50; // rcx
  PVOID *v51; // rdx
  ULONG v52; // [rsp+28h] [rbp-440h]
  int v53; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int8 *v54; // [rsp+38h] [rbp-430h]
  __int64 v55; // [rsp+40h] [rbp-428h] BYREF
  int v56; // [rsp+48h] [rbp-420h] BYREF
  unsigned __int8 *Destination; // [rsp+50h] [rbp-418h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-410h] BYREF
  CHAR *v59; // [rsp+60h] [rbp-408h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp-3D8h] BYREF
  _DWORD *v61; // [rsp+98h] [rbp-3D0h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-3C8h]
  __int64 v63; // [rsp+B0h] [rbp-3B8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B8h] [rbp-3B0h] BYREF
  __int128 v65; // [rsp+C8h] [rbp-3A0h] BYREF
  void (*v66)(void *); // [rsp+D8h] [rbp-390h]
  PCHAR v67; // [rsp+F8h] [rbp-370h]
  __int128 v68; // [rsp+100h] [rbp-368h] BYREF
  volatile void *Address; // [rsp+110h] [rbp-358h]
  ULONG_PTR v70[9]; // [rsp+118h] [rbp-350h] BYREF
  __int128 v71; // [rsp+160h] [rbp-308h]
  volatile void *v72; // [rsp+170h] [rbp-2F8h]
  _DWORD v73[28]; // [rsp+180h] [rbp-2E8h] BYREF
  _OWORD v74[4]; // [rsp+1F0h] [rbp-278h] BYREF
  unsigned __int8 v75[512]; // [rsp+230h] [rbp-238h] BYREF

  v56 = a2;
  v10 = (__int64 *)a1;
  BugCheckParameter3[0] = a1;
  memset_0(v73, 0, 0x68uLL);
  Source = 0LL;
  v53 = 0;
  v62 = 0LL;
  v63 = 0LL;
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
  v55 = v13;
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
      v26 = (unsigned __int64)*a4 << 9;
      if ( v26 > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v14 = v26 + 4;
      if ( (int)v26 + 4 < (unsigned int)v26 )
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
    v16 = AllocCallbackMessage(104, v15, v14, v75, 1, 0x200uLL);
    v54 = v16;
    if ( v16 )
    {
      goto LABEL_9;
    }
    return 0LL;
  }
  v16 = (unsigned __int8 *)v73;
  v54 = (unsigned __int8 *)v73;
  v73[0] = 104;
LABEL_9:
  PtiCurrent();
  v65 = 0LL;
  v66 = 0LL;
  if ( v16 != (unsigned __int8 *)v73 && v16 != v75 )
  {
    v27 = PtiCurrent();
    *(_QWORD *)&v65 = *((_QWORD *)v27 + 48);
    *((_QWORD *)v27 + 48) = &v65;
    *((_QWORD *)&v65 + 1) = v16;
    v66 = Win32FreePool;
  }
  *((_QWORD *)v16 + 5) = v13;
  *((_DWORD *)v16 + 12) = v56;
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
              v28 = 32LL;
              break;
            case 12LL:
              v28 = 28LL;
              break;
            case 10LL:
              if ( (a7 & 1) != 0 )
              {
                memset(&v74[1], 0, 44);
                Destination = (unsigned __int8 *)&v74[1] + 12;
                v74[0] = *(_OWORD *)a4;
                *(_QWORD *)&v74[1] = *((_QWORD *)a4 + 2);
                DWORD2(v74[1]) = a4[6];
                WCSToMBEx(0, (WCHAR *)a4 + 14, -1, (PCHAR *)&Destination, 32, v52);
                v28 = 60LL;
                v29 = (char *)v74;
                goto LABEL_73;
              }
              v28 = 92LL;
              break;
            default:
              if ( (a7 & 1) != 0 )
              {
                Destination = (unsigned __int8 *)&v56;
                v30 = Win32AllocPoolZInit(v14, 1835627349LL);
                v31 = (_DWORD *)v30;
                v61 = (_DWORD *)v30;
                if ( v30 )
                {
                  v32 = (_WORD *)(v30 + 4);
                  v33 = *a4;
                  *v31 = *a4;
                  v34 = v33 << 8;
                  if ( v34 )
                  {
                    v35 = v32;
                    v36 = (char *)((char *)a4 - (char *)v32);
                    v37 = (unsigned __int8 *)&v56;
                    do
                    {
                      --v34;
                      v37[1] = 0;
                      v38 = THREAD_CODEPAGE();
                      WCSToMBEx(v38, (WCHAR *)((char *)v35 + (_QWORD)(v36 + 4)), 1, (PCHAR *)&Destination, 2, v52);
                      v37 = Destination;
                      v39 = Destination[1];
                      v40 = *Destination;
                      if ( (_BYTE)v39 )
                      {
                        v40 = v39 | (v40 << 8);
                      }
                      *v35++ = v40;
                    }
                    while ( v34 );
                    v16 = v54;
                    v10 = (__int64 *)BugCheckParameter3[0];
                    v12 = RegionSize;
                    v31 = v61;
                  }
                  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, (char *)v31, v14, (void **)v16 + 8) >= 0 )
                  {
                    Win32FreePool(v31);
                    goto LABEL_18;
                  }
                }
LABEL_41:
                v24 = 0LL;
                goto LABEL_30;
              }
              v28 = v14;
              break;
          }
          v29 = (char *)a4;
LABEL_73:
          if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v16, v29, v28, (void **)v16 + 8) >= 0 )
          {
LABEL_18:
            Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v10);
            v18 = *(_QWORD *)(v12 + 528);
            v62 = *(_OWORD *)(v18 + 64);
            v63 = *(_QWORD *)(v18 + 80);
            *(_QWORD *)(*(_QWORD *)(v12 + 528) + 72LL) = v55;
            if ( v10 )
            {
              v19 = *v10;
            }
            else
            {
              v19 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 528) + 64LL) = v19;
            if ( v10 )
            {
              v20 = *(_QWORD *)(v10[5] + 224);
            }
            else
            {
              v20 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v12 + 528) + 80LL) = v20;
            LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v55, v17);
            EtwTraceBeginCallback(94LL);
            *((_QWORD *)v16 + 2) = 0LL;
            v21 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v53);
            EtwTraceEndCallback(94LL);
            if ( (_DWORD)v55 )
            {
              if ( (_DWORD)v55 == 1 )
              {
                EnterSharedCrit(0LL, HIDWORD(v55));
              }
              else
              {
                EnterCrit(0LL, HIDWORD(v55));
              }
            }
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
            v23 = *(_QWORD *)(v12 + 528);
            *(_OWORD *)(v23 + 64) = v62;
            *(_QWORD *)(v23 + 80) = v63;
            if ( v21 >= 0 && v53 == 24 )
            {
              Destination = 0LL;
              RtlCopyFromUser(&Destination, Source, 8uLL);
              v24 = (PCHAR)Destination;
              v67 = (PCHAR)Destination;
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
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v70, (__int64)v10);
  v42 = *(_QWORD *)(v12 + 528);
  v62 = *(_OWORD *)(v42 + 64);
  v63 = *(_QWORD *)(v42 + 80);
  *(_QWORD *)(*(_QWORD *)(v12 + 528) + 72LL) = v55;
  v43 = v10 ? *v10 : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 528) + 64LL) = v43;
  v44 = v10 ? *(_QWORD *)(v10[5] + 224) : 0LL;
  *(_QWORD *)(*(_QWORD *)(v12 + 528) + 80LL) = v44;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v61, v41);
  EtwTraceBeginCallback(94LL);
  *((_QWORD *)v16 + 2) = 0LL;
  v45 = KeUserModeCallback(94LL, (__int64)v16, *(unsigned int *)v16, (__int64)&Source, (__int64)&v53);
  EtwTraceEndCallback(94LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v61);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v70, v46);
  v47 = *(_QWORD *)(v12 + 528);
  *(_OWORD *)(v47 + 64) = v62;
  *(_QWORD *)(v47 + 80) = v63;
  if ( v45 < 0 || v53 != 24 )
  {
    goto LABEL_41;
  }
  v59 = 0LL;
  RtlCopyFromUser(&v59, Source, 8uLL);
  v24 = v59;
  v67 = v59;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_30;
  }
  v68 = 0LL;
  Address = 0LL;
  RtlCopyFromUser(&v68, Source, 0x18uLL);
  v71 = v68;
  v72 = Address;
  v48 = (struct tagLOGFONTA *)Address;
  ProbeForRead(Address, v14, 4u);
  if ( a3 == 7 || a3 == 11 )
  {
    v49 = v48;
    v50 = a4;
  }
  else
  {
    v49 = v48;
    v50 = a4;
    if ( (a7 & 1) != 0 )
    {
      *((_BYTE *)v48 + v14 - 1) = 0;
      CopyLogFontAtoW((struct tagLOGFONTW *)a4, v48);
      goto LABEL_30;
    }
  }
  memmove(v50, v49, v14);
LABEL_30:
  if ( v16 != (unsigned __int8 *)v73 && v16 != v75 )
  {
    v51 = (PVOID *)(v16 + 32);
    if ( *((_QWORD *)v16 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v51, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v65, (__int64)v51);
  }
  return v24;
}
