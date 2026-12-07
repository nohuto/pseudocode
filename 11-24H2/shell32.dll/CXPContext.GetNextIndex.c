/*
 * XREFs of ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z
 * Callees:
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 */

__int64 __fastcall CXPContext::GetNextIndex(CXmlIndexMap **this, const struct XMLPROP_ITEM *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned __int8 **v7; // r9

  *a3 = 0;
  result = CXPContext::_EnsureIndex((CXPContext *)this);
  if ( (int)result >= 0 )
  {
    return CXmlIndexMap::GetNextIndex(this[8], a2, a3, v7);
  }
  return result;
}
