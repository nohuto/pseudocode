/*
 * XREFs of ?SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 * Callers:
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneSize(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
        {
          v4 = -2147024809;
          v5 = 237LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
            (const char *)(unsigned int)v4);
          return (unsigned int)v4;
        }
        qword_1803AA5E8 = 0x2100000032LL;
      }
      else
      {
        qword_1803AA5E8 = 0x1900000021LL;
      }
    }
    else
    {
      qword_1803AA5E8 = 0xA00000019LL;
    }
  }
  else
  {
    qword_1803AA5E8 = 0LL;
  }
  v4 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         this,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803AA5C4);
  if ( v4 < 0 )
  {
    v5 = 239LL;
    goto LABEL_6;
  }
  v4 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v7);
  if ( v4 < 0 )
  {
    v5 = 240LL;
    goto LABEL_6;
  }
  return 0LL;
}
