/*
 * XREFs of MiMarkKernelImageRetpolineBits
 * Callers:
 *     MiFinalizeKernelScpForSystemImage
 *     MiUnloadSystemImage
 * Callees:
 *     MiIsImageFullyRetpolined
 *     MiIsRetpolineEnabled
 *     MiMarkRetpolineBits
 */

__int64 __fastcall MiMarkKernelImageRetpolineBits(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v6; // edx
  __int64 v7; // rcx

  v4 = a2;
  if ( (unsigned __int8)MiIsRetpolineEnabled(a1, a2, a3, a4) && (!v6 || (unsigned int)MiIsImageFullyRetpolined(v7)) )
  {
    return MiMarkRetpolineBits(*(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64), v4);
  }
  else
  {
    return 0LL;
  }
}
