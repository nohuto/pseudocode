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
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 UserSessionState; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 *v24; // r14
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // edi
  __int64 v29; // rax
  int v30; // ebx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rbx
  _WORD *v35; // rcx
  unsigned __int16 v36; // ax
  const struct tagPROCESSINFO *v37; // rbx
  __int64 v38; // rax
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v40; // r9
  bool v41; // al
  char v42; // r12
  char v44; // al
  char v45; // r12
  struct _LARGE_STRING *v46; // r9
  unsigned __int64 v47; // rdx
  HDC v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rax
  char v51; // al
  char v52; // r12
  __int64 v53; // rdi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  const char *v57; // rcx
  __int64 v58; // rcx
  unsigned int v59; // ecx
  unsigned int v60; // eax
  __int64 v61; // rdi
  unsigned int v62; // ebx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  unsigned int ThreadId; // eax
  __int64 v67; // rdi
  unsigned int v68; // ebx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  const struct tagTHREADINFO *v72; // rax
  __int64 v73; // rdx
  int v74; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-C9h]
  unsigned __int64 v76; // [rsp+28h] [rbp-C1h]
  __int64 v77; // [rsp+30h] [rbp-B9h]
  struct tagINPUT_MESSAGE_SOURCE *v78; // [rsp+38h] [rbp-B1h]
  __int64 v79; // [rsp+48h] [rbp-A1h]
  __int64 v80; // [rsp+60h] [rbp-89h]
  unsigned __int64 v81; // [rsp+68h] [rbp-81h]
  _QWORD *v82; // [rsp+70h] [rbp-79h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v84; // [rsp+88h] [rbp-61h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-59h] BYREF
  struct tagTHREADINFO *v86; // [rsp+A0h] [rbp-49h]
  struct tagBWL *v87; // [rsp+A8h] [rbp-41h]
  ULONG_PTR v88[2]; // [rsp+B0h] [rbp-39h] BYREF
  __m128i v89; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-9h]
  char v91; // [rsp+138h] [rbp+4Fh]
  char v92; // [rsp+138h] [rbp+4Fh]
  char v93; // [rsp+138h] [rbp+4Fh]

  v9 = (HDC)a3;
  v86 = PtiCurrent();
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
      v87 = BuildHwndList(a1[14], 2LL, 0LL, 1);
      if ( v87 )
      {
        TraceLoggingBroadcastMessage((const struct tagWND *)a1, a2, (__int64)v9, a5);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
        v80 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = (WPP_TRACE_CONTROL_BLOCK *)-*(_QWORD *)CurrentProcessWin32Process;
          v15 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v80 = v15;
        }
        v82 = (_QWORD *)((char *)v87 + 32);
        v17 = *((_QWORD *)v87 + 4);
        if ( v17 != 1 )
        {
          while ( 1 )
          {
            PsGetCurrentThreadWin32Thread(v16, v15);
            v16 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v19, v18) + 21056);
            if ( (LPCGUID)(unsigned __int16)v17 < v16->ControlGuid )
            {
              UserSessionState = W32GetUserSessionState(v16, v15);
              v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 21080) * (unsigned int)(unsigned __int16)v17
                  + *(_QWORD *)(UserSessionState + 21072);
              v24 = (__int64 *)HMPkheFromPhe(v23);
              LOWORD(v17) = WORD1(v17) & 0x7FFF;
              if ( ((WORD1(v17) & 0x7FFF) == *(_WORD *)(v23 + 26)
                 || (_WORD)v17 == 0x7FFF
                 || !(_WORD)v17 && PsGetCurrentProcessWow64Process(v16))
                && (*(_BYTE *)(v23 + 25) & 1) == 0
                && *(_BYTE *)(v23 + 24) == 1 )
              {
                v25 = *v24;
                if ( v25 )
                {
                  v16 = (WPP_TRACE_CONTROL_BLOCK *)(*(_WORD *)(*(_QWORD *)(v25 + 40) + 42LL) & 0x2FFF);
                  if ( (_DWORD)v16 != 668 )
                  {
                    v15 = *(unsigned __int16 *)(W32GetUserSessionState(v16, v15) + 42530);
                    v16 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v25 + 136) + 8LL);
                    if ( (_WORD)v15 != LOWORD(v16->Callback) )
                    {
                      if ( a2 - 784 > 1
                        || (*(_BYTE *)(*(_QWORD *)(v25 + 40) + 31LL) & 0x10) != 0
                        || (v16 = *(WPP_TRACE_CONTROL_BLOCK **)(v25 + 16),
                            (_InterlockedCompareExchange((volatile signed __int32 *)&v16[6].RegHandle, 0, 0) & 0x800) != 0) )
                      {
                        if ( a8 == 1 )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 236LL) != 1 )
                          {
                            goto LABEL_37;
                          }
                        }
                        else if ( a8 == 2 )
                        {
                          v50 = *(_QWORD *)(v25 + 40);
                          if ( *(_DWORD *)(v50 + 236) == 1 && (*(_BYTE *)(v50 + 232) & 0x40) == 0 )
                          {
                            goto LABEL_37;
                          }
                        }
                        if ( (*(_DWORD *)(v25 + 380) & 0x10) == 0
                          || (a2 != 126 || a4 != (ULONG_PTR *)1) && (a2 != 26 || v9 != (HDC)47) )
                        {
                          BugCheckParameter3[1] = v25;
                          BugCheckParameter3[0] = *((_QWORD *)v86 + 57);
                          *((_QWORD *)v86 + 57) = BugCheckParameter3;
                          HMLockObject(v25);
                          switch ( a5 )
                          {
                            case 0u:
                              xxxSendTransformableMessageTimeout((struct tagWND *)v25, a2, 0, 0, 0LL, a7, 1);
                              goto LABEL_33;
                            case 1u:
                              v28 = a7;
                              break;
                            case 2u:
                              if ( !*(_QWORD *)(v25 + 120) )
                              {
                                v30 = a7;
                                if ( a2 >= 0x3E0 )
                                {
                                  if ( a2 <= 0x3E8
                                    && (unsigned int)ValidateDDEConvPair((__int64)v9, (struct tagWND *)v25) )
                                  {
                                    v30 = 1;
                                  }
                                }
                                else if ( a2 == 274 && v9 == (HDC)61488 )
                                {
                                  v72 = PtiCurrent();
                                  LOBYTE(v74) = IAMThreadAccessGranted(v72, v73);
                                  if ( v74 )
                                  {
                                    v30 = 1;
                                  }
                                }
                                if ( v25 == -1 || v30 )
                                {
                                  goto LABEL_32;
                                }
                                v37 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v25 + 16) + 464LL);
                                v38 = PsGetCurrentProcessWin32Process(v27);
                                if ( v38 )
                                {
                                  v38 &= -(__int64)(*(_QWORD *)v38 != 0LL);
                                }
                                if ( (unsigned int)CheckForMessageAccessCrossIL(
                                                     v38,
                                                     v37,
                                                     (struct tagWND *)v25,
                                                     a2,
                                                     (unsigned __int64)v9,
                                                     (__int64)a4) )
                                {
LABEL_32:
                                  _PostTransformableMessageExtended(
                                    (struct tagWND *)v25,
                                    a2,
                                    (unsigned __int64)v9,
                                    (__int64)a4,
                                    0LL,
                                    1);
                                }
                              }
                              goto LABEL_33;
                            case 3u:
                              xxxSendMessageCallback(
                                (struct tagTHREADINFO **)v25,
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
                              v28 = a7;
                              v29 = xxxSendTransformableMessageTimeout(
                                      (struct tagWND *)v25,
                                      a2,
                                      *(_DWORD *)a6,
                                      *((_DWORD *)a6 + 1),
                                      *((_QWORD *)a6 + 1),
                                      a7,
                                      1);
                              v27 = 0LL;
                              if ( v29 || a5 != 6 )
                              {
                                goto LABEL_33;
                              }
                              break;
                            case 5u:
                              v58 = *(_QWORD *)(v25 + 16);
                              if ( *(_QWORD *)(v58 + 464) == v80
                                && (_InterlockedCompareExchange((volatile signed __int32 *)(v58 + 536), 0, 0) & 8) == 0 )
                              {
                                xxxSendTransformableMessage(v25, a2, (_DWORD)v9, (_DWORD)a4, 1);
                                goto LABEL_33;
                              }
                              v28 = a7;
LABEL_135:
                              v46 = (struct _LARGE_STRING *)a4;
                              v48 = v9;
                              v47 = a2;
                              goto LABEL_88;
                            case 6u:
                              goto LABEL_26;
                            default:
LABEL_33:
                              CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v27, v26);
                              if ( CurrentThreadWin32Thread )
                              {
                                v32 = *CurrentThreadWin32Thread;
                              }
                              else
                              {
                                v32 = 0LL;
                              }
                              v33 = *(_QWORD *)(v32 + 456);
                              if ( (ULONG_PTR *)v33 != BugCheckParameter3 )
                              {
                                KeBugCheckEx(0x164u, 0x3BuLL, v32, (ULONG_PTR)BugCheckParameter3, 0LL);
                              }
                              *(_QWORD *)(v32 + 456) = *(_QWORD *)v33;
                              HMUnlockObject(*(_QWORD *)(v33 + 8));
                              goto LABEL_37;
                          }
                          v34 = 0LL;
                          if ( a2 == 26 || a2 == 27 )
                          {
                            if ( a4 )
                            {
                              v35 = (_WORD *)a4[1];
                              if ( *v35 )
                              {
                                v36 = UserAddAtomEx((__int64)v35, 0LL, 2LL);
                                v34 = v36;
                                if ( !v36 )
                                {
                                  goto LABEL_33;
                                }
                              }
                              else
                              {
                                v34 = -1LL;
                              }
                            }
                            if ( !(unsigned int)PostEventMessageEx(
                                                  *(struct tagTHREADINFO **)(v25 + 16),
                                                  *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 472LL),
                                                  9u,
                                                  (struct tagWND *)v25,
                                                  a2,
                                                  (unsigned __int64)v9,
                                                  v34,
                                                  0LL)
                              && (unsigned __int64)(v34 + 1) > 1 )
                            {
                              UserDeleteAtom((unsigned __int16)v34);
                            }
                            goto LABEL_33;
                          }
                          if ( a2 != 126 )
                          {
                            goto LABEL_135;
                          }
                          GetDispInfo(0LL, v26);
                          WindowCompositedDpiContext = GetWindowCompositedDpiContext((const struct tagWND *)v25);
                          GetMonitorRectForDpi(&v89, v40, (WindowCompositedDpiContext >> 8) & 0x1FF);
                          v81 = (unsigned __int16)(v89.m128i_i16[4] - v89.m128i_i16[0]) | (unsigned __int64)((v89.m128i_i32[3] << 16) - (v89.m128i_i32[1] << 16));
                          if ( a4 )
                          {
                            v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                               && WPP_GLOBAL_Control->Level >= 5u;
                            v91 = v41;
                            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                              || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                            {
                              v42 = 0;
                            }
                            if ( v41 || v42 )
                            {
                              ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v25 + 16));
                              v67 = *(_QWORD *)v25;
                              v68 = ThreadId;
                              v71 = W32GetUserSessionState(v70, v69);
                              LODWORD(v79) = v68;
                              WPP_RECORDER_AND_TRACE_SF_qD(
                                WPP_GLOBAL_Control->Logger,
                                v91,
                                v42,
                                *(void **)(v71 + 56744),
                                5u,
                                7u,
                                0x11u,
                                (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
                                v67,
                                v79);
                            }
                            PostEventMessageEx(
                              *(struct tagTHREADINFO **)(v25 + 16),
                              *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 472LL),
                              9u,
                              (struct tagWND *)v25,
                              0x7Eu,
                              a3,
                              v81,
                              0LL);
                            goto LABEL_33;
                          }
                          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                            || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
                          {
                            v44 = 0;
                          }
                          v92 = v44;
                          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                            || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                          {
                            v45 = 0;
                          }
                          if ( v44 || v45 )
                          {
                            v60 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v25 + 16));
                            v61 = *(_QWORD *)v25;
                            v62 = v60;
                            v65 = W32GetUserSessionState(v64, v63);
                            LODWORD(v79) = v62;
                            WPP_RECORDER_AND_TRACE_SF_qD(
                              WPP_GLOBAL_Control->Logger,
                              v92,
                              v45,
                              *(void **)(v65 + 56744),
                              5u,
                              7u,
                              0x10u,
                              (GUID *)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
                              v61,
                              v79);
                            v28 = a7;
                          }
                          v46 = (struct _LARGE_STRING *)v81;
                          v47 = 126LL;
                          v48 = (HDC)a3;
