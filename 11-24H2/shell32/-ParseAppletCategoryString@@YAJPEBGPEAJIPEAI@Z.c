/*
 * XREFs of ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x180197860
 * Callers:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1801D08F0 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     swscanf_s @ 0x1802379DC (swscanf_s.c)
 */

__int64 __fastcall ParseAppletCategoryString(const unsigned __int16 *a1, int *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // ebx
  PWSTR v7; // r15
  unsigned int v8; // edi
  wchar_t *v9; // rcx
  wchar_t *v10; // rax
  const wchar_t *v11; // rsi
  int v12; // ecx
  char v13; // al
  unsigned int v14; // r8d
  int *v15; // rdx
  __int64 v16; // rax
  wchar_t *Context; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+28h] [rbp-28h] BYREF
  wchar_t Delimiter[8]; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0;
  v7 = StrDupW(a1);
  if ( !v7 )
    return (unsigned int)-2147024882;
  v8 = 0;
  v9 = v7;
  wcscpy(Delimiter, L",;\t ");
  Context = 0LL;
  while ( 1 )
  {
    v10 = wcstok_s(v9, Delimiter, &Context);
    v11 = v10;
    if ( !v10 || v8 >= 0xC )
      break;
    v19 = 0;
    if ( swscanf_s(v10, L"0x%x", &v19) <= 0 && swscanf_s(v11, L"0X%x", &v19) <= 0 && swscanf_s(v11, L"%d", &v19) <= 0 )
      goto LABEL_26;
    v12 = v19;
    v13 = 1;
    if ( v19 >= 12 )
      goto LABEL_26;
    switch ( v19 )
    {
      case 4:
        v12 = 2;
LABEL_12:
        v19 = v12;
LABEL_18:
        v14 = 0;
        if ( v8 )
        {
          v15 = a2;
          while ( v13 )
          {
            if ( *v15 == v12 )
              v13 = 0;
            ++v14;
            ++v15;
            if ( v14 >= v8 )
            {
              if ( !v13 )
                goto LABEL_26;
              goto LABEL_25;
            }
          }
        }
        else
        {
LABEL_25:
          v16 = v8++;
          a2[v16] = v12;
        }
        goto LABEL_26;
      case 10:
        v12 = 5;
        goto LABEL_12;
      case -1:
        v8 = 0;
        goto LABEL_28;
    }
    if ( v19 != 11 && v19 != -2 )
      goto LABEL_18;
LABEL_26:
    v9 = 0LL;
  }
LABEL_28:
  LocalFree(v7);
  if ( !v8 )
  {
    *a2 = 0;
    v8 = 1;
  }
  *a4 = v8;
  return v6;
}
