/*
 * XREFs of ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801022A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800FB43C (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x1800FD2B0 (-GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180100DB0 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        HSTRING *a2)
{
  unsigned int v4; // ebx
  int v5; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int StoreUpgradeTargetEditionId; // eax
  char v8; // bl
  wchar_t *v9; // rcx
  HSTRING *v10; // r8
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v16[66]; // [rsp+50h] [rbp-B0h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v12 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
LABEL_3:
    v5 = v4;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_13;
  }
  LOWORD(v16[0]) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                  Current,
                                  &v12);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0 )
    goto LABEL_11;
  if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v12, v16, 260, 0) )
  {
    v4 = -2147024883;
    goto LABEL_3;
  }
  v8 = *((_BYTE *)this + 240);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v9 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription_Rejuv";
  v14 = -1LL;
  v15 = -1LL;
  if ( !v8 )
    v9 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription";
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                  (SystemSettings::DataModel *)v9,
                                  (const unsigned __int16 *)&v13,
                                  v16);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0
    || (StoreUpgradeTargetEditionId = SystemSettings::DataModel::WindowsCreateString(v13, (unsigned __int16 *)a2, v10),
        v4 = StoreUpgradeTargetEditionId,
        StoreUpgradeTargetEditionId < 0) )
  {
LABEL_11:
    v5 = StoreUpgradeTargetEditionId;
    goto LABEL_12;
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v4;
}
