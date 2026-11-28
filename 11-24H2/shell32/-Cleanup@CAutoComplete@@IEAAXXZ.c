/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180067F94 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180068F64 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x180069D20 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x1800B5170 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801D0810 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801D9A60 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  CACJobManager *v6; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (HWND)*((_QWORD *)this + 141);
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  RemoveWindowSubclass(v1, CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  memset(&Msg, 0, sizeof(Msg));
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *((_DWORD *)this + 348), *((_DWORD *)this + 348), 1u) )
  {
    if ( Msg.message == *((_DWORD *)this + 348) )
    {
      if ( Msg.wParam )
        operator delete((void *)Msg.wParam, (const struct std::nothrow_t *)8);
      CAutoComplete::_FreeDPAPtrs((struct _DPA *)Msg.lParam);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = (HWND)*((_QWORD *)this + 160);
  if ( v5 )
    DestroyWindow(v5);
  v6 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    CACJobManager::StopSearch(v6);
    SafeRelease<CACJobManager>((char *)this + 72);
  }
  CAutoComplete::Release(this);
}
