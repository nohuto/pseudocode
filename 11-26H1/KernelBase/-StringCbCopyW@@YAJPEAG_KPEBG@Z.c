/*
 * XREFs of ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x180048E20
 * Callers:
 *     DeepCopyString @ 0x180048BF0 (DeepCopyString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int16 *v5; // rax
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( a2 < 2 )
  {
    result = 2147942487LL;
    if ( !v3 )
      return result;
LABEL_13:
    *a1 = 0;
    return result;
  }
  if ( v3 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    goto LABEL_13;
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
  return v3 == 0 ? 0x8007007A : 0;
}
