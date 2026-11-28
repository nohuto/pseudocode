/*
 * XREFs of ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18007A090
 * Callers:
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800798A8 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180079F14 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalLaunches(CUASession *this)
{
  return *((unsigned int *)this + 3);
}
