/*
 * XREFs of ?ShouldSwitchToDesktop@DelayedTileActivationCallSite@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

__int64 __fastcall DelayedTileActivationCallSite::ShouldSwitchToDesktop(DelayedTileActivationCallSite *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_BYTE *)this + 37) || !*(_BYTE *)std::optional<bool>::value((__int64)this + 36) )
  {
    return 1;
  }
  return v1;
}
