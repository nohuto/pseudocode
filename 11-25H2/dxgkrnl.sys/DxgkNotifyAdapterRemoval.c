/*
 * XREFs of DxgkNotifyAdapterRemoval
 * Callers:
 *     DpiRemoveAdapter
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 */

void DxgkNotifyAdapterRemoval()
{
  DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::NotifyAdapterRemoval(Global);
}
