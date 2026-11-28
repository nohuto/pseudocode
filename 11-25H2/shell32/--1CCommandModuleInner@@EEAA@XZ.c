/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ @ 0x18019EDFC
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x18019EDC0 (--_ECCommandModuleInner@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x1800273D4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18015C8C4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180178FD0 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ??1?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ @ 0x18018549C (--1-$CDPA_Base@VIdElement@@V-$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ.c)
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x18018F550 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x18019EF20 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18021B060 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  struct _DPA **v2; // rsi
  CCommandModuleSite *v3; // rcx

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  v2 = (struct _DPA **)((char *)this + 240);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 30);
  if ( *((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 35);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  if ( v3 )
    CCommandModuleSite::Release(v3);
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((char *)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 336);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 312);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 31);
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::~CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>(v2);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
