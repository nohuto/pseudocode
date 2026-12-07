/*
 * XREFs of ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 * Callers:
 *     ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 *     ?sizeSave@RGNOBJ@@QEAAKXZ
 * Callees:
 *     ?numRect@RGNCOREOBJ@@QEBAKXZ
 *     ?RegionCore_sizeSave@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     Feature_1969648952__private_IsEnabledDeviceUsageNoInline
 */

unsigned __int64 __fastcall RGNCOREOBJ::sizeSave(Win32kRS **this, const struct REGION_CORE *a2)
{
  unsigned __int64 result; // rax
  const struct REGION_CORE *v4; // rdx

  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_sizeSave(*this, a2);
  }
  if ( !(unsigned int)Feature_1969648952__private_IsEnabledDeviceUsageNoInline() )
  {
    return 16 * (unsigned int)RGNCOREOBJ::numRect(this, v4);
  }
  result = 16LL * (unsigned int)RGNCOREOBJ::numRect(this, v4);
  if ( result > 0xFFFFFFFF )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
