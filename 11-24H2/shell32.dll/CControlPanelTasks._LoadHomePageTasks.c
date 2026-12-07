/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ
 * Callees:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int Element; // ebx
  CControlPanelTasks *v3; // rcx
  struct IXmlReader *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  Element = CPL_LoadXMLFromResource((__int64)g_hinst, 0x14u, &v5);
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(v5, L"categories");
    if ( Element >= 0 )
    {
      if ( (unsigned int)CPL_MoveToNextElement(v5, L"category") )
      {
        Element = -2147467259;
      }
      else
      {
        Element = CControlPanelTasks::_LoadCategoryTasks(v3, v5, L"categories", (_QWORD *)this + 1);
      }
    }
    ((void (__fastcall *)(struct IXmlReader *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Element;
}
