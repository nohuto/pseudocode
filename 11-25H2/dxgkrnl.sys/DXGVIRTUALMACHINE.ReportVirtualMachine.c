/*
 * XREFs of ?ReportVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     McTemplateK0pppj_EtwWriteTransfer
 */

void __fastcall DXGVIRTUALMACHINE::ReportVirtualMachine(DXGVIRTUALMACHINE *this, __int64 a2, __int64 a3)
{
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pppj_EtwWriteTransfer(
      (__int64)this,
      &EventReportVirtualMachine,
      a3,
      this,
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 34),
      (char *)this + 288);
  }
}
