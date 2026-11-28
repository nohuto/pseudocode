/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x1801C0F50
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BE130 (-GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BEB00 (-GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C0470 (-SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ @ 0x1801C56D0 (-GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this)
{
  unsigned int v2; // esi
  SystemSettings::DataModel **v3; // r14
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v8; // rcx
  unsigned int v9; // ebp
  unsigned int TouchPadRightClickZoneSize; // eax
  unsigned __int16 **v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 372) )
  {
    v2 = 0;
    v3 = (SystemSettings::DataModel **)off_1802C6890;
    v4 = (char *)this + 240;
    do
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      v5 = *v3;
      *((_QWORD *)v4 + 1) = -1LL;
      *((_QWORD *)v4 + 2) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, (const unsigned __int16 *)v4, v6);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById);
        return v9;
      }
      ++v2;
      v4 += 24;
      ++v3;
    }
    while ( v2 < 4 );
    TouchPadRightClickZoneSize = SystemSettings::Input::CInputTouchPadSingleton::GetTouchPadRightClickZoneSize(v8);
    *((_BYTE *)this + 360) = TouchPadRightClickZoneSize == 4;
    if ( TouchPadRightClickZoneSize == 4 )
    {
      *(_QWORD *)((char *)this + 364) = qword_1803AA5E8;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 336);
      *((_QWORD *)this + 43) = -1LL;
      *((_QWORD *)this + 44) = -1LL;
      v12 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Input_Touch_RightClickZoneSize_Custom",
              (const unsigned __int16 *)this + 168,
              v11);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x240,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    *((_BYTE *)this + 372) = 1;
  }
  return 0LL;
}
