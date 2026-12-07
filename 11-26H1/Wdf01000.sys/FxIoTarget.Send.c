/*
 * XREFs of ?Send@FxIoTarget@@UEAAXPEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FxIoTarget::Send(FxIoTarget *this, _IRP *Irp)
{
  IofCallDriver(this->m_TargetDevice, Irp);
}
