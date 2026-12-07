/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleFingerPanning::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadSingleFingerPanning *this)
{
  __int64 i; // rsi
  char *v3; // rbx
  SystemSettings::DataModel *v4; // rcx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 312) )
  {
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      v3 = (char *)this + 24 * i + 240;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
      *((_QWORD *)v3 + 1) = -1LL;
      v4 = (SystemSettings::DataModel *)off_1803335B8[i];
      *((_QWORD *)v3 + 2) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, (char **)v3, v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1656LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById);
        return v7;
      }
    }
    *((_BYTE *)this + 312) = 1;
  }
  return 0LL;
}
