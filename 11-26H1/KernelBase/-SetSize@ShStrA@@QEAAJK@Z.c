/*
 * XREFs of ?SetSize@ShStrA@@QEAAJK@Z @ 0x180018930
 * Callers:
 *     UrlUnescapeA @ 0x180018030 (UrlUnescapeA.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180019694 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

__int64 __fastcall ShStrA::SetSize(ShStrA *this, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  char *v6; // rbp

  v2 = *((_DWORD *)this + 20);
  v3 = 0;
  if ( a2 > v2 )
  {
    do
      v2 *= 4;
    while ( a2 > v2 );
    if ( v2 != *((_DWORD *)this + 20) )
    {
      if ( is_mul_ok(v2, 1uLL) )
      {
        v6 = (char *)LocalAlloc(0x40u, v2);
        v3 = v6 == 0LL ? 0x8007000E : 0;
        if ( v6 )
        {
          v3 = StringCchCopyA(v6, v2, *((const char **)this + 9));
          ShStrA::Reset(this);
          *((_DWORD *)this + 20) = v2;
          *((_QWORD *)this + 9) = v6;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v3;
}
