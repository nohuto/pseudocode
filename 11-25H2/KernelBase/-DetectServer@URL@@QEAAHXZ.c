/*
 * XREFs of ?DetectServer@URL@@QEAAHXZ @ 0x1800362B0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032570 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036210 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectFileServer@URL@@AEAAHXZ @ 0x180036310 (-DetectFileServer@URL@@AEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x1800363D0 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 */

__int64 __fastcall URL::DetectServer(URL *this)
{
  URL *v2; // rcx
  unsigned int v4; // r10d
  const unsigned __int16 *Char; // rax
  URL *v7; // rcx
  const unsigned __int16 *v8; // rax
  __int64 v9; // r9

  v2 = (URL *)(unsigned int)(*((_DWORD *)this + 4) - 9);
  if ( !(_DWORD)v2 )
    return (unsigned int)URL::DetectFileServer(this);
  if ( (_DWORD)v2 != 1 )
    return (unsigned int)URL::DefaultDetectServer(this);
  Char = URL::NextChar(v2, *((const unsigned __int16 **)this + 1));
  if ( *Char == 64 )
  {
    v8 = URL::NextChar(v7, Char + 1);
    *(_QWORD *)(v9 + 8) = v8;
  }
  else
  {
    return 0;
  }
  return v4;
}
