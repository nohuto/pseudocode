/*
 * XREFs of ?Execute@CRestoreLibrariesExecute@@UEAAJXZ @ 0x180321D60
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CRestoreLibrariesExecute::Execute(CRestoreLibrariesExecute *this)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = SHCreateThread(CRestoreLibrariesExecute::s_RestoreLibraries, 0LL, 8u, 0LL);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
