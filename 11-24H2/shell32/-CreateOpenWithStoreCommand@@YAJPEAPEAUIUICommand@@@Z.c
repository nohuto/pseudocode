/*
 * XREFs of ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802A1EB0
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802A2430 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1800BC7F0 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022EC48 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x18028E9A0 (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1802A72BC (-IsStoreAvailable2@@YA_NXZ.c)
 *     ?IsStoreAvailable@@YA_NXZ @ 0x1802A7418 (-IsStoreAvailable@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NXZ @ 0x1802AEAF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeS_ea_1802AEAF8.c)
 *     GetStoreIconPath @ 0x1803B1B70 (GetStoreIconPath.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateOpenWithStoreCommand(struct IUICommand **a1)
{
  bool v2; // al
  int StringW; // edi
  void **v5; // rax
  struct IUnknown *v6; // rcx
  __int64 v7; // r8
  struct IEnumUICommand *v8; // r9
  struct CSimpleTaskItem *v9; // rbx
  const struct _GUID *v10; // [rsp+20h] [rbp-458h]
  CSimpleTaskItem *v11; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-440h] BYREF
  WCHAR v13[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  *a1 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::GetImpl'::`2'::impl) )
    v2 = IsStoreAvailable2();
  else
    v2 = IsStoreAvailable();
  if ( !v2 )
    return 2147943568LL;
  StringW = LoadStringW(g_hinst, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x1507u, v13, 260);
    if ( StringW >= 0 )
    {
      v12 = 0LL;
      v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v12);
      GetStoreIconPath(v5);
      v11 = 0LL;
      StringW = Create_SimpleTaskItem(Buffer, v12, v13, &v11);
      if ( StringW >= 0 )
      {
        v9 = v11;
        *((_QWORD *)v11 + 4) = InvokeSearchStoreCommand;
        *(_OWORD *)v9 = UICID_SearchStore;
        StringW = Create_SimpleUICommand(v6, v9, v7, v8, v10, (void **)a1);
        CSimpleTaskItem::Release(v9);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v12);
    }
  }
  return (unsigned int)StringW;
}
