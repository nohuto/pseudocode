/*
 * XREFs of ??1BamoDataSourceProxyImpl@BamoImpl@@UEAA@XZ
 * Callers:
 *     ??1DataSourceProxy@@UEAA@XZ
 *     ??_GBamoDataSourceProxyImpl@BamoImpl@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall BamoImpl::BamoDataSourceProxyImpl::~BamoDataSourceProxyImpl(BamoImpl::BamoDataSourceProxyImpl *this)
{
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 5);
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this + 2);
}
