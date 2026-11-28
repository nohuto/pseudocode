/*
 * XREFs of ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x1803CB7B8
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803CBAD0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x18019D8C4 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_AddRankedTasksToResultList(__int64 a1, struct _DSA **a2, int a3)
{
  int i; // edi
  struct _DSA *v7; // rcx
  __int64 result; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // rbp
  _DWORD **v11; // rcx
  _DWORD *v12; // rcx
  int v13; // esi
  int j; // ebx
  const struct _GUID *v15; // rax
  CControlPanelTasks *v16; // rcx
  int TaskIndex; // eax
  char v18; // [rsp+20h] [rbp-38h] BYREF
  __int16 v19; // [rsp+21h] [rbp-37h]
  char v20; // [rsp+23h] [rbp-35h]
  int v21; // [rsp+24h] [rbp-34h]

  for ( i = 0; ; ++i )
  {
    v7 = *a2;
    result = *a2 ? *(unsigned int *)v7 : 0LL;
    if ( i >= (int)result )
      break;
    ItemPtr = DSA_GetItemPtr(v7, i);
    v10 = ItemPtr;
    if ( ItemPtr )
    {
      v11 = (_DWORD **)ItemPtr[66];
      if ( v11 )
      {
        v12 = *v11;
        v13 = v12 ? *v12 : 0;
        for ( j = 0; j < v13; ++j )
        {
          v15 = (const struct _GUID *)DSA_GetItemPtr(*(HDSA *)v10[66], j);
          if ( v15 )
          {
            if ( *(_DWORD *)&v15[4].Data2 == a3 )
            {
              v16 = *(CControlPanelTasks **)(a1 + 40);
              if ( v16 )
              {
                TaskIndex = CControlPanelTasks::GetTaskIndex(v16, v15);
                if ( TaskIndex >= 0 )
                {
                  v18 = 0;
                  v19 = 0;
                  v20 = 0;
                  v21 = TaskIndex;
                  CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)(a1 + 80), &v18);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
