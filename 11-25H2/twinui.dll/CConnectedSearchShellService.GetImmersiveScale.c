/*
 * XREFs of ?GetImmersiveScale@CConnectedSearchShellService@@UEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::GetImmersiveScale(
        CConnectedSearchShellService *this,
        __int64 a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = SCALE_100_PERCENT;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 58) )
    {
      return GetScaleFactorForWindow(a2, (__int64)a3);
    }
  }
  return result;
}
