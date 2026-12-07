/*
 * XREFs of ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?_GetApplicationViewUniqueId@HolographicPositioner@@CAJPEAUIApplicationView@@PEAI@Z
 *     ?_GetMinWidthSafe@CAppLayoutItem@@AEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@H@Z
 *     ?ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z
 *     ?GetSnappedViewFromToolWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
        CWin32ApplicationView **a1,
        CWin32ApplicationView **a2)
{
  CWin32ApplicationView *v3; // rdi
  __int64 (__fastcall *v4)(CWin32ApplicationView *, struct _GUID *, void **); // rsi

  v3 = *a1;
  v4 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*a1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  if ( v4 == CWin32ApplicationView::QueryInterface )
  {
    return CWin32ApplicationView::QueryInterface(v3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)a2);
  }
  else
  {
    return v4(v3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)a2);
  }
}
