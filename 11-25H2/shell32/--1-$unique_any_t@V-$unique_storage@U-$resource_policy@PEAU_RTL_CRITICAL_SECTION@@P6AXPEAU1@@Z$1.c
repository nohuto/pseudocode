/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180136414
 * Callers:
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801115F8 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180188FF8 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z @ 0x1802BC56C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z @ 0x1802FA4A8 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@.c)
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@RecycleBinVerbTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x1803ECCF0 (-complete_and_fail@-$tip_test@V-$merged_data@U_tip_DeletedFileVerbRegistrationTest_attributes@Re.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x18051F168 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z @ 0x18051F50C (-_GetExistingDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x18051F5C4 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 *     _Composition::_EnsureDXGIFactory_::_1_::dtor$0 @ 0x180600CCE (_Composition--_EnsureDXGIFactory_--_1_--dtor$0.c)
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$1 @ 0x180600CE0 (_Composition--_RemoveInvalidDevices_--_1_--dtor$1.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$5 @ 0x18060238D (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
