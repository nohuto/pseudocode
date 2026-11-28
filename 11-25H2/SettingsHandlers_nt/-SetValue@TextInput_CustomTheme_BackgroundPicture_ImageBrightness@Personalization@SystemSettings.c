/*
 * XREFs of ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801EB660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
               (void *)0x3CD,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
               v5);
  }
  *((_DWORD *)qword_180420308 + 26) = a2;
  *((_BYTE *)qword_180420308 + 158) = 1;
  v7 = pv[30];
  pftDueTime.dwHighDateTime = -1;
  pftDueTime.dwLowDateTime = -5000000;
  SetThreadpoolTimer(v7, &pftDueTime, 0, 0);
  return 0LL;
}
