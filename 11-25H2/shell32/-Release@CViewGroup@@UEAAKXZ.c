/*
 * XREFs of ?Release@CViewGroup@@UEAAKXZ @ 0x180476050
 * Callers:
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x1804738F4 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?Release@CViewGroup@@W7EAAKXZ @ 0x1804760A0 (-Release@CViewGroup@@W7EAAKXZ.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x18047A5E0 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CViewGroup@@AEAA@XZ @ 0x180472228 (--1CViewGroup@@AEAA@XZ.c)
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
