/*
 * XREFs of SeCaptureHandles
 * Callers:
 *     NtCreateLowBoxToken
 *     PspBuildCreateProcessContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall SeCaptureHandles(unsigned int a1, __int64 a2, _QWORD *a3)
{
  _QWORD *Pool2; // r8
  __int64 i; // rdx

  *a3 = 0LL;
  if ( a1 > 0xA )
  {
    return 3221225711LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a1, 'cHeS');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    Pool2[i] = *(_QWORD *)(a2 + 8 * i);
  }
  *a3 = Pool2;
  return 0LL;
}
