/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x14012A5B0
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(_WORD *a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // rdx

  result = 0LL;
  v2 = 28LL;
  if ( *a1 != 23 )
    v2 = 16LL;
  do
  {
    v3 = *(unsigned __int8 *)a1;
    a1 = (_WORD *)((char *)a1 + 1);
    result = v3 + 37 * result;
    --v2;
  }
  while ( v2 );
  return result;
}
