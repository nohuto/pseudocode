/*
 * XREFs of ??_EBamoDataProviderProxyImpl@BamoImpl@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

BamoImpl::BamoDataProviderProxyImpl *__fastcall BamoImpl::BamoDataProviderProxyImpl::`vector deleting destructor'(
        BamoImpl::BamoDataProviderProxyImpl *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
