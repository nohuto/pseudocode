/*
 * XREFs of xxxBroadcastMessageEx
 * Callers:
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     xxxBroadcastDisplaySettingsChange
 *     xxxBroadcastMessage
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@REAU_LARGE_STRING@@@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingBroadcastMessage@@YAXPEBUtagWND@@I_KI@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     BuildHwndList
 *     CheckForMessageAccessCrossIL
 *     FreeHwndList
 *     GetMonitorRectForDpi
 *     IAMThreadAccessGranted
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     ValidateDDEConvPair
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_sqd
 *     xxxSendMessageCallback
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxBroadcastMessageEx(
        struct tagWND **a1,
        unsigned int a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned int a5,
        union tagBROADCASTMSG *a6,
        int a7,
        unsigned int a8)
{
  HDC v9; // r12
  int v12; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 *v23; // r14
  __int64 v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // edi
  unsigned __int64 v28; // rax
  int v29; // ebx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rbx
  _WORD *v34; // rcx
  unsigned __int16 v35; // ax
  const struct tagPROCESSINFO *v36; // rbx
  __int64 v37; // rax
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v39; // r9
  bool v40; // al
  char v41; // r12
  char v43; // al
  char v44; // r12
  ULONG_PTR *v45; // r9
  unsigned __int64 v46; // rdx
  HDC v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rax
  char v50; // al
  char v51; // r12
  const struct tagTHREADINFO *v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  const char *v56; // rcx
  __int64 v57; // rcx
  unsigned int v58; // ecx
  unsigned int v59; // eax
  const struct tagTHREADINFO *v60; // rdi
  unsigned int v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  unsigned int ThreadId; // eax
  const struct tagTHREADINFO *v66; // rdi
  unsigned int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  const struct tagTHREADINFO *v71; // rax
  __int64 v72; // rdx
  int v73; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-C9h]
  unsigned __int64 v75; // [rsp+28h] [rbp-C1h]
  __int64 v76; // [rsp+30h] [rbp-B9h]
  struct tagINPUT_MESSAGE_SOURCE *v77; // [rsp+38h] [rbp-B1h]
  __int64 v78; // [rsp+48h] [rbp-A1h]
  __int64 v79; // [rsp+60h] [rbp-89h]
  unsigned __int64 v80; // [rsp+68h] [rbp-81h]
  _QWORD *v81; // [rsp+70h] [rbp-79h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v83; // [rsp+88h] [rbp-61h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-59h] BYREF
  struct tagTHREADINFO *v85; // [rsp+A0h] [rbp-49h]
  struct tagBWL *v86; // [rsp+A8h] [rbp-41h]
  ULONG_PTR v87[2]; // [rsp+B0h] [rbp-39h] BYREF
  __m128i v88; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-9h]
  char v90; // [rsp+138h] [rbp+4Fh]
  char v91; // [rsp+138h] [rbp+4Fh]
  char v92; // [rsp+138h] [rbp+4Fh]

  v9 = (HDC)a3;
  v85 = PtiCurrent();
  if ( a2 - 1024 > 0xBBFF )
  {
    v12 = a7;
    if ( !a7 && (a2 == 21 || a2 == 26 || a2 == 29 || a2 == 295 || a2 == 794 || a2 - 804 <= 1) )
    {
      v12 = 1;
      a7 = 1;
    }
    if ( a1 )
    {
LABEL_4:
      v86 = BuildHwndList(a1[14], 2LL, 0LL, 1);
      if ( v86 )
      {
        TraceLoggingBroadcastMessage((const struct tagWND *)a1, a2, (__int64)v9, a5);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
        v79 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v15 = (WPP_TRACE_CONTROL_BLOCK *)-*(_QWORD *)CurrentProcessWin32Process;
          v14 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v79 = v14;
        }
        v81 = (_QWORD *)((char *)v86 + 32);
        v16 = *((_QWORD *)v86 + 4);
        if ( v16 != 1 )
        {
          while ( 1 )
          {
            PsGetCurrentThreadWin32Thread(v15, v14);
            v15 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v18, v17) + 21056);
            if ( (LPCGUID)(unsigned __int16)v16 < v15->ControlGuid )
            {
              UserSessionState = W32GetUserSessionState(v15, v14);
              v22 = *(_DWORD *)(W32GetUserSessionState(v21, v20) + 21080) * (unsigned int)(unsigned __int16)v16
                  + *(_QWORD *)(UserSessionState + 21072);
              v23 = (__int64 *)HMPkheFromPhe(v22);
              LOWORD(v16) = WORD1(v16) & 0x7FFF;
              if ( ((WORD1(v16) & 0x7FFF) == *(_WORD *)(v22 + 26)
                 || (_WORD)v16 == 0x7FFF
                 || !(_WORD)v16 && PsGetCurrentProcessWow64Process(v15))
                && (*(_BYTE *)(v22 + 25) & 1) == 0
                && *(_BYTE *)(v22 + 24) == 1 )
              {
                v24 = *v23;
                if ( v24 )
                {
                  v15 = (WPP_TRACE_CONTROL_BLOCK *)(*(_WORD *)(*(_QWORD *)(v24 + 40) + 42LL) & 0x2FFF);
                  if ( (_DWORD)v15 != 668 )
                  {
                    v14 = *(unsigned __int16 *)(W32GetUserSessionState(v15, v14) + 42530);
                    v15 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v24 + 136) + 8LL);
                    if ( (_WORD)v14 != LOWORD(v15->Callback) )
                    {
                      if ( a2 - 784 > 1
                        || (*(_BYTE *)(*(_QWORD *)(v24 + 40) + 31LL) & 0x10) != 0
                        || (v15 = *(WPP_TRACE_CONTROL_BLOCK **)(v24 + 16),
                            (_InterlockedCompareExchange((volatile signed __int32 *)&v15[6].RegHandle, 0, 0) & 0x800) != 0) )
                      {
                        if ( a8 == 1 )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)(v24 + 40) + 236LL) != 1 )
                          {
                            goto LABEL_37;
                          }
                        }
                        else if ( a8 == 2 )
                        {
                          v49 = *(_QWORD *)(v24 + 40);
                          if ( *(_DWORD *)(v49 + 236) == 1 && (*(_BYTE *)(v49 + 232) & 0x40) == 0 )
                          {
                            goto LABEL_37;
                          }
                        }
                        if ( (*(_DWORD *)(v24 + 380) & 0x10) == 0
                          || (a2 != 126 || a4 != (ULONG_PTR *)1) && (a2 != 26 || v9 != (HDC)47) )
                        {
                          BugCheckParameter3[1] = v24;
                          BugCheckParameter3[0] = *((_QWORD *)v85 + 57);
                          *((_QWORD *)v85 + 57) = BugCheckParameter3;
                          HMLockObject(v24);
                          switch ( a5 )
                          {
                            case 0u:
                              xxxSendTransformableMessageTimeout(
                                (const struct tagTHREADINFO **)v24,
                                a2,
                                (unsigned __int64)v9,
                                a4,
                                0,
                                0,
                                0LL,
                                a7,
                                1);
                              goto LABEL_33;
                            case 1u:
                              v27 = a7;
                              break;
                            case 2u:
                              if ( !*(_QWORD *)(v24 + 120) )
                              {
                                v29 = a7;
                                if ( a2 >= 0x3E0 )
                                {
                                  if ( a2 <= 0x3E8
                                    && (unsigned int)ValidateDDEConvPair((__int64)v9, (struct tagWND *)v24) )
                                  {
                                    v29 = 1;
                                  }
                                }
                                else if ( a2 == 274 && v9 == (HDC)61488 )
                                {
                                  v71 = PtiCurrent();
                                  LOBYTE(v73) = IAMThreadAccessGranted(v71, v72);
                                  if ( v73 )
                                  {
                                    v29 = 1;
                                  }
                                }
                                if ( v24 == -1 || v29 )
                                {
                                  goto LABEL_32;
                                }
                                v36 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v24 + 16) + 464LL);
                                v37 = PsGetCurrentProcessWin32Process();
                                if ( v37 )
                                {
                                  v37 &= -(__int64)(*(_QWORD *)v37 != 0LL);
                                }
                                if ( (unsigned int)CheckForMessageAccessCrossIL(
                                                     v37,
                                                     v36,
                                                     (struct tagWND *)v24,
                                                     a2,
                                                     (unsigned __int64)v9,
                                                     (__int64)a4) )
                                {
LABEL_32:
                                  _PostTransformableMessageExtended(
                                    (struct tagWND *)v24,
                                    a2,
                                    (__int64)v9,
                                    (__int64)a4,
                                    0LL,
                                    1);
                                }
                              }
                              goto LABEL_33;
                            case 3u:
                              xxxSendMessageCallback(
                                (struct tagTHREADINFO **)v24,
                                a2,
                                v9,
                                (__int64)a4,
                                *(void (__fastcall **)(struct tagTHREADINFO **, _QWORD, __int64, __int64))a6,
                                *((_QWORD *)a6 + 1),
                                *((_DWORD *)a6 + 4),
                                a7,
                                1);
                              goto LABEL_33;
                            case 4u:
LABEL_26:
                              v27 = a7;
                              v28 = xxxSendTransformableMessageTimeout(
                                      (const struct tagTHREADINFO **)v24,
                                      a2,
                                      (unsigned __int64)v9,
                                      a4,
                                      *(_DWORD *)a6,
                                      *((_DWORD *)a6 + 1),
                                      *((unsigned __int64 **)a6 + 1),
                                      a7,
                                      1);
                              v26 = 0LL;
                              if ( v28 || a5 != 6 )
                              {
                                goto LABEL_33;
                              }
                              break;
                            case 5u:
                              v57 = *(_QWORD *)(v24 + 16);
                              if ( *(_QWORD *)(v57 + 464) == v79
                                && (_InterlockedCompareExchange((volatile signed __int32 *)(v57 + 536), 0, 0) & 8) == 0 )
                              {
                                xxxSendTransformableMessage((const struct tagTHREADINFO **)v24, a2, v9, a4, 1);
                                goto LABEL_33;
                              }
                              v27 = a7;
LABEL_135:
                              v45 = a4;
                              v47 = v9;
                              v46 = a2;
                              goto LABEL_88;
                            case 6u:
                              goto LABEL_26;
                            default:
LABEL_33:
                              CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v26, v25);
                              if ( CurrentThreadWin32Thread )
                              {
                                v31 = *CurrentThreadWin32Thread;
                              }
                              else
                              {
                                v31 = 0LL;
                              }
                              v32 = *(_QWORD *)(v31 + 456);
                              if ( (ULONG_PTR *)v32 != BugCheckParameter3 )
                              {
                                KeBugCheckEx(0x164u, 0x3BuLL, v31, (ULONG_PTR)BugCheckParameter3, 0LL);
                              }
                              *(_QWORD *)(v31 + 456) = *(_QWORD *)v32;
                              HMUnlockObject(*(_QWORD *)(v32 + 8));
                              goto LABEL_37;
                          }
                          v33 = 0LL;
                          if ( a2 == 26 || a2 == 27 )
                          {
                            if ( a4 )
                            {
                              v34 = (_WORD *)a4[1];
                              if ( *v34 )
                              {
                                v35 = UserAddAtomEx((__int64)v34, 0LL, 2LL);
                                v33 = v35;
                                if ( !v35 )
                                {
                                  goto LABEL_33;
                                }
                              }
                              else
                              {
                                v33 = -1LL;
                              }
                            }
                            if ( !(unsigned int)PostEventMessageEx(
                                                  *(struct tagTHREADINFO **)(v24 + 16),
                                                  *(struct tagQ **)(*(_QWORD *)(v24 + 16) + 472LL),
                                                  9u,
                                                  (struct tagWND *)v24,
                                                  a2,
                                                  (unsigned __int64)v9,
                                                  v33,
                                                  0LL)
                              && (unsigned __int64)(v33 + 1) > 1 )
                            {
                              UserDeleteAtom((unsigned __int16)v33);
                            }
                            goto LABEL_33;
                          }
                          if ( a2 != 126 )
                          {
                            goto LABEL_135;
                          }
                          GetDispInfo(0LL, v25);
                          WindowCompositedDpiContext = GetWindowCompositedDpiContext((const struct tagWND *)v24);
                          GetMonitorRectForDpi(&v88, v39, (WindowCompositedDpiContext >> 8) & 0x1FF);
                          v80 = (unsigned __int16)(v88.m128i_i16[4] - v88.m128i_i16[0]) | (unsigned __int64)((v88.m128i_i32[3] << 16) - (v88.m128i_i32[1] << 16));
                          if ( a4 )
                          {
                            v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                               && WPP_GLOBAL_Control->Level >= 5u;
                            v90 = v40;
                            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                              || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                            {
                              v41 = 0;
                            }
                            if ( v40 || v41 )
                            {
                              ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v24 + 16));
                              v66 = *(const struct tagTHREADINFO **)v24;
                              v67 = ThreadId;
                              v70 = W32GetUserSessionState(v69, v68);
                              LODWORD(v78) = v67;
                              WPP_RECORDER_AND_TRACE_SF_qD(
                                WPP_GLOBAL_Control->Logger,
                                v90,
                                v41,
                                *(void **)(v70 + 56744),
                                5u,
                                7u,
                                0x11u,
                                (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
                                v66,
                                v78);
                            }
                            PostEventMessageEx(
                              *(struct tagTHREADINFO **)(v24 + 16),
                              *(struct tagQ **)(*(_QWORD *)(v24 + 16) + 472LL),
                              9u,
                              (struct tagWND *)v24,
                              0x7Eu,
                              a3,
                              v80,
                              0LL);
                            goto LABEL_33;
                          }
                          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                            || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
                          {
                            v43 = 0;
                          }
                          v91 = v43;
                          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                            || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                          {
                            v44 = 0;
                          }
                          if ( v43 || v44 )
                          {
                            v59 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v24 + 16));
                            v60 = *(const struct tagTHREADINFO **)v24;
                            v61 = v59;
                            v64 = W32GetUserSessionState(v63, v62);
                            LODWORD(v78) = v61;
                            WPP_RECORDER_AND_TRACE_SF_qD(
                              WPP_GLOBAL_Control->Logger,
                              v91,
                              v44,
                              *(void **)(v64 + 56744),
                              5u,
                              7u,
                              0x10u,
                              (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
                              v60,
                              v78);
                            v27 = a7;
                          }
                          v45 = (ULONG_PTR *)v80;
                          v46 = 126LL;
                          v47 = (HDC)a3;
LABEL_88:
                          xxxSendNotifyMessage((struct tagTHREADINFO **)v24, v46, v47, (struct _LARGE_STRING *)v45, v27);
                          goto LABEL_33;
                        }
                        v15 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                          || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
                        {
                          v50 = 0;
                        }
                        v14 = (__int64)&WPP_RECORDER_INITIALIZED;
                        v92 = v50;
                        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                          || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                        {
                          v51 = 0;
                        }
                        if ( v50 || v51 )
                        {
                          PsGetThreadId(**(PETHREAD **)(v24 + 16));
                          v52 = *(const struct tagTHREADINFO **)v24;
                          v55 = W32GetUserSessionState(v54, v53);
                          v56 = "WM_DISPLAYCHANGE";
                          HIDWORD(v78) = HIDWORD(v52);
                          if ( a2 != 126 )
                          {
                            v56 = "WM_SETTINGCHANGE (for SPI_SETWORKAREA)";
                          }
                          WPP_RECORDER_AND_TRACE_SF_sqd(
                            WPP_GLOBAL_Control->Logger,
                            v92,
                            v51,
                            *(void **)(v55 + 56744),
                            BugCheckParameter4,
                            v75,
                            v76,
                            (__int64)v77,
                            v56);
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_37:
            v16 = *++v81;
            if ( *v81 == 1LL )
            {
              break;
            }
            v9 = (HDC)a3;
          }
        }
        FreeHwndList(v86, v14);
        return 1LL;
      }
      return 0LL;
    }
    *(_OWORD *)v87 = 0LL;
    if ( a2 == 26 || a2 == 27 )
    {
      v89 = 0LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      v83 = -1LL;
      if ( a4 )
      {
        if ( !(unsigned int)CaptureBroadcastString(
                              (struct _LARGE_UNICODE_STRING *)v87,
                              (struct _LARGE_STRING *volatile)a4) )
        {
          return 0LL;
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v87[1],
          (__int64)Win32FreePool);
        a4 = v87;
      }
      xxxSystemBroadcastMessage(a2, (unsigned __int64)v9, (__int64)a4, a5, a6, v12, a8);
      if ( v83 != -1 )
      {
        PopAndFreeW32ThreadLock(BugCheckParameter2, v48);
      }
    }
    else
    {
      if ( a2 == 30 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v85 + 134, 0, 0) & 4) == 0 )
        {
          return 0LL;
        }
        goto LABEL_96;
      }
      if ( a2 == 42 )
      {
        v58 = 42;
      }
      else
      {
        if ( a2 - 712 >= 2 )
        {
LABEL_96:
          a1 = *(struct tagWND ***)(*(_QWORD *)(*((_QWORD *)v85 + 62) + 8LL) + 24LL);
          if ( a1 )
          {
            goto LABEL_4;
          }
          UserSetLastError(5);
          return 0LL;
        }
        v58 = a2;
      }
      xxxSystemBroadcastMessage(v58, (unsigned __int64)v9, (__int64)a4, a5, a6, v12, a8);
    }
    return 1LL;
  }
  UserSetLastError(87);
  return 1LL;
}
