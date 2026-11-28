/*
 * XREFs of ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x1803C3888
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803C3C30 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_AddRankedAppletsToResultList(__int64 a1, struct _DSA **a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  __int64 result; // rax
  _DWORD *ItemPtr; // rax
  char v8; // [rsp+20h] [rbp-18h] BYREF
  __int16 v9; // [rsp+21h] [rbp-17h]
  char v10; // [rsp+23h] [rbp-15h]
  int v11; // [rsp+24h] [rbp-14h]

  for ( i = 0; ; ++i )
  {
    v5 = *a2;
    result = *a2 ? *(unsigned int *)v5 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = DSA_GetItemPtr(v5, i);
    v8 = 1;
    v9 = 0;
    v10 = 0;
    v11 = ItemPtr[130];
    CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)(a1 + 80), &v8);
  }
  return result;
}
