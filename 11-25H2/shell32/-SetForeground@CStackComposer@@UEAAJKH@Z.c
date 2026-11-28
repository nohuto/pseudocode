/*
 * XREFs of ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x1805484B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x180547E90 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 */

__int64 __fastcall CStackComposer::SetForeground(CStackComposer *this, SHSTOCKICONID a2, int a3)
{
  HDC CompatibleDC; // rax
  HDC v6; // rbx
  HGDIOBJ v7; // rsi
  HGDIOBJ v8; // r14
  HGDIOBJ h; // [rsp+20h] [rbp-28h] BYREF
  struct tagSIZE v11; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    h = 0LL;
    v11.cx = 256;
    v11.cy = 256;
    CompatibleDC = CreateCompatibleDC(0LL);
    v6 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( (int)Create32BitHBITMAP(CompatibleDC, &v11, 0LL, (HBITMAP *)&h) >= 0 )
      {
        v7 = h;
        v8 = SelectObject(v6, h);
        if ( (int)RenderIcon(a2, &pszStart, v6, v11) < 0 )
          DeleteObject(v7);
        else
          *((_QWORD *)this + 14) = v7;
        SelectObject(v6, v8);
      }
      DeleteDC(v6);
    }
  }
  else
  {
    *((_DWORD *)this + 20) = a2;
  }
  return 0LL;
}
