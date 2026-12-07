/*
 * XREFs of _Tolower
 * Callers:
 *     ?do_tolower@?$ctype@D@std@@MEBADD@Z
 *     ?do_tolower@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z
 * Callees:
 *     __crtLCMapStringA_Stub
 *     _GetLocaleHandleByColl
 *     _GetLocaleHandleById
 */

int __cdecl Tolower(int a1, const _Ctypevec *a2)
{
  int v4; // esi
  __int64 LocaleHandleById; // rbp
  unsigned int v6; // r14d
  __int64 LocaleHandleByColl; // rax
  int result; // eax
  int v9; // edx
  int v10; // edi
  int v11; // eax
  bool v12; // zf
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  char v17; // [rsp+78h] [rbp+10h] BYREF
  char v18; // [rsp+79h] [rbp+11h]
  char v19; // [rsp+7Ah] [rbp+12h]
  unsigned __int8 v20; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v21; // [rsp+81h] [rbp+19h]

  v4 = 2;
  if ( a2 )
  {
    LocaleHandleByColl = GetLocaleHandleByColl(&a2->_Page);
    v6 = *(&a2->_Page + 1);
    LocaleHandleById = LocaleHandleByColl;
  }
  else
  {
    LocaleHandleById = GetLocaleHandleById(2);
    v6 = ___lc_codepage_func();
  }
  if ( !LocaleHandleById )
  {
    result = a1 + 32;
    if ( (unsigned int)(a1 - 65) > 0x19 )
    {
      return a1;
    }
    return result;
  }
  if ( (unsigned int)a1 < 0x100 )
  {
    if ( !a2 )
    {
      if ( isupper(a1) )
      {
        goto LABEL_17;
      }
      return a1;
    }
    if ( (a2->_Table[(unsigned __int8)a1] & 1) == 0 )
    {
      return a1;
    }
LABEL_13:
    v9 = (unsigned __int16)a2->_Table[BYTE1(a1)] >> 15;
    v10 = a1 >> 8;
    goto LABEL_14;
  }
  if ( a2 )
  {
    goto LABEL_13;
  }
LABEL_17:
  v10 = a1 >> 8;
  v9 = __pctype_func()[BYTE1(a1)] & 0x8000;
LABEL_14:
  if ( v9 )
  {
    v17 = v10;
    v18 = a1;
    v19 = 0;
  }
  else
  {
    v17 = a1;
    v4 = 1;
    v18 = 0;
  }
  LODWORD(v16) = 1;
  LODWORD(v15) = v6;
  LODWORD(v14) = 3;
  LODWORD(v13) = v4;
  v11 = _crtLCMapStringA_Stub(0LL, LocaleHandleById, 256LL, (__int64)&v17, v13, (__int64)&v20, v14, v15, v16);
  if ( !v11 )
  {
    return a1;
  }
  v12 = v11 == 1;
  result = v20;
  if ( !v12 )
  {
    return v21 | (v20 << 8);
  }
  return result;
}
