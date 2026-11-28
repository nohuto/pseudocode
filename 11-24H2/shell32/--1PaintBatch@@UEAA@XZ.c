/*
 * XREFs of ??1PaintBatch@@UEAA@XZ @ 0x1800AC1A0
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800AC164 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180052D10 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ @ 0x1800AC1EC (-_Tidy@-$vector@UMonitorData@PaintBatch@@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAX.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall PaintBatch::~PaintBatch(PaintBatch *this)
{
  std::_Ref_count_base *v2; // rcx

  std::vector<PaintBatch::MonitorData>::_Tidy((char *)this + 72);
  if ( *((_QWORD *)this + 7) )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((char *)this + 56);
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>((void **)this + 6);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::~root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>((char *)this + 16);
}
