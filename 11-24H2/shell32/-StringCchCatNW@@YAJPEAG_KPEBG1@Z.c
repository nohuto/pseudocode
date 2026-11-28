/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1800455F4
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x180043614 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800454AC (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1801B89D8 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  __int64 v6; // r11
  unsigned __int16 *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  char *v13; // rbx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v6 = a2;
  v7 = a1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = v6 == 0 ? 0x80070057 : 0;
  v9 = (a2 - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
    return v8;
  if ( a4 > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v10 = &a1[v9];
  v11 = a2 - v9;
  if ( a2 != v9 )
  {
    v12 = a4;
    v13 = (char *)(a3 - (char *)v10);
    do
    {
      if ( !v12 )
        break;
      v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v15 = v10 - 1;
  if ( v11 )
    v15 = v10;
  v8 = v11 == 0 ? 0x8007007A : 0;
  *v15 = 0;
  return v8;
}
