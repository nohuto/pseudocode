/*
 * XREFs of ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToggleCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?IsSearchDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 *     ?MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::Toggle(XamlLauncherState *this, HSTRING a2)
{
  int *v4; // rdi
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int *v13; // [rsp+28h] [rbp-20h]
  char v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = (int *)((char *)this - 32);
  if ( XamlLauncherState::IsShowOrToggleBlocked((XamlLauncherState *)((char *)this - 32)) )
  {
    return 0LL;
  }
  if ( XamlLauncherState::IsSearchDisabledByPolicy((XamlLauncherState *)v4) )
  {
    return 2147942487LL;
  }
  v6 = *((_DWORD *)this + 8);
  v12 = v6;
  v13 = v4;
  v14 = 1;
  if ( !v6 )
  {
    XamlLauncherState::BeginCortanaTelemetryTimeout((char *)v4);
    *((_WORD *)this + 525) = 0;
    *((_BYTE *)this + 1052) = 0;
    *((_DWORD *)this + 8) = 6;
    v11 = XamlLauncherState::ShowSearch((XamlLauncherState *)v4, a2);
    goto LABEL_17;
  }
  if ( v6 == 5 )
  {
    v16 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7), &v16);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1509LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v9);
      v8 = v10;
      goto LABEL_19;
    }
    if ( v16 )
    {
      XamlLauncherState::MinimizeCortanaToBoxMode((XamlLauncherState *)((char *)this - 8));
LABEL_13:
      v14 = 0;
      StartWindowTelemetry::ToggleCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
        &v12,
        v4 + 16);
      return 0LL;
    }
    v11 = XamlLauncherState::ShowSearchFromOpenStart((__int64)v4, a2, 1);
LABEL_17:
    if ( v11 < 0 )
    {
      v8 = v11;
      goto LABEL_19;
    }
    goto LABEL_13;
  }
  if ( v6 != 7 )
  {
    goto LABEL_13;
  }
  *((_DWORD *)this + 8) = 8;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 96LL))(*((_QWORD *)this + 7));
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1502LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  v14 = 0;
  StartWindowTelemetry::ToggleCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v12,
    v4 + 16);
  return v8;
}
