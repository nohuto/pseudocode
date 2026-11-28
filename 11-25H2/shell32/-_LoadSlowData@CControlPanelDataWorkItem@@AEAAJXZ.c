/*
 * XREFs of ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x180364810
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1803623E0 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180183588 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x18049329C (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::_LoadSlowData(CControlPanelDataWorkItem *this)
{
  struct IShellFolder2 *v1; // rdx
  __int64 *v2; // r14
  struct IEnumIDList *v3; // r8
  int v5; // r15d
  __int64 v6; // rbp
  struct IEnumIDList *v7; // rbx
  struct IShellFolder2 *v8; // rdi
  bool v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
  v2 = (__int64 *)((char *)this + 80);
  v3 = (struct IEnumIDList *)*((_QWORD *)this + 10);
  v10 = 0;
  v5 = CControlPanelAppletList::LoadSlowApplets(*((CControlPanelAppletList **)this + 12), v1, v3, &v10);
  if ( v5 >= 0 && v10 )
  {
    v6 = *((_QWORD *)this + 14);
    v7 = (struct IEnumIDList *)*v2;
    *((_BYTE *)this + 89) = 1;
    v8 = (struct IShellFolder2 *)*((_QWORD *)this + 9);
    EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 128));
    CControlPanelTasks::_LoadAppletTasks((CControlPanelTasks *)v6, v8, 0, v7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v6 + 128));
  }
  SafeRelease<IViewSettings>(v2);
  return (unsigned int)v5;
}
