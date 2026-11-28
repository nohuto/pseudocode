/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x18021DEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z @ 0x18021DE8C (-SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        unsigned __int8 a2)
{
  signed int LastError; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::InputTouchSingleton::SetContactVisualizationState(this, a2);
  if ( SystemParametersInfoW(0x201Bu, 0, (PVOID)(a2 != 0 ? 31LL : 24LL), 3u) )
    return 0LL;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( (v4 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\input.cpp",
    (const char *)v4);
  return v4;
}
