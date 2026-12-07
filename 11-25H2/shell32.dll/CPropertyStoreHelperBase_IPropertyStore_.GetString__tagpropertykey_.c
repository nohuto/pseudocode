/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z
 *     ?_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z
 *     ?GetApplicationDisplayName@CApplicationTileInformation@@UEAAJHPEAPEAG@Z
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ
 * Callees:
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        unsigned __int16 **a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &pvar);
  if ( v4 < 0 || pvar.vt )
  {
    if ( v4 >= 0 && !(unsigned __int8)CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    {
      v4 = -2147352571;
    }
  }
  else
  {
    v4 = -2147023728;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
