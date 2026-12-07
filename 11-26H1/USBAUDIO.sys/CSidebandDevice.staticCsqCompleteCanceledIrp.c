/*
 * XREFs of ?staticCsqCompleteCanceledIrp@CSidebandDevice@@SAXPEAU_IO_CSQ@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CsqCompleteCanceledIrp@CSidebandDevice@@AEAAXPEAU_IO_CSQ@@PEAU_IRP@@@Z
 */

void __fastcall CSidebandDevice::staticCsqCompleteCanceledIrp(CSidebandDevice *Csq, struct _IO_CSQ *Irp)
{
  CSidebandDevice::CsqCompleteCanceledIrp(Csq, Irp, (struct _IRP *)Irp);
}
