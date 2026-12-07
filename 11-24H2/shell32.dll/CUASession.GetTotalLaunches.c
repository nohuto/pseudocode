/*
 * XREFs of ?GetTotalLaunches@CUASession@@UEAAIXZ
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalLaunches(CUASession *this)
{
  return *((unsigned int *)this + 3);
}
