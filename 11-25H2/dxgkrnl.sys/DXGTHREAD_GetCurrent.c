/*
 * XREFs of DXGTHREAD_GetCurrent
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 */

struct DXGTHREAD *DXGTHREAD_GetCurrent()
{
  return DXGTHREAD::GetCurrent();
}
