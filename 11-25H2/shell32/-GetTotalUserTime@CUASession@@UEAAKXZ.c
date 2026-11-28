/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18007A0A0
 * Callers:
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800798A8 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180079F14 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
