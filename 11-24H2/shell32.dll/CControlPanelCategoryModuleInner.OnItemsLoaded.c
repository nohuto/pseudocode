/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ
 * Callees:
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        char a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  CControlPanelDataWorkItem *v7; // rax
  CControlPanelDataWorkItem *v8; // rax
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  struct IUnknown *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+50h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
    {
      CControlPanelCategoryModuleInner::_AddElements(this);
    }
    return;
  }
  *((_BYTE *)this + 296) = 1;
  CControlPanelCategoryModuleInner::_AddElements(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
  v7 = (CControlPanelDataWorkItem *)operator new(0x88uLL);
  v16.Ptr = (ULONGLONG)v7;
  if ( v7 )
  {
    v8 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v7);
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
    v16.Ptr = 0LL;
    if ( (int)IUnknown_QueryServiceObject(
                v12,
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v16) >= 0 )
    {
      (*(void (__fastcall **)(ULONGLONG, _QWORD, GUID *, __int64))(*(_QWORD *)v16.Ptr + 24LL))(
        v16.Ptr,
        *((_QWORD *)this + 38),
        &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1LL);
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v16.Ptr + 16LL))(v16.Ptr);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_PerfTrack_ControlPanel_HomePage_Init_Stop, v11, 1u, &v16);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v13, &PerfTrack_StartMenu_ControlPanel_Stop, v14, 1u, &v16);
    }
  }
  OperationEndParams.Flags = 0;
  OperationEndParams.Version = 1;
  OperationEndParams.OperationId = 245;
  OperationEnd(&OperationEndParams);
}
