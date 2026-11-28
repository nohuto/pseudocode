/*
 * XREFs of ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18002C630
 * Callers:
 *     UrlCreateFromPathW @ 0x18002C6F0 (UrlCreateFromPathW.c)
 *     UrlApplySchemeW @ 0x18010F710 (UrlApplySchemeW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutW(struct ShStrW *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int16 *v3; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  unsigned __int16 *v13; // rdx
  unsigned int v14; // ecx

  v3 = (unsigned __int16 *)*((_QWORD *)a1 + 17);
  v6 = -1LL;
  do
    ++v6;
  while ( v3[v6] );
  v7 = *a3;
  if ( (unsigned int)v7 <= (unsigned int)v6 || !a2 )
  {
    v8 = -2147467261;
LABEL_5:
    v9 = v6 + (v8 >> 31);
    result = v8;
    *a3 = v9;
    return result;
  }
  v8 = 0;
  if ( !(_DWORD)v7 )
    goto LABEL_5;
  if ( (unsigned int)v7 > 0x7FFFFFFF )
  {
    *a2 = 0;
    goto LABEL_5;
  }
  v11 = 2147483646LL;
  v12 = v7;
  do
  {
    if ( !v11 )
      break;
    if ( !*v3 )
      break;
    *a2++ = *v3++;
    --v11;
    --v12;
  }
  while ( v12 );
  v13 = a2 - 1;
  if ( v12 )
    v13 = a2;
  *v13 = 0;
  v14 = v6;
  result = 0LL;
  *a3 = v14;
  return result;
}
