/*
 * XREFs of IdpIsIfLuidInternal
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpCalloutClassifyV6
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpIsIfLuidInternal(__int64 a1, __int64 a2)
{
  __int64 i; // r9

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 80); i = (unsigned int)(i + 1) )
  {
    if ( a1 == *(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
