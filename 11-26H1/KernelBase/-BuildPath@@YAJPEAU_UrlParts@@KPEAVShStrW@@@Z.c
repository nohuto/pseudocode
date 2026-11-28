/*
 * XREFs of ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BCB0
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18001BB88 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001CBC0 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001D0C0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002B900 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180031580 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __fastcall BuildPath(struct _UrlParts *a1, __int64 a2, struct ShStrW *a3)
{
  unsigned int v3; // edx
  int v6; // esi
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // edx
  const WCHAR *v10; // rax
  unsigned int v11; // r8d
  const WCHAR *v13; // rax
  unsigned int v14; // r8d
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v18; // [rsp+38h] [rbp-40h] BYREF

  v3 = *((_DWORD *)a1 + 10);
  v17 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
    goto LABEL_5;
  v8 = BuildSegments(*((unsigned __int16 **)a1 + 4), v3, a3, *(_DWORD *)a1 & 0x100, (int *)&v17);
  v7 = v17;
  v6 = v8;
  if ( v17 )
  {
    v18 = 47;
    ShStrW::Append(a3, &v18, 1u);
  }
  if ( v6 >= 0 )
  {
LABEL_5:
    v9 = *((_DWORD *)a1 + 14);
    if ( v9 )
    {
      v15 = v7;
      v16 = BuildSegments(*((unsigned __int16 **)a1 + 6), v9, a3, v7 == 0, (int *)&v17);
      v7 = v17;
      v6 = v16;
      if ( v17 )
      {
        v18 = 47;
        ShStrW::Append(a3, &v18, 1u);
      }
      if ( v6 == 1 )
        v7 = v15;
    }
  }
  if ( v7 )
    return v6;
  if ( (*(_DWORD *)a1 & 0x1000) == 0 )
  {
    v10 = (const WCHAR *)*((_QWORD *)a1 + 4);
    v17 = 0;
    if ( v10 )
    {
      v11 = *((_DWORD *)a1 + 10);
      if ( v11 )
      {
        if ( *v10 == 8 )
          v10 = NextLiveSegment(v10, &v17, v11);
        if ( v10 )
          return v6;
      }
    }
    v13 = (const WCHAR *)*((_QWORD *)a1 + 6);
    v17 = 0;
    if ( v13 )
    {
      v14 = *((_DWORD *)a1 + 14);
      if ( v14 )
      {
        if ( *v13 == 8 )
          v13 = NextLiveSegment(v13, &v17, v14);
        if ( v13 )
          return v6;
      }
    }
    if ( (*(_DWORD *)a1 & 0x100) == 0 )
      return v6;
  }
  v18 = 47;
  return ShStrW::Append(a3, &v18, 1u);
}
