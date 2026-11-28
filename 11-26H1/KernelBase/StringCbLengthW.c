/*
 * XREFs of StringCbLengthW @ 0x1800941C0
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 *     PerfpValidateMachineName @ 0x180094304 (PerfpValidateMachineName.c)
 *     PerfpCreateQueryItem @ 0x180094648 (PerfpCreateQueryItem.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v4; // rax
  size_t v5; // r10
  size_t v6; // rcx
  HRESULT v7; // edx
  size_t v8; // r8
  size_t v9; // r10
  HRESULT result; // eax

  if ( psz && (v4 = cbMax >> 1, cbMax >> 1 <= 0x7FFFFFFF) )
  {
    v5 = cbMax >> 1;
    if ( cbMax >= 2 )
    {
      do
      {
        if ( !*psz )
          break;
        ++psz;
        --v4;
      }
      while ( v4 );
    }
    v6 = 0LL;
    v7 = -2147024809;
    v8 = 0LL;
    if ( v4 )
      v7 = 0;
    v9 = v5 - v4;
    if ( v4 )
      v8 = v9;
  }
  else
  {
    v6 = 0LL;
    v7 = -2147024809;
    v8 = 0LL;
  }
  result = v7;
  if ( pcbLength )
  {
    if ( v7 >= 0 )
      v6 = 2 * v8;
    *pcbLength = v6;
  }
  return result;
}
