/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 * Callees:
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        struct IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        char a4)
{
  int v8; // ebx
  void *v9; // rax
  void **v10; // rax
  void **v11; // rdi
  struct IUnknown *v12; // rcx
  void *v14; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = operator new(0x70uLL);
  v14 = v9;
  if ( v9 )
  {
    v10 = (void **)CControlPanelIconWorkItem::CControlPanelIconWorkItem((CControlPanelIconWorkItem *)v9, a2, a3, a4);
    v11 = v10;
    if ( v10 )
    {
      v8 = CControlPanelIconWorkItem::Initialize(v10, this[27]);
      if ( v8 >= 0 )
      {
        v12 = this[27];
        v14 = 0LL;
        v8 = IUnknown_QueryServiceObject(
               v12,
               &IID_IFrameManager,
               &OID_FrameTaskManager,
               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
               &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, void **, GUID *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 v11,
                 &GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
                 0LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*((void (__fastcall **)(void **))*v11 + 2))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
