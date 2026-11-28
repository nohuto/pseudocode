/*
 * XREFs of ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180162DAC
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18016188C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1801625C0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803CBAD0 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z @ 0x18019DA58 (-Search@-$CDSA_Base@UCONTROLPANELTASK@@@@QEBAHPEBUCONTROLPANELTASK@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18046A628 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 */

__int64 __fastcall CControlPanelTasks::_GetAppletEnum(
        __int64 a1,
        _WORD *a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  _WORD *v10; // rax
  unsigned int v13; // ebx
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  int v17; // eax
  PVOID ItemPtr; // rax
  int v19; // ecx
  int v20; // eax
  __int128 v22; // [rsp+30h] [rbp-68h] BYREF

  v10 = a2;
  *a7 = 0LL;
  v13 = 1;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
    v10 = a2 + 2;
  v22 = 0LL;
  if ( (unsigned int)GUIDFromStringW(v10, &v22) )
  {
    v17 = CDSA_Base<CONTROLPANELTASK>::Search((int)a1 + 104, v14, v15, v16, (__int64)&v22);
    if ( v17 != -1 )
    {
      ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 104), v17);
      v19 = (int)ItemPtr;
      if ( ItemPtr )
      {
        v20 = 16;
        if ( a3 != -1 )
        {
          v20 = 8 * a3 + 24;
          a6 = 0LL;
          a5 = 0;
          a4 = 0;
        }
        return (unsigned int)CControlPanelTasks::_CreateEnum(a1, v20 + v19, a4, a5, a6, (__int64)a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v13;
}
