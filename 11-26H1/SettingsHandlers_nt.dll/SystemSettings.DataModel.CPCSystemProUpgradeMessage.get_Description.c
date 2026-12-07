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
  WCHAR *v8; // rbx
  HSTRING *v9; // r8
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  SystemSettings::DataModel *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v17[66]; // [rsp+50h] [rbp-B0h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
LABEL_3:
    v5 = v4;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_13;
  }
  LOWORD(v17[0]) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetStoreUpgradeTargetEditionId(
                                  Current,
                                  &v13);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0 )
  {
    goto LABEL_11;
  }
  LODWORD(v12) = 0;
  LODWORD(v11) = 260;
  if ( !(unsigned int)BrandingLoadStringForEdition((__int64)L"Basebrd", 12LL, v13, (__int64)v17, v11, v12) )
  {
    v4 = -2147024883;
    goto LABEL_3;
  }
  v8 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription_Rejuv";
  if ( !*((_BYTE *)this + 240) )
  {
    v8 = L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  StoreUpgradeTargetEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(v8, (char **)&v14, v17);
  v4 = StoreUpgradeTargetEditionId;
  if ( StoreUpgradeTargetEditionId < 0
    || (StoreUpgradeTargetEditionId = SystemSettings::DataModel::WindowsCreateString(v14, (unsigned __int16 *)a2, v9),
        v4 = StoreUpgradeTargetEditionId,
        StoreUpgradeTargetEditionId < 0) )
  {
LABEL_11:
    v5 = StoreUpgradeTargetEditionId;
    goto LABEL_12;
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v4;
}
