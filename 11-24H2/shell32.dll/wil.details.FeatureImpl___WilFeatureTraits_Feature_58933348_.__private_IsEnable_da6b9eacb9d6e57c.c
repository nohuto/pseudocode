/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?Commit@LibraryQueryFolder@@UEAAJK@Z
 *     ?CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z
 *     ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z
 *     ?CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z
 *     ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ
 *     ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z
 *     ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z
 *     ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z
 *     ?OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z
 *     ?Revert@LibraryQueryFolder@@UEAAJXZ
 *     ?SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z
 *     ?SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z
 *     ?SetStateBits@LibraryQueryFolder@@UEAAJKK@Z
 *     ?Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z
 *     ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     __security_check_cookie
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  wil::details *v2; // rcx
  unsigned __int8 v3; // di
  unsigned int v4; // r8d
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h] BYREF
  __int16 v15; // [rsp+5Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState((wil::details *)a1, &v11);
  v3 = v11 & 1;
  v4 = *(_DWORD *)Feature_58933348__descriptor;
  if ( (*(_DWORD *)Feature_58933348__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState(v2, &v13);
    v4 = v12;
  }
  v5 = 0LL;
  LODWORD(v10) = 0;
  v14 = 0;
  v15 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x3834064u, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v14, v3, v10, 1LL);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
    {
      break;
    }
    v8 = _InterlockedCompareExchange64(&Feature_58933348__private_lastUsedTickCount, v6, v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
