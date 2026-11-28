/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18004B550
 * Callers:
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18004AD58 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18004B3C4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
