/*
 * XREFs of ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048EECC
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x18048FEAC (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048EF18 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180492168 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 */

__int64 __fastcall CXPContext::GetNextIndex(CXmlIndexMap **this, const struct XMLPROP_ITEM *a2, unsigned int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = CXPContext::_EnsureIndex((CXPContext *)this);
  if ( (int)result >= 0 )
    return CXmlIndexMap::GetNextIndex(this[8], a2, a3);
  return result;
}
