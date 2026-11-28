/*
 * XREFs of ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C4AC
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18001C300 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

__int64 __fastcall EscapeSpaces(unsigned __int16 *a1, unsigned __int16 **this, int a3)
{
  int v4; // esi
  unsigned int v7; // r8d
  unsigned __int16 *v8; // rcx
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  int v12; // esi
  int v13; // edx
  int v14; // ebp
  unsigned __int16 *v15; // rbx
  unsigned __int16 v16; // cx
  __int64 v17; // rax
  int v18; // ecx

  v4 = 0;
  ShStrW::Reset((ShStrW *)this);
  v8 = a1;
  if ( !*a1 )
    return (unsigned int)ShStrW::SetStr((ShStrW *)this, a1, v7);
  do
  {
    v9 = *v8 == 32;
    v10 = v4 + 1;
    ++v8;
    if ( !v9 )
      v10 = v4;
    v4 = v10;
  }
  while ( *v8 );
  if ( v10 )
  {
    v11 = lstrlenW(a1);
    v12 = ShStrW::SetSize((ShStrW *)this, v11 + 1 + 2 * v4);
    if ( v12 >= 0 )
    {
      v13 = *((_DWORD *)this + 36);
      v14 = a3 & 0x2000000;
      v15 = this[17];
      while ( 1 )
      {
        v16 = *a1;
        if ( !*a1 )
          break;
        if ( (v16 == 35 || v16 == 63) && v14 )
        {
          StringCchCopyW(v15, v13, a1);
          v15 += lstrlenW(v15);
          break;
        }
        if ( v16 == 32 )
        {
          v17 = 6LL;
          *(_DWORD *)v15 = 3276837;
          v15[2] = 48;
          v18 = -3;
        }
        else
        {
          *v15 = v16;
          v17 = 2LL;
          v18 = -1;
        }
        ++a1;
        v15 = (unsigned __int16 *)((char *)v15 + v17);
        v13 += v18;
      }
      *v15 = 0;
    }
  }
  else
  {
    return (unsigned int)ShStrW::SetStr((ShStrW *)this, a1, v7);
  }
  return (unsigned int)v12;
}
