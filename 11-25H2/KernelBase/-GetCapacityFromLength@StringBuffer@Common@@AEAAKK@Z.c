/*
 * XREFs of ?GetCapacityFromLength@StringBuffer@Common@@AEAAKK@Z @ 0x18004ED38
 * Callers:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180050640 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::StringBuffer::GetCapacityFromLength(Common::StringBuffer *this, unsigned int a2)
{
  __int64 result; // rax

  if ( a2 > 0x20 )
    return a2;
  result = 8LL;
  if ( a2 > 8 )
  {
    do
      result = (unsigned int)(2 * result);
    while ( (unsigned int)result < a2 );
  }
  return result;
}
