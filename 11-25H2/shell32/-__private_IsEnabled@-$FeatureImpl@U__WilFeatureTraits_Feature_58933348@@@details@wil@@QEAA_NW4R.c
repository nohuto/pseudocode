/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EEBD8
 * Callers:
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180129A00 (-ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015EB50 (-QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Commit@LibraryQueryFolder@@UEAAJK@Z @ 0x1804640E0 (-Commit@LibraryQueryFolder@@UEAAJK@Z.c)
 *     ?CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z @ 0x180464160 (-CopyTo@LibraryQueryFolder@@UEAAJKPEBU_GUID@@PEAPEAGPEAUIStorage@@@Z.c)
 *     ?CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x180464440 (-CreateStorage@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z.c)
 *     ?CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1804644F0 (-CreateStream@LibraryQueryFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z @ 0x180464660 (-DestroyElement@LibraryQueryFolder@@UEAAJPEBG@Z.c)
 *     ?EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ @ 0x1804646DC (-EnsureScopeStorage@LibraryQueryFolder@@AEAAJXZ.c)
 *     ?EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x180464760 (-EnumElements@LibraryQueryFolder@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z.c)
 *     ?MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x180466760 (-MoveElementTo@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 *     ?OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180466910 (-OpenStorage@LibraryQueryFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1804669D0 (-OpenStream@LibraryQueryFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z @ 0x180466F80 (-RenameElement@LibraryQueryFolder@@UEAAJPEBG0@Z.c)
 *     ?Revert@LibraryQueryFolder@@UEAAJXZ @ 0x180467690 (-Revert@LibraryQueryFolder@@UEAAJXZ.c)
 *     ?SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z @ 0x180467B20 (-SetClass@LibraryQueryFolder@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z @ 0x180467BA0 (-SetElementTimes@LibraryQueryFolder@@UEAAJPEBGPEBU_FILETIME@@11@Z.c)
 *     ?SetStateBits@LibraryQueryFolder@@UEAAJKK@Z @ 0x180467C50 (-SetStateBits@LibraryQueryFolder@@UEAAJKK@Z.c)
 *     ?Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1804680C0 (-Stat@LibraryQueryFolder@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180468C40 (-v_InternalQueryInterface@LibraryQueryFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003EF30 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EECCC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // di
  unsigned int v4; // r8d
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-48h]
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  _BYTE v13[8]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h] BYREF
  __int16 v15; // [rsp+5Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState(a1, v11);
  v3 = v11[0] & 1;
  v4 = *(_DWORD *)Feature_58933348__descriptor;
  if ( (*(_DWORD *)Feature_58933348__descriptor & 4) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::GetCachedFeatureEnabledState(
                       v2,
                       v13);
    v4 = v12;
  }
  v5 = 0LL;
  LODWORD(v10) = 0;
  v14 = 0;
  v15 = 1;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)(a1 + 8),
    0x3834064u,
    (v4 >> 10) & 1,
    (v4 >> 11) & 1,
    (__int64)&v14,
    v3,
    v10,
    1LL);
  v6 = __rdtsc();
  do
  {
    if ( v6 <= v5 )
      break;
    v8 = _InterlockedCompareExchange64(&Feature_58933348__private_lastUsedTickCount, v6, v5);
    v7 = v5 == v8;
    v5 = v8;
  }
  while ( !v7 );
  return v3;
}
