/*
 * XREFs of ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x180190630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::SetValue(
        _TP_TIMER **pv,
        int a2)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( !pv[30] )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::s_TimerCallback,
                        pv,
                        0LL);
    pv[30] = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3CB,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
               v5);
  }
  *((_DWORD *)qword_1803A9F18 + 26) = a2;
  *((_BYTE *)qword_1803A9F18 + 158) = 1;
  v7 = pv[30];
  pftDueTime = (_FILETIME)-5000000LL;
  SetThreadpoolTimer(v7, &pftDueTime, 0, 0);
  return 0LL;
}
