/*
 * XREFs of ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 * Callers:
 *     ?BeginStartToFindInStartAnimation@XamlLauncherState@@UEAAXXZ
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 *     ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$ShowCortanaFromOpenStart@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ?IsSessionIdle@XamlLauncherState@@AEBA_NXZ
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CortanaHelpers::AllowCortanaAboveLock
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::ShowSearchFromOpenStart(__int64 a1, HSTRING a2, int a3)
{
  int *v6; // r15
  char v7; // r14
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  char v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  char v17; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v18; // [rsp+88h] [rbp+48h] BYREF
  char v19; // [rsp+98h] [rbp+58h] BYREF

  v18 = a2;
  v6 = (int *)(a1 + 64);
  v13 = *(_DWORD *)(a1 + 64);
  v14 = a1;
  v7 = 1;
  v15 = 1;
  v17 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 136LL))(*(_QWORD *)(a1 + 80), &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !XamlLauncherState::IsSessionIdle((XamlLauncherState *)a1)
      || !CortanaHelpers::AllowCortanaAboveLock()
      || !XamlLauncherState::IsStartVisible((XamlLauncherState *)(a1 + 24)) )
    {
      v7 = 0;
    }
    WindowsGetStringRawBuffer(a2, 0LL);
    if ( v17 || v7 )
    {
      v11 = XamlLauncherState::ShowSearch((XamlLauncherState *)a1, a2);
      if ( v11 < 0 )
      {
        goto LABEL_28;
      }
      if ( v7 )
      {
LABEL_31:
        v9 = 0;
        goto LABEL_32;
      }
    }
    else
    {
      v19 = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 88) + 136LL))(*(_QWORD *)(a1 + 88), &v19);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 2832LL;
        goto LABEL_11;
      }
      if ( v19 )
      {
        if ( a2 )
        {
          v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 1104), &v18);
          v9 = v8;
          if ( v8 < 0 )
          {
            v10 = 2904LL;
            goto LABEL_11;
          }
        }
        *v6 = 12;
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL))(*(_QWORD *)(a1 + 88), 2LL);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 2907LL;
          goto LABEL_11;
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 112LL))(*(_QWORD *)(a1 + 80));
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 2908LL;
          goto LABEL_11;
        }
      }
      else if ( a3 == 2 )
      {
        *v6 = 22;
        v11 = XamlLauncherState::ShowSearch((XamlLauncherState *)a1, a2);
        if ( v11 < 0 )
        {
          goto LABEL_28;
        }
      }
      else
      {
        *v6 = 14;
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 64LL))(*(_QWORD *)(a1 + 80), 7LL);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 2935LL;
          goto LABEL_11;
        }
        XamlLauncherState::PostCortanaOrSearchVisibility((XamlLauncherState *)a1, 0, *(_QWORD *)(a1 + 1088));
        v8 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(**(_QWORD **)(a1 + 88) + 56LL))(
               *(_QWORD *)(a1 + 88),
               a2,
               7LL);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 2937LL;
          goto LABEL_11;
        }
      }
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88));
    if ( v11 >= 0 )
    {
      goto LABEL_31;
    }
LABEL_28:
    v9 = v11;
    goto LABEL_32;
  }
  v10 = 2815LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v8);
LABEL_32:
  v15 = 0;
  StartWindowTelemetry::ShowCortanaFromOpenStart<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v13,
    v6);
  return v9;
}
