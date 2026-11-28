/*
 * XREFs of ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001CBC0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18001CD2C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

int __fastcall BuildDosPath(struct _UrlParts *a1, struct ShStrW *a2, int a3)
{
  wint_t *v5; // rcx
  __int16 *v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // rdx
  unsigned __int16 **v10; // rbx
  unsigned __int16 *v11; // rax
  unsigned __int16 v12; // cx
  unsigned __int16 **i; // rdx
  int result; // eax
  __int16 v15; // ax
  unsigned __int16 *v16; // rax

  v5 = (wint_t *)*((_QWORD *)a1 + 4);
  if ( v5 && IsDrive(v5) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = (__int16 *)*((_QWORD *)a1 + 3);
  v8 = 0;
  if ( v7 )
  {
    v15 = *v7;
    *((_DWORD *)a1 + 4) = 0;
    if ( v15 )
      v8 = ShStrW::Append(a2, L"//", 0xFFFFFFFF);
    else
      *((_QWORD *)a1 + 3) = 0LL;
  }
  else
  {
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
  if ( !*((_DWORD *)a1 + 10) || (result = BuildPath(a1, (__int64)v9, a2), v8 = result, result >= 0) )
  {
    v10 = (unsigned __int16 **)((char *)a2 + 136);
    v11 = *v10;
    if ( (a3 & 0x10000) != 0 )
    {
      WininetFixFileSlashes(*v10);
    }
    else
    {
      v12 = *v11;
      for ( i = v10; v12; ++v11 )
      {
        v10 = i;
        if ( v12 == 63 || v12 == 35 )
          break;
        if ( v12 == 47 )
          *v11 = 92;
        v12 = v11[1];
      }
    }
    if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (a3 & 0x20000) == 0 )
      v8 = SHUrlUnescapeW(*v10, a3);
    if ( v8 >= 0 )
    {
      v16 = *v10;
      if ( **v10 )
      {
        if ( v16[1] == 124 )
          v16[1] = 58;
      }
    }
    return v8;
  }
  return result;
}
