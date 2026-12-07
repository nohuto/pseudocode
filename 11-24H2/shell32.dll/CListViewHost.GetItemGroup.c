/*
 * XREFs of ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z
 * Callers:
 *     ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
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
    {
      return result;
    }
    v10 = (int *)*((_QWORD *)this + 20);
    if ( v10 )
    {
      v6 = *v10;
    }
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
    {
      v13 = *v11;
    }
    else
    {
      v13 = 0;
    }
    for ( i = 0; i < v13; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 20), i);
      v12 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( v8 < v12 )
      {
        *a4 = i;
      }
      if ( *a4 != -1 )
      {
        return 0LL;
      }
    }
  }
  return 2147500037LL;
}
