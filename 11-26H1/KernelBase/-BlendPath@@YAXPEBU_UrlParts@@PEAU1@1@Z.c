/*
 * XREFs of ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002B6A4
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDotDot@@YAHPEBG@Z @ 0x18001CEDC (-IsDotDot@@YAHPEBG@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18002B99C (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

void __fastcall BlendPath(const struct _UrlParts *a1, struct _UrlParts *a2, struct _UrlParts *a3)
{
  int v4; // r8d
  int v7; // eax
  unsigned __int16 *v8; // r9
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // eax
  const unsigned __int16 *LiveSegment; // rcx
  _WORD *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax

  v4 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a1 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)a2 & 0x200) != 0 && (*(_DWORD *)a1 & 0x200) == 0 )
    {
      v14 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *(_DWORD *)a2 & 0xF00;
      *((_QWORD *)a3 + 4) = v14;
      *((_DWORD *)a3 + 10) = 1;
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v15 = *(_DWORD *)a1 & 0xF000;
    }
    else
    {
      *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
      v15 = *(_DWORD *)a1 & 0xFF00;
    }
    *(_DWORD *)a3 |= v15;
    memset_0(a2, 0, 0x50uLL);
  }
  else if ( (v4 & 0x100) != 0 )
  {
    v7 = *(_DWORD *)a3;
    v8 = (unsigned __int16 *)*((_QWORD *)a2 + 4);
    v9 = *((_DWORD *)a2 + 10);
    v10 = *(_DWORD *)a3 | v4 & 0xF00;
    *(_DWORD *)a3 = v10;
    *((_QWORD *)a3 + 4) = v8;
    *((_DWORD *)a3 + 10) = v9;
    if ( *((_DWORD *)a1 + 10) || (*(_DWORD *)a1 & 0x400) != 0 )
    {
      *((_QWORD *)a3 + 6) = *((_QWORD *)a1 + 4);
      *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 10);
      v11 = v10 | *(_DWORD *)a1 & 0xF000;
      *(_DWORD *)a3 = v11;
      if ( (v4 & 0x1000) == 0 )
      {
        LiveSegment = LastLiveSegment(v8, v9, v11 & 0x200);
        if ( LiveSegment )
        {
          if ( !(unsigned int)IsDotDot(LiveSegment) )
          {
            if ( (*(_DWORD *)a1 & 0x400) != 0 )
              *(_DWORD *)a3 |= 0x1000u;
            *v13 = 8;
          }
        }
      }
    }
    else
    {
      *(_DWORD *)a3 = v7 | v4 & 0xFF00;
    }
  }
  else if ( *((_DWORD *)a1 + 10) )
  {
    *((_QWORD *)a3 + 4) = *((_QWORD *)a1 + 4);
    *((_DWORD *)a3 + 10) = *((_DWORD *)a1 + 10);
    *(_DWORD *)a3 |= *(_DWORD *)a1 & 0xFF00;
  }
  else
  {
    v16 = *((_DWORD *)a2 + 10);
    if ( v16 )
    {
      v17 = *((_QWORD *)a2 + 4);
      *(_DWORD *)a3 |= *(_DWORD *)a2 & 0xFF00;
      *((_QWORD *)a3 + 4) = v17;
      *((_DWORD *)a3 + 10) = v16;
    }
  }
  if ( *((_DWORD *)a1 + 10) )
    memset_0(a2, 0, 0x50uLL);
}
