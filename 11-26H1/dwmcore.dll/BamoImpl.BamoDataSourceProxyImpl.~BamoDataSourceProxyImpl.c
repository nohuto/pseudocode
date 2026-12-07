/*
 * XREFs of ??1BamoDataSourceProxyImpl@BamoImpl@@UEAA@XZ
 * Callers:
 *     ??1DataSourceProxy@@UEAA@XZ
 *     ??_GBamoDataSourceProxyImpl@BamoImpl@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall BamoImpl::BamoDataSourceProxyImpl::~BamoDataSourceProxyImpl(BamoImpl::BamoDataSourceProxyImpl *this)
{
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)this + 2);
}
