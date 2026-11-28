/*
 * XREFs of ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x1800AF6BC
 * Callers:
 *     ?GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800AF1D0 (-GetPossibleValues@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800AF440 (-GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800AFAF0 (-SetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(
        SystemSettings::ShellMode::ShellModePreference *this)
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
      v4 = (char *)this + 24 * v3;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 208));
      *((_QWORD *)v4 + 27) = -1LL;
      v5 = (SystemSettings::DataModel *)(&SystemSettings::ShellMode::c_ShellModePreferenceSlatePhase2Options)[v3];
      *((_QWORD *)v4 + 28) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v5, (const unsigned __int16 *)v4 + 104, v6);
      v3 = (unsigned int)(v3 + 1);
      if ( (int)result < 0 )
        return result;
    }
    *((_BYTE *)this + 280) = 1;
  }
  return result;
}
