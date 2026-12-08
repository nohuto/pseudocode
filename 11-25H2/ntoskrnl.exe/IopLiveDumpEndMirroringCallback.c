/*
 * XREFs of IopLiveDumpEndMirroringCallback
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpCollectPages
 *     IopLiveDumpEnterCorralledState
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpValidateProtectedProcessExclusions
 */

__int64 __fastcall IopLiveDumpEndMirroringCallback(int a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx

  v1 = IopLiveDumpContext;
  v2 = 0;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      return (unsigned int)-1073741595;
    }
    if ( IopLiveDumpIsTracingEnabled() )
    {
      IopLiveDumpTraceNoArgs();
    }
    return (unsigned int)IopLiveDumpCollectPages(v1);
  }
  if ( IopLiveDumpIsTracingEnabled() )
  {
    IopLiveDumpTraceNoArgs();
  }
  IopLiveDumpEnterCorralledState((_QWORD *)v1);
  if ( (*(_DWORD *)(v1 + 80) & 0x8000) != 0 )
  {
    return (unsigned int)IopLiveDumpValidateProtectedProcessExclusions(v1);
  }
  return v2;
}