LABEL_88:
                          xxxSendNotifyMessage((struct tagTHREADINFO **)v25, v47, v48, v46, v28);
                          goto LABEL_33;
                        }
                        v16 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                          || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
                        {
                          v51 = 0;
                        }
                        v15 = (__int64)&WPP_RECORDER_INITIALIZED;
                        v93 = v51;
                        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                          || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                        {
                          v52 = 0;
                        }
                        if ( v51 || v52 )
                        {
                          PsGetThreadId(**(PETHREAD **)(v25 + 16));
                          v53 = *(_QWORD *)v25;
                          v56 = W32GetUserSessionState(v55, v54);
                          v57 = "WM_DISPLAYCHANGE";
                          HIDWORD(v79) = HIDWORD(v53);
                          if ( a2 != 126 )
                          {
                            v57 = "WM_SETTINGCHANGE (for SPI_SETWORKAREA)";
                          }
                          WPP_RECORDER_AND_TRACE_SF_sqd(
                            WPP_GLOBAL_Control->Logger,
                            v93,
                            v52,
                            *(void **)(v56 + 56744),
                            BugCheckParameter4,
                            v76,
                            v77,
                            (__int64)v78,
                            v57);
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_37:
            v17 = *++v82;
            if ( *v82 == 1LL )
            {
              break;
            }
            v9 = (HDC)a3;
          }
        }
        FreeHwndList(v87, v15);
        return 1LL;
      }
      return 0LL;
    }
    *(_OWORD *)v88 = 0LL;
    if ( a2 == 26 || a2 == 27 )
    {
      v90 = 0LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      v84 = -1LL;
      if ( a4 )
      {
        if ( !(unsigned int)CaptureBroadcastString(
                              (struct _LARGE_UNICODE_STRING *)v88,
                              (struct _LARGE_STRING *volatile)a4) )
        {
          return 0LL;
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v88[1],
          (__int64)Win32FreePool);
        a4 = v88;
      }
      xxxSystemBroadcastMessage(a2, (unsigned __int64)v9, (__int64)a4, a5, a6, v12, a8);
      if ( v84 != -1 )
      {
        PopAndFreeW32ThreadLock(BugCheckParameter2, v49);
      }
    }
    else
    {
      if ( a2 == 30 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v86 + 134, 0, 0) & 4) == 0 )
        {
          return 0LL;
        }
        goto LABEL_96;
      }
      if ( a2 == 42 )
      {
        v59 = 42;
      }
      else
      {
        if ( a2 - 712 >= 2 )
        {
LABEL_96:
          a1 = *(struct tagWND ***)(*(_QWORD *)(*((_QWORD *)v86 + 62) + 8LL) + 24LL);
          if ( a1 )
          {
            goto LABEL_4;
          }
          UserSetLastError(5);
          return 0LL;
        }
        v59 = a2;
      }
      xxxSystemBroadcastMessage(v59, (unsigned __int64)v9, (__int64)a4, a5, a6, v12, a8);
    }
    return 1LL;
  }
  UserSetLastError(87);
  return 1LL;
}
