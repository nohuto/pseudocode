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
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 left; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r14d
  struct tagTHREADINFO *v20; // r13
  int v21; // eax
  struct tagWND *Host; // rax
  __int64 v23; // rax
  unsigned int v24; // r8d
  int v25; // eax
  NTSTATUS updated; // eax
  struct tagTHREADINFO *v27; // rax
  int v28; // eax
  char v29; // bl
  __int64 UserSessionState; // rax
  bool v31; // sf
  ULONG v32; // eax
  __int64 v34; // [rsp+20h] [rbp-D8h]
  __int64 v35; // [rsp+28h] [rbp-D0h]
  __int64 v36; // [rsp+30h] [rbp-C8h]
  __int64 v37; // [rsp+38h] [rbp-C0h]
  __int64 v38; // [rsp+40h] [rbp-B8h]
  struct tagRECT v39; // [rsp+60h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-88h]
  int v41; // [rsp+78h] [rbp-80h]
  __m128i v42; // [rsp+88h] [rbp-70h] BYREF
  SIZE_T Length; // [rsp+98h] [rbp-60h]
  __m128i v44; // [rsp+A8h] [rbp-50h]
  SIZE_T v45; // [rsp+B8h] [rbp-40h]

  v3 = STATUS_INVALID_PARAMETER;
  v41 = -1073741811;
  v44 = 0LL;
  v45 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  Length = 0LL;
  RtlCopyFromUser(&v42, a2, 0x18uLL);
  v44 = v42;
  v45 = Length;
  v4 = (unsigned int)Length;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v5);
  v7 = (volatile void *)_mm_srli_si128(v42, 8).m128i_u64[0];
  ProbeForRead(v7, (unsigned int)v4, CurrentProcessWow64Process != 0 ? 1 : 4);
  v8 = v42.m128i_i32[0];
  if ( (unsigned int)(v42.m128i_i32[0] - 1) <= 0x24 )
  {
    v9 = *(_QWORD *)&word_140377718[8 * v42.m128i_i32[0]];
    if ( v4 >= v9 )
    {
      memmove(&v39, (const void *)v7, v9);
      v10 = 0LL;
      v3 = 0;
      v41 = 0;
      goto LABEL_6;
    }
    v3 = STATUS_BUFFER_TOO_SMALL;
    v41 = -1073741789;
  }
  v10 = 0LL;
