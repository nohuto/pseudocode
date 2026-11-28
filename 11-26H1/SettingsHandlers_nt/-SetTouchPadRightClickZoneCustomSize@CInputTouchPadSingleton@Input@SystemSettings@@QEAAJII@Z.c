/*
 * XREFs of ?SetTouchPadRightClickZoneCustomSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJII@Z @ 0x1801C6278
 * Callers:
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C0470 (-SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C5914 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1801C6400 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneCustomSize(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        int a2,
        int a3)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(qword_1803AA5E8) = a2;
  HIDWORD(qword_1803AA5E8) = a3;
  v4 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         this,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)&dword_1803AA5C4);
  if ( v4 < 0 )
  {
    v5 = 254LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v3);
  if ( v4 < 0 )
  {
    v5 = 255LL;
    goto LABEL_3;
  }
  return 0LL;
}
