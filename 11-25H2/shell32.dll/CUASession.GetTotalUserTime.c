/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
