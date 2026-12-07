/*
 * XREFs of ?DxgIsRemoteSession@@YAHXZ
 * Callers:
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 */

DXGPROCESS *DxgIsRemoteSession(void)
{
  DXGPROCESS *result; // rax

  result = DXGPROCESS::GetCurrent();
  if ( result )
  {
    return (DXGPROCESS *)DXGPROCESS::IsRemoteConnection(result);
  }
  return result;
}
