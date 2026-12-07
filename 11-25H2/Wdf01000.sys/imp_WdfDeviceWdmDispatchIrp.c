/*
 * XREFs of imp_WdfDeviceWdmDispatchIrp
 * Callers:
 *     <none>
 * Callees:
 *     ?DispatchPreprocessedIrp@FxDevice@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     _guard_dispatch_icall
 *     Vf_VerifyWdfDeviceWdmDispatchIrp
 *     WPP_IFR_SF_qDqD
 */

NTSTATUS __fastcall imp_WdfDeviceWdmDispatchIrp(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        unsigned __int64 Device,
        _IRP *Irp,
        _LIST_ENTRY *DispatchContext)
{
  _FX_DRIVER_GLOBALS *v8; // rcx
  FxDevice *flags; // rbx
  FxDevice_vtbl *v11; // rax
  unsigned __int8 v12; // dl
  unsigned int v13; // r8d
  unsigned __int16 v14; // r9
  const _GUID *v15; // [rsp+20h] [rbp-68h]
  FxDevice **v16; // [rsp+50h] [rbp-38h] BYREF
  __int16 v17; // [rsp+58h] [rbp-30h]
  __int16 v18; // [rsp+5Ah] [rbp-2Eh]
  int v19; // [rsp+5Ch] [rbp-2Ch]
  ULONG_PTR retaddr; // [rsp+88h] [rbp+0h]
  FxDevice *v21; // [rsp+98h] [rbp+10h] BYREF

  if ( !Device )
  {
    FxVerifierBugCheckWorker((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], WDF_INVALID_HANDLE, 0LL, 0x1002uLL);
  }
  v8 = 0LL;
  flags = (FxDevice *)(~Device & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Device & 1) != 0 )
  {
    v8 = (_FX_DRIVER_GLOBALS *)LOWORD(flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable);
    flags = (FxDevice *)((char *)flags - (__int64)v8);
  }
  if ( flags->m_Type == 4098 )
  {
    v21 = flags;
  }
  else
  {
    v21 = 0LL;
    v16 = &v21;
    v18 = (__int16)v8;
    v19 = 0;
    v11 = flags->FxDeviceBase::FxNonPagedObject::FxObject::__vftable;
    v17 = 4098;
    if ( v11->QueryInterface(flags, (FxQueryInterfaceParams *)&v16) < 0 )
    {
      WPP_IFR_SF_qDqD(flags->m_Globals, v12, v13, v14, v15, (const void *)Device, 0x1002u, flags, flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Device, 0x1002uLL);
    }
    flags = v21;
  }
  if ( !Irp )
  {
    FxVerifierNullBugCheck(flags->m_Globals, retaddr);
  }
  if ( !DispatchContext )
  {
    FxVerifierNullBugCheck(flags->m_Globals, retaddr);
  }
  if ( ((unsigned __int8)DispatchContext & 1) != 0 )
  {
    return FxPkgIo::DispatchStep1(
             flags->m_PkgIo,
             Irp,
             (_LIST_ENTRY *)((unsigned __int64)DispatchContext & 0xFFFFFFFFFFFFFFFEuLL));
  }
  if ( flags->m_Globals->FxVerifierOn )
  {
    Vf_VerifyWdfDeviceWdmDispatchIrp(v8, DriverGlobals, flags, DispatchContext);
    flags = v21;
  }
  return FxDevice::DispatchPreprocessedIrp(flags, Irp, DispatchContext);
}
