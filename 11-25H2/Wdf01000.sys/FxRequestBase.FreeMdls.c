/*
 * XREFs of ?FreeMdls@FxRequestBase@@QEAAXXZ
 * Callers:
 *     ?ReleaseAndRestore@FxInternalIoctlOthersContext@@UEAAXPEAVFxRequestBase@@@Z
 *     ?ReleaseAndRestore@FxUsbPipeTransferContext@@UEAAXPEAVFxRequestBase@@@Z
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxRequestBase::FreeMdls(FxRequestBase *this)
{
  _MDL *MdlAddress; // rdi
  _MDL *Next; // rsi

  if ( this->m_IrpAllocation && !this->m_CanComplete )
  {
    MdlAddress = this->m_Irp.m_Irp->MdlAddress;
    if ( MdlAddress )
    {
      do
      {
        Next = MdlAddress->Next;
        if ( (MdlAddress->MdlFlags & 2) != 0 )
        {
          MmUnlockPages(MdlAddress);
        }
        else if ( this->m_Globals->FxVerifierOn )
        {
          DbgPrint(
            "pMdl %p, Flags 0x%x in PIRP %p should be locked",
            MdlAddress,
            MdlAddress->MdlFlags,
            this->m_Irp.m_Irp);
          FxVerifierDbgBreakPoint(this->m_Globals);
        }
        IoFreeMdl(MdlAddress);
        MdlAddress = Next;
      }
      while ( Next );
    }
    this->m_Irp.m_Irp->MdlAddress = 0LL;
  }
}
