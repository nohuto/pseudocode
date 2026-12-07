/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 * Callees:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CControlPanelTasks::_GetAppletEnum(
        __int64 a1,
        _WORD *a2,
        int a3,
        struct ICondition *a4,
        __int64 a5,
        _DWORD *a6,
        HDSA **a7)
{
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  char *ItemPtr; // rcx
  __int64 v19; // rax
  __int128 v21; // [rsp+30h] [rbp-68h] BYREF

  v10 = (__int64)a2;
  v11 = a3;
  *a7 = 0LL;
  v13 = 1;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
  {
    v10 = (__int64)(a2 + 2);
  }
  v21 = 0LL;
  if ( (unsigned int)GUIDFromStringW(v10, (__int64)&v21) )
  {
    v17 = CDSA_Base<CONTROLPANELTASK>::Search((HDSA *)(a1 + 104), v14, v15, v16, &v21);
    if ( v17 != -1 )
    {
      ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(a1 + 104), v17);
      if ( ItemPtr )
      {
        v19 = 16LL;
        if ( (_DWORD)v11 != -1 )
        {
          v19 = 8 * v11 + 24;
          a6 = 0LL;
          a5 = 0LL;
          a4 = 0LL;
        }
        return (unsigned int)CControlPanelTasks::_CreateEnum(a1, (HDSA *)&ItemPtr[v19], a4, a5, a6, a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v13;
}
