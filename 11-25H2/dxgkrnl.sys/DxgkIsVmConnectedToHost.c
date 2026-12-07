/*
 * XREFs of ?DxgkIsVmConnectedToHost@@YA_NXZ
 * Callers:
 *     IsFeatureEnabledUncached
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 */

bool DxgkIsVmConnectedToHost(void)
{
  DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  return DXGGLOBAL::IsVmConnectedToHost(Global) != 0;
}
