/*
 * XREFs of ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetStoreUpgradeTargetEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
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
  __int64 v12; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+28h] [rbp-D8h]
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v18[66]; // [rsp+50h] [rbp-B0h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
LABEL_3:
    v5 = v4;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_13;
  }
  LOWORD(v18[0]) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                  Current,
                                  &v14);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0 )
  {
    goto LABEL_11;
  }
  LODWORD(v13) = 0;
  LODWORD(v12) = 260;
  if ( !(unsigned int)BrandingLoadStringForEdition((__int64)L"Basebrd", 12LL, v14, (__int64)v18, v12, v13) )
  {
    v4 = -2147024883;
    goto LABEL_3;
  }
  v8 = *((_BYTE *)this + 240);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v9 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription_Rejuv";
  v16 = -1LL;
  v17 = -1LL;
  if ( !v8 )
  {
    v9 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription";
  }
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                  (SystemSettings::DataModel *)v9,
                                  (char **)&v15,
                                  v18);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0
    || (StoreUpgradeTargetEditionId = SystemSettings::DataModel::WindowsCreateString(v15, (unsigned __int16 *)a2, v10),
        v4 = StoreUpgradeTargetEditionId,
        StoreUpgradeTargetEditionId < 0) )
  {
LABEL_11:
    v5 = StoreUpgradeTargetEditionId;
    goto LABEL_12;
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return v4;
}
