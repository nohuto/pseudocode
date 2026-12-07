/*
 * XREFs of _Toupper
 * Callers:
 *     ?do_toupper@?$ctype@D@std@@MEBADD@Z
 *     ?do_toupper@?$ctype@D@std@@MEBAPEBDPEADPEBD@Z
 * Callees:
 *     __crtLCMapStringA_Stub
 *     _GetLocaleHandleByColl
 *     _GetLocaleHandleById
 */

int __cdecl Toupper(int a1, const _Ctypevec *a2)
{
  __int64 v2; // rbx
  int v4; // esi
  __int64 LocaleHandleById; // rbp
  unsigned int v6; // r14d
  __int64 LocaleHandleByColl; // rax
  int result; // eax
  unsigned __int8 v9; // ch
  int v10; // edx
  int v11; // edi
  int v12; // eax
  bool v13; // zf
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+38h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+78h] [rbp+10h] BYREF
  char v19; // [rsp+79h] [rbp+11h]
  char v20; // [rsp+7Ah] [rbp+12h]
  unsigned __int8 v21; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int8 v22; // [rsp+81h] [rbp+19h]

  v2 = a1;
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
    result = v2 - 32;
    if ( (unsigned int)(v2 - 97) > 0x19 )
    {
      return v2;
    }
    return result;
  }
  if ( (unsigned int)v2 < 0x100 )
  {
    if ( !a2 )
    {
      if ( islower(v2) )
      {
        goto LABEL_17;
      }
      return v2;
    }
    v9 = BYTE1(v2);
    if ( (a2->_Table[v2] & 2) == 0 )
    {
      return v2;
    }
LABEL_13:
    v10 = (unsigned __int16)a2->_Table[v9] >> 15;
    v11 = (int)v2 >> 8;
    goto LABEL_14;
  }
  v9 = BYTE1(v2);
  if ( a2 )
  {
    goto LABEL_13;
  }
LABEL_17:
  v11 = (int)v2 >> 8;
  v10 = __pctype_func()[BYTE1(v2)] & 0x8000;
LABEL_14:
  if ( v10 )
  {
    v18 = v11;
    v19 = v2;
    v20 = 0;
  }
  else
  {
    v18 = v2;
    v4 = 1;
    v19 = 0;
  }
  LODWORD(v17) = 1;
  LODWORD(v16) = v6;
  LODWORD(v15) = 3;
  LODWORD(v14) = v4;
  v12 = _crtLCMapStringA_Stub(0LL, LocaleHandleById, 512LL, (__int64)&v18, v14, (__int64)&v21, v15, v16, v17);
  if ( !v12 )
  {
    return v2;
  }
  v13 = v12 == 1;
  result = v21;
  if ( !v13 )
  {
    return v22 | (v21 << 8);
  }
  return result;
}
