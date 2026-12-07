/*
 * XREFs of ?SetModalitySetId@CCD_TOPOLOGY@@QEAAAEBVCCD_SET_STRING_ID@@AEBV2@@Z
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 */

void **__fastcall CCD_TOPOLOGY::SetModalitySetId(void **this, const struct CCD_SET_STRING_ID *a2)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[7]);
  this[7] = 0LL;
  CCD_SET_STRING_ID::operator=((CCD_SET_STRING_ID *)this, (__int64)a2);
  return this;
}
