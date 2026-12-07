/*
 * XREFs of NtUserSetWindowCompositionAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ?_DwmAsyncClearTaggedWindowRect@@YAJPEBUtagWND@@@Z
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_DwmAsyncSetTaggedWindowRect@@YAJPEBUtagWND@@PEBUtagRECT@@@Z
 *     ?DwmSetBorderMargins@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetWindowCompositionAccentPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionAllowNCPaint@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionAlpha@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionCornerStyle@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionDarkModeColors@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionDisallowPeek@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionExcludedFromDDA@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionExcludeFromLivePreview@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionForceActiveWindowAppearance@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionForceIconicSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionFreezeSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionHasIconicBitmap@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNCRenderingExiled@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNCRenderPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionNonClientRTLLayout@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionPartColor@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionPassiveUpdateMode@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionRemoteAppPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionSystemBackdropType@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionTransitions@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowCompositionVisualOwner@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?SetWindowDisableMoveSizeFeedback@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     _IsTopLevelWindow
 *     IAMThreadAccessGranted
 *     IsTopLevelOrLayeredChildWindow
 *     memmove
 *     RtlCopyFromUser
 *     SetLastNtError
 *     SetOrClrWF
 *     UserSetLastError
 *     ValidateHwndIAMComponetUIAware
 *     WPP_RECORDER_AND_TRACE_SF_sdq
 */

__int64 __fastcall NtUserSetWindowCompositionAttribute(__int64 a1, volatile void *a2)
{
  NTSTATUS v3; // ebx
  size_t v4; // rsi
  __int64 v5; // rcx
  __int64 CurrentProcessWow64Process; // rax
  volatile void *v7; // xmm0_8
  int v8; // r14d
  size_t v9; // r8
  __int64 v10; // rsi
  char v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 left; // rcx
  __int64 v15; // rdi
  int v16; // r14d
  struct tagTHREADINFO *v17; // r13
  __int64 v18; // rdx
  int v19; // eax
  struct tagWND *Host; // rax
  __int64 v21; // rax
  unsigned int v22; // r8d
  int v23; // eax
  NTSTATUS updated; // eax
  const struct tagTHREADINFO *v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  char v28; // bl
  __int64 UserSessionState; // rax
  bool v30; // sf
  ULONG v31; // eax
  __int64 v33; // [rsp+20h] [rbp-D8h]
  __int64 v34; // [rsp+28h] [rbp-D0h]
  __int64 v35; // [rsp+30h] [rbp-C8h]
  __int64 v36; // [rsp+38h] [rbp-C0h]
  __int64 v37; // [rsp+40h] [rbp-B8h]
  struct tagRECT v38; // [rsp+60h] [rbp-98h] BYREF
  __int64 v39; // [rsp+70h] [rbp-88h]
  int v40; // [rsp+78h] [rbp-80h]
  __m128i v41; // [rsp+88h] [rbp-70h] BYREF
  SIZE_T Length; // [rsp+98h] [rbp-60h]
  __m128i v43; // [rsp+A8h] [rbp-50h]
  SIZE_T v44; // [rsp+B8h] [rbp-40h]

  v3 = STATUS_INVALID_PARAMETER;
  v40 = -1073741811;
  v43 = 0LL;
  v44 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&v41, a2, 0x18uLL);
  v43 = v41;
  v44 = Length;
  v4 = (unsigned int)Length;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v5);
  v7 = (volatile void *)_mm_srli_si128(v41, 8).m128i_u64[0];
  ProbeForRead(v7, (unsigned int)v4, CurrentProcessWow64Process != 0 ? 1 : 4);
  v8 = v41.m128i_i32[0];
  if ( (unsigned int)(v41.m128i_i32[0] - 1) <= 0x24 )
  {
    v9 = *(_QWORD *)&word_140378688[8 * v41.m128i_i32[0]];
    if ( v4 >= v9 )
    {
      memmove(&v38, (const void *)v7, v9);
      v10 = 0LL;
      v3 = 0;
      v40 = 0;
      goto LABEL_6;
    }
    v3 = STATUS_BUFFER_TOO_SMALL;
    v40 = -1073741789;
  }
  v10 = 0LL;
