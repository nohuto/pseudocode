/*
 * XREFs of ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D000
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220130 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // r8
  __int64 v3; // r9

  if ( (dword_1804207F0 & 1) == 0
    || !SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(this)
    || byte_1804207E0
    || !*(_BYTE *)(v3 + 240) )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
