/*
 * XREFs of ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E2D28
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

void __fastcall DefaultBreakServer(LPCWSTR *a1, struct _UrlParts *a2)
{
  LPCWSTR v3; // rcx
  _WORD *v4; // rax
  unsigned __int16 *v5; // rax
  LPCWSTR v6; // rbx

  if ( **a1 == 47 )
  {
    *(_DWORD *)a2 |= 0x100u;
    v3 = *a1;
    *a1 = v3 + 1;
    if ( v3[1] == 47 )
    {
      v4 = v3 + 2;
      *((_QWORD *)a2 + 3) = v3 + 2;
      if ( v3 != (LPCWSTR)-4LL )
      {
        while ( *v4 )
        {
          if ( *v4 == 47 )
          {
            *v4 = 0;
            v5 = v4 + 1;
            goto LABEL_7;
          }
          ++v4;
        }
      }
      v6 = *a1;
      v5 = (unsigned __int16 *)&v6[lstrlenW(*a1)];
LABEL_7:
      *a1 = v5;
    }
  }
  else if ( *((_QWORD *)a2 + 1) )
  {
    *(_DWORD *)a2 |= 1u;
  }
}
