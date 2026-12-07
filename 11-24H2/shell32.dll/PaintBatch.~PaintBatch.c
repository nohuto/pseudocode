/*
 * XREFs of ??1PaintBatch@@UEAA@XZ
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$root_implements@VPaintBatch@@UIInspectable@Foundation@Windows@winrt@@UIWallpaperConfiguration@@@impl@winrt@@MEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 */

void __fastcall PaintBatch::~PaintBatch(PaintBatch *this)
{
  std::_Ref_count_base *v2; // rcx

  std::vector<PaintBatch::MonitorData>::_Tidy((__int64)this + 72);
  if ( *((_QWORD *)this + 7) )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)this + 7);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 6);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>::~root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>((__int64)this + 16);
}
