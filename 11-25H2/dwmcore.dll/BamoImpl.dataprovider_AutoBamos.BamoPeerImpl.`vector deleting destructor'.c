/*
 * XREFs of ??_EBamoPeerImpl@dataprovider_AutoBamos@BamoImpl@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BaseBamoPeerImpl@BamoImpl@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

BamoImpl::dataprovider_AutoBamos::BamoPeerImpl *__fastcall BamoImpl::dataprovider_AutoBamos::BamoPeerImpl::`vector deleting destructor'(
        BamoImpl::dataprovider_AutoBamos::BamoPeerImpl *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::BamoImpl::BaseBamoPeerImpl::~BaseBamoPeerImpl(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
