/*
 * XREFs of ?GetTargetTime@CDDisplayRenderTarget@@UEAA_K_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetTime@CTargetStats@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall CDDisplayRenderTarget::GetTargetTime(__m128i *this, unsigned __int64 a2, LARGE_INTEGER a3)
{
  if ( this[2015].m128i_i32[2] == 1 )
  {
    return 0LL;
  }
  else
  {
    return CTargetStats::GetTargetTime(this + 2013, a2, a3);
  }
}
