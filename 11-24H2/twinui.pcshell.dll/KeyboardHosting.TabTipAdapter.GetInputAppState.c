/*
 * XREFs of ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 * Callers:
 *     ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 *     ?OnEditControlPositionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlPositionChangedEventArgs@45678@@Z
 *     ?OnShellHotKey@TabTipAdapter@KeyboardHosting@@QEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callees:
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@UEAAJPEAW4ApplicationState@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetInputAppState(__int64 a1)
{
  TouchKeyboardExperienceManager *v1; // rcx
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(TouchKeyboardExperienceManager *, enum Windows::Internal::Shell::KeyboardHosting::ApplicationState *); // rax
  int InputAppState; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(TouchKeyboardExperienceManager **)(a1 + 72);
  v2 = 0;
  v8 = 0;
  v3 = *(__int64 (__fastcall **)(TouchKeyboardExperienceManager *, enum Windows::Internal::Shell::KeyboardHosting::ApplicationState *))(*(_QWORD *)v1 + 64LL);
  if ( v3 == TouchKeyboardExperienceManager::GetInputAppState )
  {
    InputAppState = TouchKeyboardExperienceManager::GetInputAppState(
                      v1,
                      (enum Windows::Internal::Shell::KeyboardHosting::ApplicationState *)&v8);
  }
  else
  {
    InputAppState = v3(v1, (enum Windows::Internal::Shell::KeyboardHosting::ApplicationState *)&v8);
  }
  if ( InputAppState < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      224LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)InputAppState,
      v6);
  }
  if ( v8 )
  {
    switch ( v8 )
    {
      case 1:
        return 1;
      case 2:
        return 2;
      case 3:
        return 3;
      case 4:
        return 4;
    }
  }
  return v2;
}
