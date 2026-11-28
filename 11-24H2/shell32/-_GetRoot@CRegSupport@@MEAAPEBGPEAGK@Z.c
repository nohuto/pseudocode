/*
 * XREFs of ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1800DA7B0
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x1800DA540 (-_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800DA8EC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

unsigned __int16 *__fastcall CRegSupport::_GetRoot(CRegSupport *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v4; // rdx
  const unsigned __int16 *v5; // r8
  __int64 v7; // r9
  char *v8; // r10
  signed int v9; // eax
  unsigned __int64 v10; // rdx
  signed __int64 v11; // rsi
  __int64 v12; // r11
  unsigned __int64 v13; // r8
  char *v14; // rcx
  __int16 v15; // ax
  char *v16; // rax
  __int64 v17; // rdx
  char *v19; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v20[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a3;
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  v19 = 0LL;
  v20[0] = 0LL;
  if ( (int)StringCchCopyExW(a2, v4, v5, (unsigned __int16 **)&v19, v20, 0) < 0 )
  {
LABEL_6:
    *a2 = 0;
    return a2;
  }
  if ( *((_QWORD *)this + 2) )
  {
    v7 = v20[0];
    if ( v20[0] - 1 > 0x7FFFFFFE )
    {
      if ( v20[0] )
        *(_WORD *)v19 = 0;
      goto LABEL_6;
    }
    v8 = v19;
    v9 = 0;
    if ( v20[0] )
    {
      v10 = 2147483646 - v20[0];
      v11 = (char *)L"\\" - v19;
      v12 = 0LL;
      v13 = v20[0];
      v14 = v19;
      do
      {
        if ( !(v10 + v13) )
          break;
        v15 = *(_WORD *)&v14[v11];
        if ( !v15 )
          break;
        *(_WORD *)v14 = v15;
        ++v12;
        v14 += 2;
        --v13;
      }
      while ( v13 );
      v16 = v14 - 2;
      v17 = v12 - 1;
      if ( v13 )
      {
        v16 = v14;
        v17 = v12;
      }
      *(_WORD *)v16 = 0;
      v8 += 2 * v17;
      v9 = v13 == 0 ? 0x8007007A : 0;
      v7 -= v17;
    }
    else if ( pszSrc[0] )
    {
      if ( v19 )
        v9 = -2147024774;
      else
        v9 = -2147024809;
    }
    if ( v9 < 0 || (int)StringCchCopyW(v8, v7, *((char **)this + 2)) < 0 )
      goto LABEL_6;
  }
  return a2;
}
