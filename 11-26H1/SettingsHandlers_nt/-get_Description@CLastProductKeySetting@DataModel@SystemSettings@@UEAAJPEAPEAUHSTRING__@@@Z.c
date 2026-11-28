/*
 * XREFs of ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A79A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800A0FD4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A3838 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1800A3EEC (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLastProductKeySetting::get_Description(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rcx
  int LastProductKeyError; // eax
  unsigned __int16 **v6; // r8
  HSTRING *v7; // r8
  unsigned __int16 *v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v10[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+38h] [rbp-28h]
  SystemSettings::DataModel *v13[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v14; // [rsp+80h] [rbp+20h] BYREF
  int v15; // [rsp+88h] [rbp+28h] BYREF

  v9 = 0LL;
  v15 = 0;
  *(_QWORD *)v10 = 0LL;
  v3 = 0;
  v11 = 0LL;
  v12 = 0LL;
  memset(v13, 0, 24);
  v14 = 0;
  if ( (int)SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(this, &v14) >= 0 )
  {
    if ( v14 )
    {
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
      {
        SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        LastProductKeyError = SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
                                v4,
                                &v15,
                                &v9);
        v3 = LastProductKeyError;
        if ( LastProductKeyError < 0 )
          goto LABEL_8;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
        v11 = -1LL;
        v12 = -1LL;
        LastProductKeyError = SystemSettings::DataModel::GetResourceStringById(
                                (SystemSettings::DataModel *)L"SystemSettings_Activation_LastKeyError",
                                v10,
                                v6);
        v3 = LastProductKeyError;
        if ( LastProductKeyError < 0
          || (LastProductKeyError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                                      (__int64)v13,
                                      *(const void **)v10,
                                      v9,
                                      (unsigned int)v15),
              v3 = LastProductKeyError,
              LastProductKeyError < 0)
          || (LastProductKeyError = SystemSettings::DataModel::WindowsCreateString(
                                      (const WCHAR *)v13[0],
                                      (unsigned __int16 *)a2,
                                      v7),
              v3 = LastProductKeyError,
              LastProductKeyError < 0) )
        {
LABEL_8:
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(LastProductKeyError);
        }
      }
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v9);
  return v3;
}
