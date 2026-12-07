/*
 * XREFs of ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BeginCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ
 *     ?IsSearchDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::Show(XamlLauncherState *this, HSTRING a2)
{
  int *v4; // rbx
  int v6; // edx
  unsigned int v7; // esi
  int v8; // edi
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  const wchar_t *StringRawBuffer; // rax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-28h] BYREF
  int *v15; // [rsp+28h] [rbp-20h]
  char v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = (int *)((char *)this - 32);
  if ( XamlLauncherState::IsShowOrToggleBlocked((XamlLauncherState *)((char *)this - 32)) )
  {
    return 0LL;
  }
  if ( XamlLauncherState::IsSearchDisabledByPolicy((XamlLauncherState *)v4) )
  {
    return 2147942487LL;
  }
  *((_WORD *)this + 525) = 0;
  v6 = *((_DWORD *)this + 8);
  v14 = v6;
  v15 = v4;
  v7 = 1;
  v16 = 1;
  if ( v6 )
  {
    if ( v6 == 5 )
    {
      if ( a2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        if ( StringRawBuffer )
        {
          if ( wcsstr(StringRawBuffer, L"QuerySource=StartSearchBox") )
          {
            v7 = 2;
          }
        }
      }
      v13 = XamlLauncherState::ShowSearchFromOpenStart((__int64)v4, a2, v7);
      goto LABEL_32;
    }
    if ( v6 == 6 || v6 == 7 || v6 == 12 || v6 == 13 || v6 == 14 )
    {
      goto LABEL_18;
    }
    if ( v6 != 16 )
    {
      if ( v6 != 22 )
      {
LABEL_14:
        v8 = 0;
LABEL_15:
        v16 = 0;
        StartWindowTelemetry::ShowCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
          &v14,
          v4 + 16);
        return (unsigned int)v8;
      }
LABEL_18:
      if ( v6 == 7 )
      {
        v18 = 0;
        v11 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 480LL))(*((_QWORD *)this + 7), &v18);
        if ( v11 >= 0 )
        {
          if ( v18 )
          {
            XamlLauncherState::PostCortanaOrSearchVisibility((XamlLauncherState *)v4, 0, *((_QWORD *)this + 132));
            v7 = 7;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1379LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v11);
        }
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, _QWORD))(**((_QWORD **)this + 7) + 56LL))(
             *((_QWORD *)this + 7),
             a2,
             v7);
      if ( v8 < 0 )
      {
        goto LABEL_15;
      }
      goto LABEL_14;
    }
    XamlLauncherState::BeginCortanaTelemetryTimeout((char *)v4);
    *((_DWORD *)this + 8) = 17;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 64LL))(*((_QWORD *)this + 6), 8LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1363LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_34;
    }
  }
  else
  {
    XamlLauncherState::BeginCortanaTelemetryTimeout((char *)v4);
    *((_BYTE *)this + 1052) = 0;
  }
  *((_DWORD *)this + 8) = 6;
  v13 = XamlLauncherState::ShowSearch((XamlLauncherState *)v4, a2);
LABEL_32:
  if ( v13 >= 0 )
  {
    goto LABEL_14;
  }
  v10 = v13;
LABEL_34:
  v16 = 0;
  StartWindowTelemetry::ShowCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v14,
    v4 + 16);
  return v10;
}
