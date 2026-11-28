/*
 * XREFs of ??0CBackPropSheetPage@@QEAA@XZ @ 0x1805173EC
 * Callers:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E03F8 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0CObjectCLSID@@QEAA@PEBU_GUID@@@Z @ 0x1804DFCF4 (--0CObjectCLSID@@QEAA@PEBU_GUID@@@Z.c)
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x18051787C (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CBackPropSheetPage *__fastcall CBackPropSheetPage::CBackPropSheetPage(CBackPropSheetPage *this)
{
  __int64 v2; // rcx
  const struct _GUID *v3; // rdx
  _QWORD *v4; // rcx
  int v5; // edi

  CObjectWithSite::CObjectWithSite(this);
  CObjectCLSID::CObjectCLSID((CObjectCLSID *)(v2 + 16), v3);
  *(_QWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *v4 = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 5) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  v5 = 1;
  *((_DWORD *)this + 1368) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 685) = 0LL;
  *((_QWORD *)this + 688) = 0LL;
  *((_QWORD *)this + 686) = 0LL;
  *((_QWORD *)this + 687) = 0LL;
  *((_QWORD *)this + 695) = 0LL;
  *((_QWORD *)this + 691) = 0LL;
  *((_QWORD *)this + 694) = 0LL;
  *((_DWORD *)this + 1380) = 0;
  *((_DWORD *)this + 1364) = 0;
  *((_QWORD *)this + 692) = 0LL;
  if ( SHRestricted(REST_NOCHANGINGWALLPAPER)
    || (unsigned int)IsTSPerfFlagEnabled(0LL)
    || (unsigned int)IsTSPerfFlagEnabled(1LL) )
  {
    v5 = 0;
  }
  *((_DWORD *)this + 1366) = v5;
  g_dwApplyFlags = 39;
  GetActiveDesktop(&g_pActiveDesk);
  *((_QWORD *)this + 696) = 0LL;
  *((_DWORD *)this + 1386) = 0;
  return this;
}
