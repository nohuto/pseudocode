/*
 * XREFs of EQoSpGetPolicyProfile @ 0x140258440
 * Callers:
 *     EQoSpNetRateControlSet @ 0x1402585D8 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpGetPolicyProfile(_DWORD *a1, __int16 a2)
{
  __int64 i; // r8
  __int64 v3; // rax

  for ( i = *(_QWORD *)a1 + *(_QWORD *)(*(_QWORD *)a1 + 72LL); i; i = v3 + *(_QWORD *)a1 )
  {
    if ( (unsigned int)(i - *a1) > a1[2] )
      return 0LL;
    if ( *(_WORD *)i == a2 )
      return i;
    v3 = *(_QWORD *)(i + 8);
    if ( !v3 )
      return 0LL;
  }
  return i;
}
