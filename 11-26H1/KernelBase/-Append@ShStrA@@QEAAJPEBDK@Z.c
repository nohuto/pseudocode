/*
 * XREFs of ?Append@ShStrA@@QEAAJPEBDK@Z @ 0x18002DF90
 * Callers:
 *     UrlUnescapeW @ 0x18002EE40 (UrlUnescapeW.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180019694 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

__int64 __fastcall ShStrA::Append(ShStrA *this, const char *a2)
{
  const char *v2; // r14
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // rcx
  _BYTE *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rax
  _BYTE *v14; // rdx
  _BYTE *v15; // rax
  char *v17; // rax
  char *v18; // rbp

  v2 = a2;
  if ( !a2 )
    return (unsigned int)-2147024809;
  v4 = *((_QWORD *)this + 9);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_BYTE *)(v4 + v5) );
  v6 = *((_DWORD *)this + 20);
  v7 = v5 + 2;
  if ( v7 <= v6 )
    goto LABEL_7;
  do
    v6 *= 4;
  while ( v7 > v6 );
  if ( v6 == *((_DWORD *)this + 20) )
    goto LABEL_7;
  if ( !is_mul_ok(v6, 1uLL) )
    return (unsigned int)-2147024362;
  v17 = (char *)LocalAlloc(0x40u, v6);
  v18 = v17;
  v12 = v17 == 0LL ? 0x8007000E : 0;
  if ( v17 )
  {
    v12 = StringCchCopyA(v17, v6, *((char **)this + 9));
    ShStrA::Reset(this);
    *((_DWORD *)this + 20) = v6;
    *((_QWORD *)this + 9) = v18;
    if ( (v12 & 0x80000000) == 0 )
    {
LABEL_7:
      v8 = *((unsigned int *)this + 20);
      if ( (unsigned int)(v8 - 1) <= 0x7FFFFFFE )
      {
        v9 = (_BYTE *)*((_QWORD *)this + 9);
        v10 = (unsigned int)v8;
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v8;
        }
        while ( v8 );
        v11 = v10 - v8;
        v12 = v8 == 0 ? 0x80070057 : 0;
        if ( v8 )
        {
          v13 = 1LL;
          v14 = (_BYTE *)((v11 & -(__int64)(v8 != 0)) + *((_QWORD *)this + 9));
          do
          {
            if ( !v13 )
              break;
            if ( !*v2 )
              break;
            *v14++ = *v2++;
            --v13;
            --v8;
          }
          while ( v8 );
          v15 = v14 - 1;
          if ( v8 )
            v15 = v14;
          v12 = v8 == 0 ? 0x8007007A : 0;
          *v15 = 0;
        }
        return v12;
      }
      return (unsigned int)-2147024809;
    }
  }
  return v12;
}
