/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18035C0EC
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18035AD50 (-Dispatch@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800A05EC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180168B5C (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x18035A5DC (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18035B1F8 (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        char a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  void *v7; // rax
  CControlPanelDataWorkItem *v8; // rax
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IUnknown *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+50h] [rbp-48h] BYREF
  void *v16[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddElements(this);
    return;
  }
  *((_BYTE *)this + 296) = 1;
  CControlPanelCategoryModuleInner::_AddElements(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
  v7 = operator new(0x88uLL);
  v16[0] = v7;
  if ( v7 )
  {
    v8 = CControlPanelDataWorkItem::CControlPanelDataWorkItem((CControlPanelDataWorkItem *)v7);
    *((_QWORD *)this + 38) = v8;
    if ( v8 )
    {
      v9 = CControlPanelDataWorkItem::Initialize(
             v8,
             this,
             *((struct CControlPanelAppletList **)this + 34),
             *((struct CControlPanelCategoryList **)this + 35),
             *((struct CControlPanelTasks **)this + 36),
             0,
             *((IUnknown **)this + 27),
             a3,
             a4);
      goto LABEL_10;
    }
  }
  else
  {
    *((_QWORD *)this + 38) = 0LL;
  }
  v9 = -2147024882;
LABEL_10:
  ((void (__fastcall *)(struct IEnumIDList *))a4->lpVtbl->Release)(a4);
  if ( v9 >= 0 )
  {
    v12 = (struct IUnknown *)*((_QWORD *)this + 27);
    v16[0] = 0LL;
    if ( (int)IUnknown_QueryServiceObject(
                v12,
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                v16) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64))(*(_QWORD *)v16[0] + 24LL))(
        v16[0],
        *((_QWORD *)this + 38),
        &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &Shell32_PerfTrack_ControlPanel_HomePage_Init_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v13,
        &PerfTrack_StartMenu_ControlPanel_Stop,
        v14,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v16);
  }
  OperationEndParams.Flags = 0;
  OperationEndParams.Version = 1;
  OperationEndParams.OperationId = 245;
  OperationEnd(&OperationEndParams);
}
