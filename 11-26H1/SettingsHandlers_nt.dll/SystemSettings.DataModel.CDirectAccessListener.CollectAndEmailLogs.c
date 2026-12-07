/*
 * XREFs of ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ
 * Callers:
 *     ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CDirectAccessListener::CollectAndEmailLogs(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  SystemSettings::DataModel::CDirectAccessListener *v2; // rcx
  int v3; // eax
  bool v4; // sf
  unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)SystemSettings::DataModel::CDirectAccessListener::_GetLogFilepath(v2, &v5) >= 0 )
  {
    v3 = NcaExecuteAndCaptureLogs(*((_QWORD *)this + 44), (__int64)v5);
    v4 = v3 < 0;
    if ( v3 > 0 )
    {
      v4 = 1;
    }
    if ( !v4 )
    {
      SystemSettings::DataModel::CDirectAccessListener::_SendEmail(this, v5);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
