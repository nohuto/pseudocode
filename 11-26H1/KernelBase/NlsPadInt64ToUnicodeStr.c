/*
 * XREFs of NlsPadInt64ToUnicodeStr @ 0x180106308
 * Callers:
 *     DoFormatDuration @ 0x180080C8C (DoFormatDuration.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall NlsPadInt64ToUnicodeStr(unsigned __int64 a1, unsigned __int64 a2, int a3, wchar_t *a4, int a5)
{
  unsigned __int64 v5; // r14
  wchar_t *v9; // rbx
  unsigned __int64 v10; // rdx
  DWORD v11; // ecx
  unsigned int v14; // edx
  wchar_t *v15; // r9
  unsigned __int64 v16; // r8
  wchar_t *v17; // rdi
  unsigned __int64 i; // rcx
  _WORD v19[64]; // [rsp+20h] [rbp-B8h] BYREF

  v5 = 7LL;
  if ( !a3 )
    v5 = a2;
  if ( v5 + 21 > 0x40 )
    goto LABEL_12;
  if ( a2 >= 0x40 )
    goto LABEL_12;
  v9 = &v19[v5];
  if ( _ui64tow_s(a1, v9, 64 - v5, 10) )
    goto LABEL_12;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  while ( v10 < v5 )
  {
    ++v10;
    *--v9 = 48;
  }
  if ( !a3 )
  {
LABEL_15:
    v14 = 0;
    while ( *v9 )
    {
      if ( a4 )
      {
        if ( a5 <= 0 )
          goto LABEL_31;
        --a5;
        *a4++ = *v9;
      }
      ++v9;
      ++v14;
    }
    if ( a4 )
    {
      if ( a5 <= 0 )
      {
LABEL_31:
        v11 = 122;
        goto LABEL_13;
      }
      *a4 = 0;
    }
    return v14;
  }
  if ( a2 < 7 )
  {
    v9[a2 - 7 + v10] = 0;
    goto LABEL_15;
  }
  if ( v10 + v5 + a2 - 6 < 0x40 )
  {
    v15 = &v9[v10];
    if ( a2 != 7 )
    {
      v16 = 2 * a2 - 14;
      v17 = &v9[v10];
      v15 = (wchar_t *)((char *)v15 + v16);
      for ( i = v16 / 2; i; --i )
        *v17++ = 48;
    }
    *v15 = 0;
    goto LABEL_15;
  }
LABEL_12:
  v11 = 87;
LABEL_13:
  SetLastError_0(v11);
  return 0xFFFFFFFFLL;
}
