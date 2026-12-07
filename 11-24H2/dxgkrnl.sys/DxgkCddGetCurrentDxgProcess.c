/*
 * XREFs of ?DxgkCddGetCurrentDxgProcess@@YAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

struct DXGPROCESS *DxgkCddGetCurrentDxgProcess(void)
{
  return DXGPROCESS::GetCurrent();
}