LABEL_6:
  if ( v3 < 0 )
  {
LABEL_116:
    v32 = RtlNtStatusToDosError(v3);
    UserSetLastError(v32);
    v31 = v3 < 0;
    goto LABEL_117;
  }
  v11 = 1;
  EnterCrit(1LL, 0LL);
  v13 = ValidateHwndIAMComponetUIAware(a1, v12);
  v16 = v13;
  if ( !v13 )
  {
    goto LABEL_114;
  }
  if ( v8 != 17
    || !(unsigned int)IsTopLevelOrLayeredChildWindow(v13)
    || (v18 = *(_QWORD *)(v16 + 40), *(_DWORD *)(v18 + 236) == 15) )
  {
    if ( v8 == 36 && (unsigned int)IsTopLevelOrLayeredChildWindow(v16) )
    {
      updated = SetWindowCompositionAlpha(
                  (struct tagWND *)v16,
                  (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
LABEL_113:
      v3 = updated;
      goto LABEL_115;
    }
    if ( IsTopLevelWindow(v16) || v8 == 20 && (unsigned int)IsTopLevelOrLayeredChildWindow(v16) )
    {
      if ( v8 > 19 )
      {
        if ( v8 > 29 )
        {
          switch ( v8 )
          {
            case 30:
              updated = SetWindowCompositionSystemBackdropType(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            case 31:
              updated = _DwmAsyncSetTaggedWindowRect((const struct tagWND *)v16, &v39);
              goto LABEL_113;
            case 32:
              updated = _DwmAsyncClearTaggedWindowRect((const struct tagWND *)v16);
              goto LABEL_113;
            case 33:
              updated = SetWindowCompositionRemoteAppPolicy(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
          }
          if ( v8 != 34 )
          {
            if ( v8 == 35 )
            {
              v3 = 0;
              left = (unsigned int)v39.left;
              if ( v39.left )
              {
                v14 = 4278190080LL;
                if ( (v39.left & 0xFF000000) != 0xFF000000 )
                {
LABEL_29:
                  v3 = STATUS_INVALID_PARAMETER;
                  goto LABEL_115;
                }
                left = v39.left & 0xFFFFFF;
                *(_DWORD *)(v16 + 180) = left;
              }
              else
              {
                *(_DWORD *)(v16 + 180) = -1;
              }
              goto LABEL_115;
            }
            if ( v8 == 37 )
            {
              updated = DwmSetBorderMargins((struct tagWND *)v16, (FRAME_MARGIN *)&v39);
              goto LABEL_113;
            }
          }
          goto LABEL_102;
        }
        if ( v8 == 29 )
        {
          updated = SetWindowDisableMoveSizeFeedback(
                      (struct tagWND *)v16,
                      (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
          goto LABEL_113;
        }
        if ( v8 != 20 )
        {
          switch ( v8 )
          {
            case 22:
              updated = SetWindowCompositionVisualOwner(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            case 23:
              v27 = PtiCurrent(0LL, v14);
              LOBYTE(v28) = IAMThreadAccessGranted(v27);
              if ( v28 )
              {
                LOBYTE(v14) = v39.left != 0;
                LOBYTE(left) = *(_BYTE *)(*(_QWORD *)(v16 + 40) + 233LL) >> 7;
                if ( (v39.left != 0) != (_BYTE)left )
                {
                  SetOrClrWF((unsigned __int8)v14, (struct tagWND *)v16, 0xD980u, 1);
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
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            case 25:
              updated = SetWindowCompositionPassiveUpdateMode(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            case 26:
              updated = SetWindowCompositionDarkModeColors(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            case 27:
              updated = SetWindowCompositionCornerStyle(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            case 28:
              updated = SetWindowCompositionPartColor(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
          }
          goto LABEL_102;
        }
        SetWindowCompositionFreezeSWR((struct tagWND *)v16, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
      }
      else
      {
        if ( v8 == 19 )
        {
          updated = SetWindowCompositionAccentPolicy(
                      (struct tagWND *)v16,
                      (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
          goto LABEL_113;
        }
        if ( v8 > 9 )
        {
          v14 = 10LL;
          if ( v8 == 10 )
          {
            updated = _DwmAsyncSetCompositionAttribute((__int64 *)v16, 10, (__int128 *)&v39.left);
            goto LABEL_113;
          }
          if ( v8 == 11 )
          {
            updated = SetWindowCompositionNCRenderingExiled(
                        (struct tagWND *)v16,
                        (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
            goto LABEL_113;
          }
          if ( v8 != 12 )
          {
            if ( v8 == 13 )
            {
              updated = SetWindowCompositionExcludeFromLivePreview(
                          (struct tagWND *)v16,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
              goto LABEL_113;
            }
            if ( v8 != 14 )
            {
              if ( v8 == 15 )
              {
                updated = SetWindowCompositionForceActiveWindowAppearance(
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_113;
              }
              if ( v8 == 16 )
              {
                updated = SetWindowCompositionDisallowPeek(
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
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
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_113;
              case 3:
                updated = SetWindowCompositionTransitions(
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_113;
              case 4:
                updated = SetWindowCompositionAllowNCPaint(
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_113;
            }
            if ( v8 != 5 )
            {
              if ( v8 == 6 )
              {
                updated = SetWindowCompositionNonClientRTLLayout(
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
                goto LABEL_113;
              }
              if ( v8 == 7 )
              {
                updated = SetWindowCompositionForceIconicSWR(
                            (struct tagWND *)v16,
                            (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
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
          v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_sdq(
              WPP_GLOBAL_Control->Logger,
              v11,
              v29,
              *(void **)(UserSessionState + 56744),
              v34,
              v35,
              v36,
              v37,
              v38);
          }
          goto LABEL_29;
        }
      }
      updated = SetWindowCompositionHasIconicBitmap(
                  (struct tagWND *)v16,
                  (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v39);
      goto LABEL_113;
    }
LABEL_114:
    v3 = STATUS_INVALID_HANDLE;
    goto LABEL_115;
  }
  v19 = 0;
  v20 = PtiCurrent(v18, v17);
  LOBYTE(v21) = IAMThreadAccessGranted(v20);
  if ( v21 )
  {
    v19 = 2;
  }
  else
  {
    left = *((_QWORD *)v20 + 58);
    if ( *(_QWORD *)(*(_QWORD *)(v16 + 16) + 464LL) == left
      && ((*(_BYTE *)(left + 808) & 0x30) != 0x10 || !IsTopLevelWindow(v16))
      || (unsigned int)CoreWindowProp::IsComponent((const struct tagWND *)v16)
      && (Host = CoreWindowProp::GetHost((const struct tagWND *)v16)) != 0LL
      && (left = *((_QWORD *)Host + 2), *(_QWORD *)(left + 464) == *((_QWORD *)v20 + 58)) )
    {
      v19 = 1;
    }
    else
    {
      v3 = STATUS_ACCESS_DENIED;
    }
  }
  if ( v3 >= 0 )
  {
    if ( !v39.left )
    {
      v23 = *(_QWORD *)(v16 + 120);
      if ( v23 )
      {
        v24 = *(unsigned __int8 *)(*(_QWORD *)(v23 + 40) + 233LL);
        left = (v24 >> 4) & 2;
        v14 = (v24 >> 4) & 2 | 1;
        if ( (v24 & 0x40) == 0 )
        {
          v14 = (unsigned int)left;
        }
        v25 = v14 | 1;
        if ( (v24 & 0x80u) == 0 )
        {
          v25 = v14;
        }
        if ( (v25 & v19) != 0 )
        {
          goto LABEL_29;
        }
      }
    }
    updated = zzzUpdateWindowCompositionCloak((const struct tagWND *)v16, v39.left == 0, v19);
    goto LABEL_113;
  }
LABEL_115:
  UserSessionSwitchLeaveCrit(left, v14);
  v31 = v3 < 0;
  if ( v3 < 0 )
  {
    goto LABEL_116;
  }
LABEL_117:
  LOBYTE(v10) = !v31;
  return v10;
}
