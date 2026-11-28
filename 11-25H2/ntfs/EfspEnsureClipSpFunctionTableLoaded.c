/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x140273E1C
 * Callers:
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1400BD0DC (EfspCreateFileLicenseHeaderAndKey.c)
 *     EfspClipSpFree @ 0x14012E0D8 (EfspClipSpFree.c)
 *     EfspClipSpDecryptFek @ 0x140273C94 (EfspClipSpDecryptFek.c)
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize(0LL, &g_kernelCallbacks);
  return result;
}
