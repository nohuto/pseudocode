/*
 * XREFs of FlpFilterInterface @ 0x14003BB10
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpFilterInterface(__int64 a1)
{
  return (*(_DWORD *)(a1 + 316) & 0x10024) != 0 && (*(_DWORD *)(a1 + 1192) & 0x20) == 0;
}
