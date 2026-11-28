/*
 * XREFs of ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180468650
 * Callers:
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x18006B49C (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x18006B710 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x180079560 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18013D688 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x180199010 (-GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z.c)
 *     ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z @ 0x18046BE10 (-_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetItemGroup(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  int v8; // r12d
  __int64 result; // rax
  int *v10; // rcx
  int *v11; // rax
  int v12; // r15d
  int v13; // r14d
  int i; // edi
  PVOID ItemPtr; // rax
  int v16; // [rsp+30h] [rbp-48h] BYREF

  *a4 = -1;
  v5 = *((_QWORD *)this + 138);
  v6 = 0;
  v8 = a2;
  if ( v5 )
  {
    v16 = 0;
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 56LL))(v5, a2, a3, &v16);
    if ( (int)result < 0 )
      return result;
    v10 = (int *)*((_QWORD *)this + 20);
    if ( v10 )
      v6 = *v10;
    if ( v16 < v6 )
    {
      *a4 = v16;
      return result;
    }
  }
  else
  {
    v11 = (int *)*((_QWORD *)this + 20);
    v12 = 0;
    if ( v11 )
      v13 = *v11;
    else
      v13 = 0;
    for ( i = 0; i < v13; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 20), i);
      v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( v8 < v12 )
        *a4 = i;
      if ( *a4 != -1 )
        return 0LL;
    }
  }
  return 2147500037LL;
}
