/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 * Callers:
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0_N000@Z
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::operator()
 *     DllInstall
 *     IconCacheSave
 *     SHCreateDesktop
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

__int64 __fastcall IsBiDiLocalizedSystemEx(unsigned __int16 *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // edi
  LANGID UserDefaultUILanguage; // ax

  v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  v2 = 0;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v4 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
    {
      v4 = IsBiDiLocale(UserDefaultUILanguage);
    }
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v4 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
