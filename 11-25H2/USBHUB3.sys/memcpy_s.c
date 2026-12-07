/*
 * XREFs of memcpy_s
 * Callers:
 *     HUBACPI_EvaluateDsmMethod
 *     HUBACPI_ExecuteDSM
 * Callees:
 *     HUBFDO_GetPortStatusForDebuggingComplete
 *     memmove
 *     memset
 */

errno_t __cdecl memcpy_s(void *a1, rsize_t DstSize, const void *Src, rsize_t MaxCount)
{
  errno_t v8; // ebx

  if ( !MaxCount )
  {
    return 0;
  }
  if ( !a1 )
  {
    goto LABEL_11;
  }
  if ( Src && DstSize >= MaxCount )
  {
    memmove(a1, Src, MaxCount);
    return 0;
  }
  memset(a1, 0, DstSize);
  if ( Src )
  {
    if ( DstSize >= MaxCount )
    {
      return 22;
    }
    v8 = 34;
  }
  else
  {
LABEL_11:
    v8 = 22;
  }
  HUBFDO_GetPortStatusForDebuggingComplete(0LL, 0LL, 0LL, 0LL, 0LL);
  return v8;
}
