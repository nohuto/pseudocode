/*
 * XREFs of ?InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ @ 0x1801C2E5C
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2B30 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::InitPossibleValues(
        SystemSettings::Input::CInputTouchpadIllustration *this)
{
  __int64 i; // rsi
  char *v3; // rbx
  unsigned __int16 **v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 720) = 0;
  for ( i = 0LL; (unsigned int)i < 0x14; i = (unsigned int)(i + 1) )
  {
    v3 = (char *)this + 24 * i + 240;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)(&off_1802C69F0)[2 * (unsigned int)i],
                           (const unsigned __int16 *)v3,
                           v4);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return v6;
    }
  }
  *((_BYTE *)this + 720) = 1;
  return 0LL;
}
