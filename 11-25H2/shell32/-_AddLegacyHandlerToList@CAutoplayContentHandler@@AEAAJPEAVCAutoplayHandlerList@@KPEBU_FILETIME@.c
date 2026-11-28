/*
 * XREFs of ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18021F1C4
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18016486C (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CAutoplayHandler@@QEAA@XZ @ 0x1803FEF70 (--0CAutoplayHandler@@QEAA@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1803FF580 (-Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180400320 (-GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180401AF0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x180402548 (-IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180402BF0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180403340 (-SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::_AddLegacyHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        unsigned int a3,
        const struct _FILETIME *a4)
{
  int Command; // ebx
  void *v9; // rax
  CAutoplayHandler *v10; // rax
  FILETIME *v11; // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  Command = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = operator new(0xE0uLL);
    pv = v9;
    if ( v9 )
    {
      v10 = CAutoplayHandler::CAutoplayHandler((CAutoplayHandler *)v9);
      v11 = (FILETIME *)v10;
      if ( v10 )
      {
        Command = CAutoplayHandler::InitializeLegacy(v10, a3);
        if ( Command >= 0 )
        {
          pv = 0LL;
          Command = CAutoplayHandler::GetCommand((CAutoplayHandler *)v11, (unsigned __int16 **)&pv);
          if ( Command >= 0 )
          {
            FileTime1.dwLowDateTime = 0;
            Command = CAutoplayHandlerList::IsDuplicateCommand(a2, (const unsigned __int16 *)pv, (int *)&FileTime1);
            if ( !FileTime1.dwLowDateTime )
            {
              Command = CAutoplayHandler::SetDevicePath((CAutoplayHandler *)v11, (const unsigned __int16 *)this + 10);
              if ( Command >= 0 )
              {
                FileTime1 = v11[20];
                Command = 0;
                if ( CompareFileTime(&FileTime1, a4) >= 0 )
                  CAutoplayHandlerList::Add(a2, (struct IAutoplayHandler *)v11);
              }
            }
            CoTaskMemFree(pv);
          }
        }
        CAutoplayHandler::Release((CAutoplayHandler *)v11);
      }
    }
  }
  return (unsigned int)Command;
}
