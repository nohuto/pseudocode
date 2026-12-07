/*
 * XREFs of ??_GBamoDataSourceProxyImpl@BamoImpl@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BamoDataSourceProxyImpl@BamoImpl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

BamoImpl::BamoDataSourceProxyImpl *__fastcall BamoImpl::BamoDataSourceProxyImpl::`scalar deleting destructor'(
        BamoImpl::BamoDataSourceProxyImpl *this,
        char a2)
{
  BamoImpl::BamoDataSourceProxyImpl::~BamoDataSourceProxyImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
