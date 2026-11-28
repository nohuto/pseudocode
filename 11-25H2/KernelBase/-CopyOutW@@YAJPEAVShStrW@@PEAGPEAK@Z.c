/*
 * XREFs of ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18002DBE0
 * Callers:
 *     UrlCreateFromPathW @ 0x18002DCA0 (UrlCreateFromPathW.c)
 *     UrlApplySchemeW @ 0x180112C40 (UrlApplySchemeW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutW(struct ShStrW *a1, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v3; // r9
  unsigned __int16 *v5; // r10
  unsigned int v6; // r11d
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned int v9; // ecx
  __int64 result; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int16 v14; // cx
  unsigned __int16 *v15; // rcx
  unsigned int v16; // ecx

  v3 = *((_QWORD *)a1 + 17);
  v5 = a2;
  v6 = 0;
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(v3 + 2 * v7) );
  v8 = *a3;
  if ( (unsigned int)v8 <= (unsigned int)v7 || !a2 )
  {
    v6 = -2147467261;
LABEL_5:
    v9 = v7 + (v6 >> 31);
    result = v6;
    *a3 = v9;
    return result;
  }
  v11 = *a3;
  if ( !(_DWORD)v8 )
    goto LABEL_5;
  if ( v8 > 0x7FFFFFFF )
  {
    *v5 = 0;
    goto LABEL_5;
  }
  v12 = 2147483646 - v8;
  v13 = v3 - (_QWORD)v5;
  do
  {
    if ( !(v12 + v11) )
      break;
    v14 = *(unsigned __int16 *)((char *)v5 + v13);
    if ( !v14 )
      break;
    *v5++ = v14;
    --v11;
  }
  while ( v11 );
  v15 = v5 - 1;
  if ( v11 )
    v15 = v5;
  *v15 = 0;
  v16 = v7;
  result = 0LL;
  *a3 = v16;
  return result;
}