LABEL_6:
  if ( v3 < 0 )
  {
LABEL_116:
    v31 = RtlNtStatusToDosError(v3);
    UserSetLastError(v31);
    v30 = v3 < 0;
    goto LABEL_117;
  }
  v11 = 1;
  EnterCrit(1LL, 0LL);
  v12 = ValidateHwndIAMComponetUIAware(a1);
  v15 = v12;
  if ( !v12 )
  {
    goto LABEL_114;
  }
  if ( v8 != 17
    || !(unsigned int)IsTopLevelOrLayeredChildWindow(v12)
    || *(_DWORD *)(*(_QWORD *)(v15 + 40) + 236LL) == 15 )
  {
    if ( v8 == 36 && (unsigned int)IsTopLevelOrLayeredChildWindow(v15) )
    {
      updated = SetWindowCompositionAlpha(
                  (struct tagWND *)v15,
                  (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
LABEL_113:
      v3 = updated;
      goto LABEL_115;
    }
    if ( IsTopLevelWindow(v15) || v8 == 20 && (unsigned int)IsTopLevelOrLayeredChildWindow(v15) )
    {
      if ( v8 > 19 )
      {
        if ( v8 > 29 )
        {
          switch ( v8 )
          {
            case 30:
              updated = SetWindowCompositionSystemBackdropType(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            case 31:
              updated = _DwmAsyncSetTaggedWindowRect((const struct tagWND *)v15, &v38);
              goto LABEL_113;
            case 32:
              updated = _DwmAsyncClearTaggedWindowRect((const struct tagWND *)v15);
              goto LABEL_113;
            case 33:
              updated = SetWindowCompositionRemoteAppPolicy(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
          }
          if ( v8 != 34 )
          {
            if ( v8 == 35 )
            {
              v3 = 0;
              left = (unsigned int)v38.left;
              if ( v38.left )
              {
                v13 = 4278190080LL;
                if ( (v38.left & 0xFF000000) != 0xFF000000 )
                {
LABEL_29:
                  v3 = STATUS_INVALID_PARAMETER;
                  goto LABEL_115;
                }
                left = v38.left & 0xFFFFFF;
                *(_DWORD *)(v15 + 180) = left;
              }
              else
              {
                *(_DWORD *)(v15 + 180) = -1;
              }
              goto LABEL_115;
            }
            if ( v8 == 37 )
            {
              updated = DwmSetBorderMargins((struct tagWND *)v15, (FRAME_MARGIN *)&v38);
              goto LABEL_113;
            }
          }
          goto LABEL_102;
        }
        if ( v8 == 29 )
        {
          updated = SetWindowDisableMoveSizeFeedback(
                      (struct tagWND *)v15,
                      (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
          goto LABEL_113;
        }
        if ( v8 != 20 )
        {
          switch ( v8 )
          {
            case 22:
              updated = SetWindowCompositionVisualOwner(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            case 23:
              v25 = PtiCurrent();
              LOBYTE(v27) = IAMThreadAccessGranted(v25, v26);
              if ( v27 )
              {
                LOBYTE(v13) = v38.left != 0;
                LOBYTE(left) = *(_BYTE *)(*(_QWORD *)(v15 + 40) + 233LL) >> 7;
                if ( (v38.left != 0) != (_BYTE)left )
                {
                  SetOrClrWF((unsigned __int8)v13, (struct tagWND *)v15, 0xD980u, 1);
                }
                v3 = 0;
              }
              else
              {
                v3 = STATUS_ACCESS_DENIED;
              }
              goto LABEL_115;
            case 24:
              updated = SetWindowCompositionExcludedFromDDA(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            case 25:
              updated = SetWindowCompositionPassiveUpdateMode(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            case 26:
              updated = SetWindowCompositionDarkModeColors(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            case 27:
              updated = SetWindowCompositionCornerStyle(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            case 28:
              updated = SetWindowCompositionPartColor(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
          }
          goto LABEL_102;
        }
        SetWindowCompositionFreezeSWR((struct tagWND *)v15, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
      }
      else
      {
        if ( v8 == 19 )
        {
          updated = SetWindowCompositionAccentPolicy(
                      (struct tagWND *)v15,
                      (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
          goto LABEL_113;
        }
        if ( v8 > 9 )
        {
          v13 = 10LL;
          if ( v8 == 10 )
          {
            updated = _DwmAsyncSetCompositionAttribute((__int64 *)v15, 10, (__int128 *)&v38.left);
            goto LABEL_113;
          }
          if ( v8 == 11 )
          {
            updated = SetWindowCompositionNCRenderingExiled(
                        (struct tagWND *)v15,
                        (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
            goto LABEL_113;
          }
          if ( v8 != 12 )
          {
            if ( v8 == 13 )
            {
              updated = SetWindowCompositionExcludeFromLivePreview(
                          (struct tagWND *)v15,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
              goto LABEL_113;
            }
            if ( v8 != 14 )
            {
              if ( v8 == 15 )
              {
                updated = SetWindowCompositionForceActiveWindowAppearance(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
              }
              if ( v8 == 16 )
              {
                updated = SetWindowCompositionDisallowPeek(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
              }
            }
          }
          goto LABEL_102;
        }
        if ( v8 != 9 )
        {
          if ( v8 != 1 )
          {
            switch ( v8 )
            {
              case 2:
                updated = SetWindowCompositionNCRenderPolicy(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
              case 3:
                updated = SetWindowCompositionTransitions(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
              case 4:
                updated = SetWindowCompositionAllowNCPaint(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
            }
            if ( v8 != 5 )
            {
              if ( v8 == 6 )
              {
                updated = SetWindowCompositionNonClientRTLLayout(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
              }
              if ( v8 == 7 )
              {
                updated = SetWindowCompositionForceIconicSWR(
                            (struct tagWND *)v15,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
                goto LABEL_113;
              }
            }
          }
LABEL_102:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v11 = 0;
          }
          left = (unsigned __int64)&WPP_RECORDER_INITIALIZED;
          v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v13);
            WPP_RECORDER_AND_TRACE_SF_sdq(
              WPP_GLOBAL_Control->Logger,
              v11,
              v28,
              *(void **)(UserSessionState + 56744),
              v33,
              v34,
              v35,
              v36,
              v37);
          }
          goto LABEL_29;
        }
      }
      updated = SetWindowCompositionHasIconicBitmap(
                  (struct tagWND *)v15,
                  (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v38);
      goto LABEL_113;
    }
LABEL_114:
    v3 = STATUS_INVALID_HANDLE;
    goto LABEL_115;
  }
  v16 = 0;
  v17 = PtiCurrent();
  LOBYTE(v19) = IAMThreadAccessGranted(v17, v18);
  if ( v19 )
  {
    v16 = 2;
  }
  else
  {
    left = *((_QWORD *)v17 + 58);
    if ( *(_QWORD *)(*(_QWORD *)(v15 + 16) + 464LL) == left
      && ((*(_BYTE *)(left + 808) & 0x30) != 0x10 || !IsTopLevelWindow(v15))
      || (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v15, v13)
      && (Host = CoreWindowProp::GetHost((const struct tagWND *)v15)) != 0LL
      && (left = *((_QWORD *)Host + 2), *(_QWORD *)(left + 464) == *((_QWORD *)v17 + 58)) )
    {
      v16 = 1;
    }
    else
    {
      v3 = STATUS_ACCESS_DENIED;
    }
  }
  if ( v3 >= 0 )
  {
    if ( !v38.left )
    {
      v21 = *(_QWORD *)(v15 + 120);
      if ( v21 )
      {
        v22 = *(unsigned __int8 *)(*(_QWORD *)(v21 + 40) + 233LL);
        left = (v22 >> 4) & 2;
        v13 = (v22 >> 4) & 2 | 1;
        if ( (v22 & 0x40) == 0 )
        {
          v13 = (unsigned int)left;
        }
        v23 = v13 | 1;
        if ( (v22 & 0x80u) == 0 )
        {
          v23 = v13;
        }
        if ( (v23 & v16) != 0 )
        {
          goto LABEL_29;
        }
      }
    }
    updated = zzzUpdateWindowCompositionCloak((const struct tagWND *)v15, v38.left == 0, v16);
    goto LABEL_113;
  }
LABEL_115:
  UserSessionSwitchLeaveCrit(left, v13);
  v30 = v3 < 0;
  if ( v3 < 0 )
  {
    goto LABEL_116;
  }
LABEL_117:
  LOBYTE(v10) = !v30;
  return v10;
}
