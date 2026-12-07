/*
 * XREFs of MiFinalizeKernelScpForSystemImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiLogRetpolineImageLoadEvents
 *     MiMapKernelScp
 *     MiMarkKernelImageRetpolineBits
 */

__int64 __fastcall MiFinalizeKernelScpForSystemImage(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // edi

  MiMapKernelScp(*(_QWORD *)(a1 + 48), (unsigned __int64)*(unsigned int *)(a1 + 64) >> 12);
  v4 = MiMarkKernelImageRetpolineBits(a1, 1LL, v2, v3);
  if ( v4 >= 0 )
  {
    MiLogRetpolineImageLoadEvents(a1);
  }
  return (unsigned int)v4;
}
