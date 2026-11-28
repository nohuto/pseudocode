/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1801C4A08
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180169890 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800A05EC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x180221110 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z @ 0x18035B2C8 (-Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        struct IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        bool a4)
{
  int v8; // ebx
  void *v9; // rax
  CControlPanelIconWorkItem *v10; // rax
  CControlPanelIconWorkItem *v11; // rdi
  struct IUnknown *v12; // rcx
  void *v14; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = operator new(0x70uLL);
  v14 = v9;
  if ( v9 )
  {
    v10 = CControlPanelIconWorkItem::CControlPanelIconWorkItem((CControlPanelIconWorkItem *)v9, a2, a3, a4);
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
          v8 = (*(__int64 (__fastcall **)(void *, CControlPanelIconWorkItem *, GUID *, _QWORD))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 v11,
                 &GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
                 0LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(CControlPanelIconWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
