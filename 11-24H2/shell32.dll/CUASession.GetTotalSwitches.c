/*
 * XREFs of ?GetTotalSwitches@CUASession@@UEAAIXZ
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalSwitches(CUASession *this)
{
  return *((unsigned int *)this + 4);
}
