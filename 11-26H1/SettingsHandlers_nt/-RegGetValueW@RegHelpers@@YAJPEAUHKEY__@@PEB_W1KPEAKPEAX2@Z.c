/*
 * XREFs of ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x1802593D4
 * Callers:
 *     _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator() @ 0x180257E9C (_lambda_662f72a8fb4d501041e47ff8f0d5d046_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x1802597F4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableReader.c)
 * Callees:
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18002EF0C (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ??4?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EB184 (--4-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKE.c)
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180258C00 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
LSTATUS __fastcall RegHelpers::RegGetValueW(
        HKEY hkey,
        const WCHAR *lpSubKey,
        LPCWSTR lpValue,
        const wchar_t *a4,
        unsigned int a5,
        PVOID pvData,
        DWORD *pcbData)
{
  __int64 *HKUForCurrentOnlyUser; // rax
  LSTATUS ValueW; // ebx
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  PVOID v14[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( !RtlIsMultiUsersInSessionSku() )
    return RegGetValueW(hkey, lpSubKey, lpValue, 0x10u, 0LL, pvData, pcbData);
  v13 = 0LL;
  if ( hkey != HKEY_CURRENT_USER
    || (HKUForCurrentOnlyUser = (__int64 *)UserHelpers::GetHKUForCurrentOnlyUser(v14),
        wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>>::operator=(
          (__int64 *)&v13,
          HKUForCurrentOnlyUser),
        Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v14),
        (_QWORD)v13)
    && (hkey = *(HKEY *)v13) != 0LL )
  {
    ValueW = RegGetValueW(hkey, lpSubKey, lpValue, 0x10u, 0LL, pvData, pcbData);
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v13);
    return ValueW;
  }
  else
  {
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)&v13);
    return 2;
  }
}
