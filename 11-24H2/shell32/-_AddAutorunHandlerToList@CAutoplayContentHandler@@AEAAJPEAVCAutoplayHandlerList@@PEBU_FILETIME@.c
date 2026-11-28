/*
 * XREFs of ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1803FB180
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18016BB3C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1803F6B50 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1803F7160 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1803F9200 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1803FA7D0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803FAF20 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::_AddAutorunHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        const struct _FILETIME *a3)
{
  int v6; // edi
  CAutoplayHandler *v7; // rax
  CAutoplayHandler *v8; // rax
  CAutoplayHandler *v9; // rbx
  FILETIME FileTime1; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024882;
  v7 = (CAutoplayHandler *)operator new(0xE0uLL);
  FileTime1 = (FILETIME)v7;
  if ( v7 )
  {
    v8 = CAutoplayHandler::CAutoplayHandler(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = CAutoplayHandler::InitializeAutorun(v8, (const unsigned __int16 *)this + 10, *((_DWORD *)this + 4));
      if ( v6 >= 0 )
      {
        v6 = CAutoplayHandler::SetDevicePath((LPVOID *)v9, (const unsigned __int16 *)this + 10);
        if ( v6 >= 0 )
        {
          FileTime1 = (FILETIME)*((_QWORD *)v9 + 20);
          v6 = 0;
          if ( CompareFileTime(&FileTime1, a3) >= 0 )
            CAutoplayHandlerList::Add(a2, v9);
        }
      }
      CAutoplayHandler::Release(v9);
    }
  }
  return (unsigned int)v6;
}
