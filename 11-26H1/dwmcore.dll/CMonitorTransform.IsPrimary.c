/*
 * XREFs of ?IsPrimary@CMonitorTransform@@QEBA?B_NXZ
 * Callers:
 *     ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CMonitorTransform::IsPrimary(CMonitorTransform *this)
{
  return *((float *)this + 2) == 0.0 && *((float *)this + 3) == 0.0;
}
