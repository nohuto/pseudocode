/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18004C70C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18004A8A0 (-DoSelectionContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x18004A9A8 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18004BBEC (Def_ArePasteEffectsAvailable.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18004C910 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x180145264 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C1E4C (--1-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x18004D1C0 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18004D200 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1802B9B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802B9B00.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(CSafeServiceSite **a1)
{
  unsigned int result; // eax
  CSafeServiceSite *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CSafeServiceSite::Release )
    {
      return CSafeServiceSite::Release(v3);
    }
    else if ( (char *)v4 == (char *)CBaseShellFolderViewCB::Release )
    {
      return CBaseShellFolderViewCB::Release(v3);
    }
    else if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release();
    }
    else
    {
      return v4();
    }
  }
  return result;
}
