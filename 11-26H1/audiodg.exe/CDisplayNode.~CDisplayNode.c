/*
 * XREFs of ??1CDisplayNode@@QEAA@XZ
 * Callers:
 *     ??_GCDisplayNode@@QEAAPEAXI@Z
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall CDisplayNode::~CDisplayNode(CDisplayNode *this)
{
  ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)this + 7);
  ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)this + 1);
}
