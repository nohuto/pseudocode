/*
 * XREFs of ?IsAnyPanningEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C572C
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C16C0 (-get_IsEnabled@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?TouchPadHasDirectionControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C644C (-TouchPadHasDirectionControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsAnyPanningEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool result; // al

  if ( (dword_1803AA5D4 & 0x80u) != 0 )
    return 1;
  result = 0;
  if ( dword_1803AA600 )
    return 1;
  return result;
}
