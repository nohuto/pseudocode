/*
 * XREFs of IopCleanupExtraCreateParameters
 * Callers:
 *     IopCreateFile
 * Callees:
 *     FsRtlpCleanupEcps
 */

void __fastcall IopCleanupExtraCreateParameters(__int64 a1)
{
  _DWORD *v2; // rcx

  v2 = *(_DWORD **)(a1 + 168);
  if ( v2 )
  {
    if ( FsRtlpCleanupEcps(v2) )
    {
      *(_QWORD *)(a1 + 168) = 0LL;
    }
  }
}
