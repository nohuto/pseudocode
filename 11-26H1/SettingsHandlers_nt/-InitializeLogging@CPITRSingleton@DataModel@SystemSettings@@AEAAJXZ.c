/*
 * XREFs of ?InitializeLogging@CPITRSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801049C4
 * Callers:
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ @ 0x180104AB0 (-OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 */

signed int __fastcall SystemSettings::DataModel::CPITRSingleton::InitializeLogging(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%windir%\\Logs\\PITR", Dst, 0x104u) )
  {
    CreateDirectoryW(Dst, 0LL);
    return (unsigned int)WdsInitialize(L"PITR", 1LL, Dst, Dst, 50393088, 0, 0LL) == 0 ? 0x3FB : 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
