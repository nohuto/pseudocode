/*
 * XREFs of PspFreeStorage
 * Callers:
 *     PspCreateSilo
 *     PspJobDeleteStorageArrays
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PspFreeStorage(_QWORD *P)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx

  v2 = P + 1;
  v3 = 32LL;
  do
  {
    if ( *v2 >= 2uLL )
    {
      __int2c();
    }
    v2 += 2;
    --v3;
  }
  while ( v3 );
  v4 = (_QWORD *)P[64];
  if ( v4 )
  {
    v5 = v4 + 1;
    v6 = 256LL;
    do
    {
      if ( *v5 >= 2uLL )
      {
        __int2c();
      }
      v5 += 2;
      --v6;
    }
    while ( v6 );
    ExFreePoolWithTag(v4, 'xEsP');
  }
  ExFreePoolWithTag(P, 'tSsP');
}
