/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded
 * Callers:
 *     EfspClipSpDecryptFek
 *     EfspClipSpFree
 *     EfspCreateFileLicenseHeaderAndKey
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
  {
    return ClipSpInitialize(0LL, (__int64)&g_kernelCallbacks);
  }
  return result;
}
