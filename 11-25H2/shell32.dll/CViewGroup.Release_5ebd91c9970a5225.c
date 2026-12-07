/*
 * XREFs of ?Release@CViewGroup@@UEAAKXZ
 * Callers:
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z
 *     ?Release@CViewGroup@@W7EAAKXZ
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 * Callees:
 *     ??1CViewGroup@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CViewGroup::Release(CViewGroup *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CViewGroup::~CViewGroup(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
