/*
 * XREFs of ?GetTargetTime@CLegacyRenderTarget@@UEAA_K_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetTime@CTargetStats@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall CLegacyRenderTarget::GetTargetTime(
        CLegacyRenderTarget *this,
        unsigned __int64 a2,
        LARGE_INTEGER a3)
{
  if ( *((_DWORD *)this + 8254) == 1 )
  {
    return 0LL;
  }
  else
  {
    return CTargetStats::GetTargetTime((CLegacyRenderTarget *)((char *)this + 32976), a2, a3);
  }
}
