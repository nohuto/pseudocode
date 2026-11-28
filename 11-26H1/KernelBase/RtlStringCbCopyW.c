/*
 * XREFs of RtlStringCbCopyW @ 0x18008091C
 * Callers:
 *     Internal_EnumUILanguages @ 0x18007FE00 (Internal_EnumUILanguages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyW(_WORD *a1, unsigned __int64 a2, _WORD *a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  _WORD *v5; // rax
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( a2 < 2 )
  {
    result = 3221225485LL;
    if ( !v3 )
      return result;
LABEL_14:
    *a1 = 0;
    return result;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    goto LABEL_14;
  }
  v4 = 2147483646LL;
  do
  {
    if ( !v4 )
      break;
    if ( !*a3 )
      break;
    *a1++ = *a3++;
    --v4;
    --v3;
  }
  while ( v3 );
  v5 = a1 - 1;
  if ( v3 )
    v5 = a1;
  *v5 = 0;
  return v3 == 0 ? 0x80000005 : 0;
}
