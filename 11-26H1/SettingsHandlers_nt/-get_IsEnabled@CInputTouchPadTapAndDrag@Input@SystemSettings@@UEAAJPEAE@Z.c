/*
 * XREFs of ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C1920
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C57E4 (-IsRemotedSessionTouchpad@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C5804 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTapAndDrag::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadTapAndDrag *this,
        unsigned __int8 *a2)
{
  bool IsRemotedSessionTouchpad; // al
  char *v3; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  char v5; // r8

  IsRemotedSessionTouchpad = SystemSettings::Input::CInputTouchPadSingleton::IsRemotedSessionTouchpad(this);
  v5 = 0;
  if ( !IsRemotedSessionTouchpad
    && (dword_1803AA5D0 & 1) != 0
    && SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(v4)
    && (dword_1803AA5D4 & 4) != 0
    && byte_1803AA5C0 == v5 )
  {
    v5 = 1;
  }
  *v3 = v5;
  return 0LL;
}
