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
        __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned int a5,
        union tagBROADCASTMSG *a6,
        int a7,
        unsigned int a8)
{
  HDC v9; // r12
  unsigned int v10; // r15d
  struct tagWND **v11; // rbx
  int v12; // edi
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 UserSessionState; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 *v22; // r14
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // edi
  unsigned __int64 v27; // rax
  int v28; // ebx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rbx
  _WORD *v33; // rcx
  unsigned __int16 v34; // ax
  const struct tagPROCESSINFO *v35; // rbx
  __int64 v36; // rax
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v38; // r9
  bool v39; // al
  char v40; // r12
  char v42; // al
  char v43; // r12
  ULONG_PTR *v44; // r9
  unsigned int v45; // edx
  HDC v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rax
  char v49; // al
  char v50; // r12
  const struct tagTHREADINFO *v51; // rdi
  __int64 v52; // rcx
  __int64 v53; // rax
  const char *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  unsigned int v57; // eax
  const struct tagTHREADINFO *v58; // rdi
  unsigned int v59; // ebx
  __int64 v60; // rcx
  __int64 v61; // rax
  unsigned int ThreadId; // eax
  const struct tagTHREADINFO *v63; // rdi
  unsigned int v64; // ebx
  __int64 v65; // rcx
  __int64 v66; // rax
  struct tagTHREADINFO *v67; // rax
  int v68; // eax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-C9h]
  unsigned __int64 v70; // [rsp+28h] [rbp-C1h]
  __int64 v71; // [rsp+30h] [rbp-B9h]
  struct tagINPUT_MESSAGE_SOURCE *v72; // [rsp+38h] [rbp-B1h]
  __int64 v73; // [rsp+48h] [rbp-A1h]
  __int64 v74; // [rsp+60h] [rbp-89h]
  unsigned __int64 v75; // [rsp+68h] [rbp-81h]
  _QWORD *v76; // [rsp+70h] [rbp-79h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v78; // [rsp+88h] [rbp-61h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-59h] BYREF
  struct tagTHREADINFO *v80; // [rsp+A0h] [rbp-49h]
  struct tagBWL *v81; // [rsp+A8h] [rbp-41h]
  ULONG_PTR v82[2]; // [rsp+B0h] [rbp-39h] BYREF
  __m128i v83; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-9h]
  char v85; // [rsp+138h] [rbp+4Fh]
  char v86; // [rsp+138h] [rbp+4Fh]
  char v87; // [rsp+138h] [rbp+4Fh]

  v9 = (HDC)a3;
  v10 = a2;
  v11 = a1;
  v80 = PtiCurrent((__int64)a1, a2);
  if ( v10 - 1024 > 0xBBFF )
  {
    v12 = a7;
    if ( !a7 && (v10 == 21 || v10 == 26 || v10 == 29 || v10 == 295 || v10 == 794 || v10 - 804 <= 1) )
    {
      v12 = 1;
      a7 = 1;
    }
    if ( v11 )
    {
LABEL_4:
      v81 = BuildHwndList(v11[14], 2, 0LL, 1);
      if ( v81 )
      {
        TraceLoggingBroadcastMessage((const struct tagWND *)v11, v10, (__int64)v9, a5);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
        v74 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v16 = (WPP_TRACE_CONTROL_BLOCK *)-*(_QWORD *)CurrentProcessWin32Process;
          v15 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v74 = v15;
        }
        v76 = (_QWORD *)((char *)v81 + 32);
        v17 = *((_QWORD *)v81 + 4);
        if ( v17 != 1 )
        {
          while ( 1 )
          {
            PsGetCurrentThreadWin32Thread(v16, v15);
            v16 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v18) + 21056);
            if ( (LPCGUID)(unsigned __int16)v17 < v16->ControlGuid )
            {
              UserSessionState = W32GetUserSessionState(v16);
              v21 = *(_DWORD *)(W32GetUserSessionState(v20) + 21080) * (unsigned int)(unsigned __int16)v17
                  + *(_QWORD *)(UserSessionState + 21072);
              v22 = (__int64 *)HMPkheFromPhe(v21);
              LOWORD(v17) = WORD1(v17) & 0x7FFF;
              if ( ((WORD1(v17) & 0x7FFF) == *(_WORD *)(v21 + 26)
                 || (_WORD)v17 == 0x7FFF
                 || !(_WORD)v17 && PsGetCurrentProcessWow64Process(v16))
                && (*(_BYTE *)(v21 + 25) & 1) == 0
                && *(_BYTE *)(v21 + 24) == 1 )
              {
                v23 = *v22;
                if ( v23 )
                {
                  v16 = (WPP_TRACE_CONTROL_BLOCK *)(*(_WORD *)(*(_QWORD *)(v23 + 40) + 42LL) & 0x2FFF);
                  if ( (_DWORD)v16 != 668 )
                  {
                    v15 = *(unsigned __int16 *)(W32GetUserSessionState(v16) + 42530);
                    v16 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v23 + 136) + 8LL);
                    if ( (_WORD)v15 != LOWORD(v16->Callback) )
                    {
                      if ( v10 - 784 > 1
                        || (*(_BYTE *)(*(_QWORD *)(v23 + 40) + 31LL) & 0x10) != 0
                        || (v16 = *(WPP_TRACE_CONTROL_BLOCK **)(v23 + 16),
                            (_InterlockedCompareExchange((volatile signed __int32 *)&v16[6].RegHandle, 0, 0) & 0x800) != 0) )
                      {
                        if ( a8 == 1 )
                        {
                          if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 236LL) != 1 )
                          {
                            goto LABEL_37;
                          }
                        }
                        else if ( a8 == 2 )
                        {
                          v48 = *(_QWORD *)(v23 + 40);
                          if ( *(_DWORD *)(v48 + 236) == 1 && (*(_BYTE *)(v48 + 232) & 0x40) == 0 )
                          {
                            goto LABEL_37;
                          }
                        }
                        if ( (*(_DWORD *)(v23 + 380) & 0x10) == 0
                          || (v10 != 126 || a4 != (ULONG_PTR *)1) && (v10 != 26 || v9 != (HDC)47) )
                        {
                          BugCheckParameter3[1] = v23;
                          BugCheckParameter3[0] = *((_QWORD *)v80 + 57);
                          *((_QWORD *)v80 + 57) = BugCheckParameter3;
                          HMLockObject(v23);
                          switch ( a5 )
                          {
                            case 0u:
                              xxxSendTransformableMessageTimeout(
                                (const struct tagTHREADINFO **)v23,
                                v10,
                                (unsigned __int64)v9,
                                a4,
                                0,
                                0,
                                0LL,
                                a7,
                                1);
                              goto LABEL_33;
                            case 1u:
                              v26 = a7;
                              break;
                            case 2u:
                              if ( !*(_QWORD *)(v23 + 120) )
                              {
                                v28 = a7;
                                if ( v10 >= 0x3E0 )
                                {
                                  if ( v10 <= 0x3E8
                                    && (unsigned int)ValidateDDEConvPair((__int64)v9, (struct tagWND *)v23) )
                                  {
                                    v28 = 1;
                                  }
                                }
                                else if ( v10 == 274 && v9 == (HDC)61488 )
                                {
                                  v67 = PtiCurrent(v25, v24);
                                  LOBYTE(v68) = IAMThreadAccessGranted(v67);
                                  if ( v68 )
                                  {
                                    v28 = 1;
                                  }
                                }
                                if ( v23 == -1 || v28 )
                                {
                                  goto LABEL_32;
                                }
                                v35 = *(const struct tagPROCESSINFO **)(*(_QWORD *)(v23 + 16) + 464LL);
                                v36 = PsGetCurrentProcessWin32Process(v25);
                                if ( v36 )
                                {
                                  v36 &= -(__int64)(*(_QWORD *)v36 != 0LL);
                                }
                                if ( (unsigned int)CheckForMessageAccessCrossIL(
                                                     v36,
                                                     v35,
                                                     (struct tagWND *)v23,
                                                     v10,
                                                     (unsigned __int64)v9,
                                                     (__int64)a4) )
                                {
LABEL_32:
                                  _PostTransformableMessageExtended(
                                    (struct tagWND *)v23,
                                    v10,
                                    (__int64)v9,
                                    (__int64)a4,
                                    0LL,
                                    1);
                                }
                              }
                              goto LABEL_33;
                            case 3u:
                              xxxSendMessageCallback(
                                (struct tagTHREADINFO **)v23,
                                v10,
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
                              v26 = a7;
                              v27 = xxxSendTransformableMessageTimeout(
                                      (const struct tagTHREADINFO **)v23,
                                      v10,
                                      (unsigned __int64)v9,
                                      a4,
                                      *(_DWORD *)a6,
                                      *((_DWORD *)a6 + 1),
                                      *((unsigned __int64 **)a6 + 1),
                                      a7,
                                      1);
                              v25 = 0LL;
                              if ( v27 || a5 != 6 )
                              {
                                goto LABEL_33;
                              }
                              break;
                            case 5u:
                              v55 = *(_QWORD *)(v23 + 16);
                              if ( *(_QWORD *)(v55 + 464) == v74
                                && (_InterlockedCompareExchange((volatile signed __int32 *)(v55 + 536), 0, 0) & 8) == 0 )
                              {
                                xxxSendTransformableMessage((struct tagWND *)v23, v10, (__int64)v9, (__int64)a4, 1);
                                goto LABEL_33;
                              }
                              v26 = a7;
LABEL_135:
                              v44 = a4;
                              v46 = v9;
                              v45 = v10;
                              goto LABEL_88;
                            case 6u:
                              goto LABEL_26;
                            default:
LABEL_33:
                              CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v25, v24);
                              if ( CurrentThreadWin32Thread )
                              {
                                v30 = *CurrentThreadWin32Thread;
                              }
                              else
                              {
                                v30 = 0LL;
                              }
                              v31 = *(_QWORD *)(v30 + 456);
                              if ( (ULONG_PTR *)v31 != BugCheckParameter3 )
                              {
                                KeBugCheckEx(0x164u, 0x3BuLL, v30, (ULONG_PTR)BugCheckParameter3, 0LL);
                              }
                              *(_QWORD *)(v30 + 456) = *(_QWORD *)v31;
                              HMUnlockObject(*(_QWORD *)(v31 + 8));
                              goto LABEL_37;
                          }
                          v32 = 0LL;
                          if ( v10 == 26 || v10 == 27 )
                          {
                            if ( a4 )
                            {
                              v33 = (_WORD *)a4[1];
                              if ( *v33 )
                              {
                                v34 = UserAddAtomEx((__int64)v33, 0LL, 2LL);
                                v32 = v34;
                                if ( !v34 )
                                {
                                  goto LABEL_33;
                                }
                              }
                              else
                              {
                                v32 = -1LL;
                              }
                            }
                            if ( !(unsigned int)PostEventMessageEx(
                                                  *(struct tagTHREADINFO **)(v23 + 16),
                                                  *(struct tagQ **)(*(_QWORD *)(v23 + 16) + 472LL),
                                                  9u,
                                                  (struct tagWND *)v23,
                                                  v10,
                                                  (unsigned __int64)v9,
                                                  v32,
                                                  0LL)
                              && (unsigned __int64)(v32 + 1) > 1 )
                            {
                              UserDeleteAtom((unsigned __int16)v32);
                            }
                            goto LABEL_33;
                          }
                          if ( v10 != 126 )
                          {
                            goto LABEL_135;
                          }
                          GetDispInfo(0LL, v24);
                          WindowCompositedDpiContext = GetWindowCompositedDpiContext((const struct tagWND *)v23);
                          GetMonitorRectForDpi(&v83, v38, (WindowCompositedDpiContext >> 8) & 0x1FF);
                          v75 = (unsigned __int16)(v83.m128i_i16[4] - v83.m128i_i16[0]) | (unsigned __int64)((v83.m128i_i32[3] << 16) - (v83.m128i_i32[1] << 16));
                          if ( a4 )
                          {
                            v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                               && WPP_GLOBAL_Control->Level >= 5u;
                            v85 = v39;
                            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                              || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                            {
                              v40 = 0;
                            }
                            if ( v39 || v40 )
                            {
                              ThreadId = (unsigned int)PsGetThreadId(**(PETHREAD **)(v23 + 16));
                              v63 = *(const struct tagTHREADINFO **)v23;
                              v64 = ThreadId;
                              v66 = W32GetUserSessionState(v65);
                              LODWORD(v73) = v64;
                              WPP_RECORDER_AND_TRACE_SF_qD(
                                WPP_GLOBAL_Control->Logger,
                                v85,
                                v40,
                                *(void **)(v66 + 56744),
                                5u,
                                7u,
                                0x11u,
                                (GUID *)&WPP_8758c251dfd236ee785f1cf2de24f7f2_Traceguids,
                                v63,
                                v73);
                            }
                            PostEventMessageEx(
                              *(struct tagTHREADINFO **)(v23 + 16),
                              *(struct tagQ **)(*(_QWORD *)(v23 + 16) + 472LL),
                              9u,
                              (struct tagWND *)v23,
                              0x7Eu,
                              a3,
                              v75,
                              0LL);
                            goto LABEL_33;
                          }
                          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                            || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
                          {
                            v42 = 0;
                          }
                          v86 = v42;
                          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                            || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                          {
                            v43 = 0;
                          }
                          if ( v42 || v43 )
                          {
                            v57 = (unsigned int)PsGetThreadId(**(PETHREAD **)(v23 + 16));
                            v58 = *(const struct tagTHREADINFO **)v23;
                            v59 = v57;
                            v61 = W32GetUserSessionState(v60);
                            LODWORD(v73) = v59;
                            WPP_RECORDER_AND_TRACE_SF_qD(
                              WPP_GLOBAL_Control->Logger,
                              v86,
                              v43,
                              *(void **)(v61 + 56744),
                              5u,
                              7u,
                              0x10u,
                              (GUID *)&WPP_8758c251dfd236ee785f1cf2de24f7f2_Traceguids,
                              v58,
                              v73);
                            v26 = a7;
                          }
                          v44 = (ULONG_PTR *)v75;
                          v45 = 126;
                          v46 = (HDC)a3;
LABEL_88:
                          xxxSendNotifyMessage((struct tagTHREADINFO **)v23, v45, v46, (struct _LARGE_STRING *)v44, v26);
                          goto LABEL_33;
                        }
                        v16 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
                          || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
                        {
                          v49 = 0;
                        }
                        v15 = (__int64)&WPP_RECORDER_INITIALIZED;
                        v87 = v49;
                        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                          || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                        {
                          v50 = 0;
                        }
                        if ( v49 || v50 )
                        {
                          PsGetThreadId(**(PETHREAD **)(v23 + 16));
                          v51 = *(const struct tagTHREADINFO **)v23;
                          v53 = W32GetUserSessionState(v52);
                          v54 = "WM_DISPLAYCHANGE";
                          HIDWORD(v73) = HIDWORD(v51);
                          if ( v10 != 126 )
                          {
                            v54 = "WM_SETTINGCHANGE (for SPI_SETWORKAREA)";
                          }
                          WPP_RECORDER_AND_TRACE_SF_sqd(
                            WPP_GLOBAL_Control->Logger,
                            v87,
                            v50,
                            *(void **)(v53 + 56744),
                            BugCheckParameter4,
                            v70,
                            v71,
                            (__int64)v72,
                            v54);
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_37:
            v17 = *++v76;
            if ( *v76 == 1LL )
            {
              break;
            }
            v9 = (HDC)a3;
          }
        }
        FreeHwndList(v81);
        return 1LL;
      }
      return 0LL;
    }
    *(_OWORD *)v82 = 0LL;
    if ( v10 == 26 || v10 == 27 )
    {
      v84 = 0LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      v78 = -1LL;
      if ( a4 )
      {
        if ( !(unsigned int)CaptureBroadcastString(
                              (struct _LARGE_UNICODE_STRING *)v82,
                              (struct _LARGE_STRING *volatile)a4) )
        {
          return 0LL;
        }
        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
          BugCheckParameter2,
          v82[1],
          (__int64)Win32FreePool);
        a4 = v82;
      }
      xxxSystemBroadcastMessage(v10, (unsigned __int64)v9, (__int64)a4, a5, a6, v12, a8);
      if ( v78 != -1 )
      {
        PopAndFreeW32ThreadLock(BugCheckParameter2, v47);
      }
    }
    else
    {
      if ( v10 == 30 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v80 + 134, 0, 0) & 4) == 0 )
        {
          return 0LL;
        }
        goto LABEL_96;
      }
      if ( v10 == 42 )
      {
        v56 = 42LL;
      }
      else
      {
        if ( v10 - 712 >= 2 )
        {
LABEL_96:
          v11 = *(struct tagWND ***)(*(_QWORD *)(*((_QWORD *)v80 + 62) + 8LL) + 24LL);
          if ( v11 )
          {
            goto LABEL_4;
          }
          UserSetLastError(5);
          return 0LL;
        }
        v56 = v10;
      }
      xxxSystemBroadcastMessage(v56, (unsigned __int64)v9, (__int64)a4, a5, a6, v12, a8);
    }
    return 1LL;
  }
  UserSetLastError(87);
  return 1LL;
}
