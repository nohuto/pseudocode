/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@AEAAJXZ @ 0x18021C704
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802196E0 (-GetPossibleValues@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180219EC0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18021B5D0 (-SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadClickForceList::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadClickForceList *this)
{
  SystemSettings::DataModel **v2; // rsi
  __int64 v3; // rbp
  char *v4; // rdi
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8

  if ( !*((_BYTE *)this + 312) )
  {
    v2 = (SystemSettings::DataModel **)off_180333580;
    v3 = 3LL;
    v4 = (char *)this + 240;
    do
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      v5 = *v2;
      *((_QWORD *)v4 + 1) = -1LL;
      *((_QWORD *)v4 + 2) = -1LL;
      SystemSettings::DataModel::GetResourceStringById(v5, (const unsigned __int16 *)v4, v6);
      v4 += 24;
      ++v2;
      --v3;
    }
    while ( v3 );
    *((_BYTE *)this + 312) = 1;
  }
  return 0LL;
}
