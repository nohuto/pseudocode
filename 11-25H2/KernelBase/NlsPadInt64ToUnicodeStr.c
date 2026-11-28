/*
 * XREFs of NlsPadInt64ToUnicodeStr @ 0x1800FCF38
 * Callers:
 *     DoFormatDuration @ 0x1800FCC60 (DoFormatDuration.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall NlsPadInt64ToUnicodeStr(unsigned __int64 a1, unsigned __int64 a2, int a3, wchar_t *a4, int a5)
{
  unsigned int v8; // ebp
  unsigned __int64 v9; // r14
  wchar_t *v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  DWORD v13; // ecx
  unsigned __int64 v16; // rax
  wchar_t *v17; // r8
  unsigned __int64 v18; // rdx
  wchar_t *v19; // rdi
  unsigned __int64 i; // rcx
  _WORD v21[64]; // [rsp+20h] [rbp-C8h] BYREF

  v8 = 0;
  v9 = 7LL;
  if ( !a3 )
    v9 = a2;
  if ( v9 + 21 <= 0x40 && a2 < 0x40 )
  {
    v10 = &v21[v9];
    if ( !_ui64tow_s(a1, v10, 64 - v9, 10) )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      if ( v11 < v9 )
      {
        v16 = v9 - v11;
        v11 = v9;
        do
        {
          *--v10 = 48;
          --v16;
        }
        while ( v16 );
      }
      if ( !a3 )
      {
LABEL_15:
        while ( *v10 )
        {
          if ( a4 )
          {
            if ( a5 <= 0 )
              goto LABEL_32;
            --a5;
            *a4++ = *v10;
          }
          ++v10;
          ++v8;
        }
        if ( a4 )
        {
          if ( a5 <= 0 )
          {
LABEL_32:
            v13 = 122;
            goto LABEL_13;
          }
          *a4 = 0;
        }
        return v8;
      }
      v12 = a2 - 7;
      if ( a2 < 7 )
      {
        v10[v12 + v11] = 0;
        goto LABEL_15;
      }
      if ( v11 + v9 + v12 + 1 < 0x40 )
      {
        v17 = &v10[v11];
        if ( a2 != 7 )
        {
          v18 = 2 * v12;
          v19 = v17;
          for ( i = v18 >> 1; i; --i )
            *v19++ = 48;
          v17 = (wchar_t *)((char *)v17 + v18);
        }
        *v17 = 0;
        goto LABEL_15;
      }
    }
  }
  v13 = 87;
LABEL_13:
  SetLastError_0(v13);
  return 0xFFFFFFFFLL;
}
