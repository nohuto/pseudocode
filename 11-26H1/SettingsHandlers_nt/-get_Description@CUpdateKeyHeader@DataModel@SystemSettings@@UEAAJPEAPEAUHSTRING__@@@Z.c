/*
 * XREFs of ?get_Description@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800A413C (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUpdateKeyHeader::get_Description(
        SystemSettings::DataModel::CUpdateKeyHeader *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsStoreUpgradeAllowed; // eax
  unsigned int v6; // ebx
  const wchar_t *v7; // rcx
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  memset(v9, 0, 24);
  v10 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_4;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsStoreUpgradeAllowed = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(Current, &v10);
  v6 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
  {
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsStoreUpgradeAllowed);
    goto LABEL_7;
  }
  v7 = L"SystemSettings_PCSystem_ProfessionalUpgradeHeader";
  if ( !v10 )
LABEL_4:
    v7 = L"SystemSettings_PCSystem_UpdateKeyHeader";
  IsStoreUpgradeAllowed = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v7, a2, v3);
  v6 = IsStoreUpgradeAllowed;
  if ( IsStoreUpgradeAllowed < 0 )
    goto LABEL_6;
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return v6;
}
