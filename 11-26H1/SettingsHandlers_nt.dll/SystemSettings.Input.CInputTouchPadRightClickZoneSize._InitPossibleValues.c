/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAIXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this)
{
  unsigned int v2; // esi
  WCHAR **v3; // r14
  char *v4; // rbx
  WCHAR *v5; // rcx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v8; // rcx
  unsigned int v9; // ebp
  int TouchPadRightClickZoneSize; // eax
  unsigned __int16 **v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 372) )
  {
    v2 = 0;
    v3 = off_1802C6890;
    v4 = (char *)this + 240;
    do
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      v5 = *v3;
      *((_QWORD *)v4 + 1) = -1LL;
      *((_QWORD *)v4 + 2) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, (char **)v4, v6);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          568LL,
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
              L"SystemSettings_Input_Touch_RightClickZoneSize_Custom",
              (char **)this + 42,
              v11);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          576LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
    *((_BYTE *)this + 372) = 1;
  }
  return 0LL;
}
