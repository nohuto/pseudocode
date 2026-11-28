/*
 * XREFs of ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18009DF30 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x1800A1D60 (-GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        HSTRING *a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int StoreUpgradeTargetEditionId; // eax
  const wchar_t *v8; // rbx
  HSTRING *v9; // r8
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v15[66]; // [rsp+50h] [rbp-B0h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v11 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
LABEL_3:
    v5 = v4;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_13;
  }
  LOWORD(v15[0]) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                  Current,
                                  &v11);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0 )
    goto LABEL_11;
  if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v11, v15, 260, 0) )
  {
    v4 = -2147024883;
    goto LABEL_3;
  }
  v8 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription_Rejuv";
  if ( !*((_BYTE *)this + 240) )
    v8 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription";
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                  (const WCHAR *)v8,
                                  (const unsigned __int16 *)&v12,
                                  v15);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0
    || (StoreUpgradeTargetEditionId = SystemSettings::DataModel::WindowsCreateString(
                                        (const WCHAR *)v12,
                                        (unsigned __int16 *)a2,
                                        v9),
        v4 = StoreUpgradeTargetEditionId,
        StoreUpgradeTargetEditionId < 0) )
  {
LABEL_11:
    v5 = StoreUpgradeTargetEditionId;
    goto LABEL_12;
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v4;
}
