/*
 * XREFs of ?GetTouchPadClickForceSensitivity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAKXZ
 * Callers:
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadClickForceSensitivity(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  __int64 result; // rax

  if ( (unsigned int)dword_180420804 < 0x19 )
  {
    return 0LL;
  }
  result = 50LL;
  if ( (unsigned int)dword_180420804 > 0x4B )
  {
    return 100LL;
  }
  return result;
}
