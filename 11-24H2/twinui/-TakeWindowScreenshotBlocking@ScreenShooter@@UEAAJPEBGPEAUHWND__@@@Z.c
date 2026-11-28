/*
 * XREFs of ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x18012F530
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800250BC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800FFAE8 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18012F958 (-_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x18012FE90 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x1801300B8 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180130420 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshotBlocking(
        ScreenShooter *this,
        const unsigned __int16 *a2,
        HWND a3)
{
  int v3; // ebx
  HWND DesktopWindow; // rdi
  void **v7; // rax
  ScreenShooter *v8; // rcx
  bool IsCapturable; // bl
  ScreenShooter *v10; // rcx
  ScreenShooter *v11; // rcx
  HBITMAP v13; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = a3;
  if ( !a3 )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v7 = CWRLObjectWithGITSite::SiteUnk((ScreenShooter *)((char *)this - 104), (void **)&v13);
    IsCapturable = ScreenShooter::_IsCapturable(v8, DesktopWindow, (struct IUnknown *)*v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
    if ( IsCapturable )
    {
      v13 = 0LL;
      v3 = ScreenShooter::_TakeScreenshot(DesktopWindow, &v13);
      if ( v3 >= 0 )
        v3 = ScreenShooter::_SaveToFile(v11, v13, a2);
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v13);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v10);
    }
  }
  return (unsigned int)v3;
}
