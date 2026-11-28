/*
 * XREFs of ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180400910
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180165734 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x18022B084 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x18022B730 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDeviceStageHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **a2)
{
  int v4; // edi
  _DWORD *v5; // rbx
  FILETIME FileTime2; // [rsp+48h] [rbp-30h] BYREF

  FileTime2 = 0LL;
  *a2 = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x20uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    v4 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v5);
    if ( v4 >= 0 )
    {
      v4 = _AddHandlerToList(
             (struct CAutoplayHandlerList *)v5,
             L"MSDoDxp",
             (const unsigned __int16 *)this + 24,
             0,
             1,
             &FileTime2,
             0LL);
      if ( v4 >= 0 )
      {
        v4 = _AddHandlerToList(
               (struct CAutoplayHandlerList *)v5,
               L"MSTakeNoAction",
               (const unsigned __int16 *)this + 24,
               0,
               1,
               &FileTime2,
               0LL);
        if ( v4 >= 0 )
          v4 = QISearch(v5, &stru_180622420, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a2);
      }
    }
    CAutoplayHandlerList::Release((CAutoplayHandlerList *)v5);
  }
  return (unsigned int)v4;
}
