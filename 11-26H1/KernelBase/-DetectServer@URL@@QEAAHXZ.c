/*
 * XREFs of ?DetectServer@URL@@QEAAHXZ @ 0x1800169E0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectFileServer@URL@@AEAAHXZ @ 0x180016A40 (-DetectFileServer@URL@@AEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x1800172CC (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180017D60 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectServer(URL *this)
{
  URL *v2; // rcx
  unsigned int v4; // r11d
  const unsigned __int16 *Char; // rax
  URL *v7; // rcx
  const unsigned __int16 *v8; // rax
  __int64 v9; // r10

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
