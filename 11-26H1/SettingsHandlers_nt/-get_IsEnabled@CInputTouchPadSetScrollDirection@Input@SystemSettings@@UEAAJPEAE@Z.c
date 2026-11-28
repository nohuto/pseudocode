/*
 * XREFs of ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1900
 * Callers:
 *     <none>
 * Callees:
 *     ?TouchPadHasDirectionControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C644C (-TouchPadHasDirectionControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasDirectionControl(this);
  return 0LL;
}
