/*
 * XREFs of PopFxPepPerfInfoFree
 * Callers:
 *     PopFxPepPerfInfoQuery
 *     PopFxRegisterComponentPerfStates
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopFxPepPerfInfoFree(_QWORD *P)
{
  __int64 i; // rdi
  void *v3; // rcx
  void *v4; // rcx

  if ( P )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)P; i = (unsigned int)(i + 1) )
    {
      if ( !HIDWORD(P[6 * i + 4]) )
      {
        v3 = (void *)P[6 * i + 6];
        if ( v3 )
        {
          ExFreePoolWithTag(v3, 'MXFP');
        }
      }
      v4 = (void *)P[6 * i + 2];
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'MXFP');
      }
    }
    ExFreePoolWithTag(P, 'MXFP');
  }
}
