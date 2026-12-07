/*
 * XREFs of ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

__int64 __fastcall CAppInstanceView::SetAppLaunchModeAndStartLocationPath(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  HSTRING *v4; // rcx

  *(_DWORD *)(a1 + 336) = a2;
  v3 = 0;
  v4 = (HSTRING *)(a1 + 328);
  if ( a3 )
  {
    return (unsigned int)Windows::Internal::String::_InitializeHelper(v4, a3);
  }
  else
  {
    Windows::Internal::String::Release(v4);
  }
  return v3;
}
