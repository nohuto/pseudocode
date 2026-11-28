/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146C0
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E1C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030740 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A40 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180030C80 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall EscapeSpaces(unsigned __int16 *a1, struct ShStrW *this, int a3)
{
  int v4; // esi
  unsigned __int16 v7; // cx
  unsigned __int16 *v8; // rdx
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // eax
  __int64 v14; // rbx
  unsigned __int16 v15; // cx
  int v16; // ecx

  v4 = 0;
  ShStrW::Reset(this);
  v7 = *a1;
  v8 = a1;
  if ( !*a1 )
    return (unsigned int)ShStrW::SetStr(this, a1);
  do
  {
    v9 = v7 == 32;
    v10 = v4 + 1;
    v7 = *++v8;
    if ( !v9 )
      v10 = v4;
    v4 = v10;
  }
  while ( v7 );
  if ( v10 )
  {
    v11 = lstrlenW(a1);
    v12 = ShStrW::SetSize(this, v11 + 1 + 2 * v4);
    if ( v12 >= 0 )
    {
      v13 = *((_DWORD *)this + 36);
      v14 = *((_QWORD *)this + 17);
      while ( 1 )
      {
        v15 = *a1;
        if ( !*a1 )
          break;
        if ( (v15 == 35 || v15 == 63) && (a3 & 0x2000000) != 0 )
        {
          StringCchCopyW((char *)v14, v13, (char *)a1);
          v14 += 2LL * lstrlenW((LPCWSTR)v14);
          break;
        }
        if ( v15 == 32 )
        {
          *(_DWORD *)v14 = 3276837;
          v16 = -3;
          *(_WORD *)(v14 + 4) = 48;
          v14 += 6LL;
        }
        else
        {
          *(_WORD *)v14 = v15;
          v14 += 2LL;
          v16 = -1;
        }
        ++a1;
        v13 += v16;
      }
      *(_WORD *)v14 = 0;
    }
  }
  else
  {
    return (unsigned int)ShStrW::SetStr(this, a1);
  }
  return (unsigned int)v12;
}
