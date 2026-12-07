/*
 * XREFs of ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 * Callers:
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     _lambda_fbb4b5aeb25f82260a577e3fcdac622a_::operator()
 * Callees:
 *     <none>
 */

bool __fastcall GamingPosturePositioner::ShouldHandleViewFallback(GamingPosturePositioner *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 792) )
  {
    return GetSystemMetrics(0x2000) == 0;
  }
  return v1;
}
