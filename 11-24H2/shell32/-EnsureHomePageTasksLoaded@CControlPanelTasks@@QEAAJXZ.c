/*
 * XREFs of ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18045E13C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18035D0F0 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1801B38B8 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x18045EA90 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureHomePageTasksLoaded(HDSA *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  signed int HomePageTasks; // ebx
  unsigned int v4; // ebp
  BOOL v5; // eax

  v1 = (_RTL_CRITICAL_SECTION *)(this + 16);
  HomePageTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 16));
  if ( !this[1] )
  {
    v4 = 0;
    while ( HomePageTasks >= 0 )
    {
      v5 = CDSA_Base<TASKWITHOVERRIDE>::Create(&this[(int)v4++ + 1]);
      HomePageTasks = !v5 ? 0x8007000E : 0;
      if ( v4 >= 0xC )
      {
        if ( v5 )
          HomePageTasks = CControlPanelTasks::_LoadHomePageTasks((CControlPanelTasks *)this);
        break;
      }
    }
  }
  LeaveCriticalSection(v1);
  return (unsigned int)HomePageTasks;
}
