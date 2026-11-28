/*
 * XREFs of ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x180109950
 * Callers:
 *     ?GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180109420 (-GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180109670 (-GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180109C00 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(
        SystemSettings::ShellMode::ShellModeConfig *this)
{
  __int64 result; // rax
  __int64 v3; // rbp
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8

  result = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v3 = 0LL;
    while ( (unsigned int)v3 < 3 )
    {
      v4 = (char *)this + 16 * v3 + 8 * v3 + 208;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      *((_QWORD *)v4 + 1) = -1LL;
      v5 = (SystemSettings::DataModel *)(&SystemSettings::ShellMode::c_ShellModeConfigSlateOptions)[v3];
      *((_QWORD *)v4 + 2) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v5, (const unsigned __int16 *)v4, v6);
      v3 = (unsigned int)(v3 + 1);
      if ( (int)result < 0 )
        return result;
    }
    *((_BYTE *)this + 280) = 1;
  }
  return result;
}
