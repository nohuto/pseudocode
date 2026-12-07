/*
 * XREFs of ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(
        SystemSettings::ContinuumSetting::ConsentMode *this)
{
  __int64 result; // rax
  __int64 v3; // rbp
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8

  result = 0LL;
  if ( !*((_BYTE *)this + 288) )
  {
    v3 = 0LL;
    while ( (unsigned int)v3 < 2 )
    {
      v4 = (char *)this + 24 * v3 + 240;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
      *((_QWORD *)v4 + 1) = -1LL;
      v5 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_ConsentModeConfigOptions)[v3];
      *((_QWORD *)v4 + 2) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v5, (char **)v4, v6);
      v3 = (unsigned int)(v3 + 1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    *((_BYTE *)this + 288) = 1;
  }
  return result;
}
