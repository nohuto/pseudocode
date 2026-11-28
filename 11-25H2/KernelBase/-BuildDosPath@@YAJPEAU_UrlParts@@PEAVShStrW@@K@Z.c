/*
 * XREFs of ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18002FB70
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E25C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319C8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCFC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD40 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030220 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003089C (-IsDrive@@YAHPEBG@Z.c)
 */

int __fastcall BuildDosPath(struct _UrlParts *a1, struct ShStrW *a2, unsigned int a3)
{
  const unsigned __int16 *v5; // rcx
  _WORD *v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // rdx
  unsigned __int16 **v10; // r14
  unsigned __int16 *v11; // rax
  unsigned __int16 i; // cx
  int result; // eax
  unsigned __int16 *v14; // rax

  v5 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
  if ( v5 && (unsigned int)IsDrive(v5) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( !v7 || *v7 )
  {
    v8 = 0;
    *((_DWORD *)a1 + 4) = 0;
    if ( v7 )
      v8 = ShStrW::Append(a2, L"//", 0xFFFFFFFF);
  }
  else
  {
    v8 = 0;
    *((_QWORD *)a1 + 3) = 0LL;
    *((_DWORD *)a1 + 4) = 0;
  }
  v9 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  if ( v9 )
  {
    if ( v8 < 0 )
      return v8;
    v8 = ShStrW::Append(a2, v9, 0xFFFFFFFF);
  }
  if ( v8 < 0 )
    return v8;
  if ( !*((_DWORD *)a1 + 10) || (result = BuildPath(a1, (unsigned int)v9, a2), v8 = result, result >= 0) )
  {
    v10 = (unsigned __int16 **)((char *)a2 + 136);
    if ( (a3 & 0x10000) != 0 )
    {
      WininetFixFileSlashes(*v10);
    }
    else
    {
      v11 = *v10;
      for ( i = **v10; i; ++v11 )
      {
        if ( i == 63 || i == 35 )
          break;
        if ( i == 47 )
          *v11 = 92;
        i = v11[1];
      }
    }
    if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (a3 & 0x20000) == 0 )
      v8 = SHUrlUnescapeW(*v10, a3);
    if ( v8 >= 0 )
    {
      v14 = *v10;
      if ( **v10 )
      {
        if ( v14[1] == 124 )
          v14[1] = 58;
      }
    }
    return v8;
  }
  return result;
}
