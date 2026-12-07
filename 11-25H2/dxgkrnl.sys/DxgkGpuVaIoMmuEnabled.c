/*
 * XREFs of DxgkGpuVaIoMmuEnabled
 * Callers:
 *     ?SmmLoadConfiguration@@YAXXZ
 *     DpiFdoQuerySysMmAdapterCaps
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GpuVaIoMmuEnabled@DXGGLOBAL@@QEAAEXZ
 */

char DxgkGpuVaIoMmuEnabled()
{
  DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  return DXGGLOBAL::GpuVaIoMmuEnabled(Global);
}
