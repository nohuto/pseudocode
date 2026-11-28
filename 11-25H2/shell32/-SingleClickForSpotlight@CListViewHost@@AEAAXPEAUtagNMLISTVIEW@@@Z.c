/*
 * XREFs of ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x18047708C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IListView_GetSelectedCount @ 0x180145228 (IListView_GetSelectedCount.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N2$$QEAI003@Z @ 0x180471A74 (--$SpotlightLaunched@_N_NJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0$$QEAJ0AEA_N.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x18047A41C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconFor.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804FE0E8 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     IListView_GetItemState @ 0x180552288 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::SingleClickForSpotlight(
        CListViewHost *this,
        struct tagNMLISTVIEW *a2,
        __int64 a3,
        const char *a4)
{
  HWND v5; // rcx
  int v6; // eax
  int v7; // ecx
  bool v8; // [rsp+50h] [rbp-30h] BYREF
  char v9; // [rsp+51h] [rbp-2Fh] BYREF
  char v10; // [rsp+52h] [rbp-2Eh] BYREF
  char v11; // [rsp+53h] [rbp-2Dh] BYREF
  _BYTE v12[4]; // [rsp+54h] [rbp-2Ch] BYREF
  int v13; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+5Ch] [rbp-24h] BYREF
  int v15; // [rsp+60h] [rbp-20h] BYREF
  struct IListControlHost *v16; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2965LL, (__int64)"shell\\shell32\\listviewhost.cpp", a4);
  if ( (*((_BYTE *)this + 888) & 2) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 108);
    if ( v5 )
      SendMessageW(v5, 0x1Fu, 0LL, 0LL);
    v16 = 0LL;
    if ( CListViewHost::_GetHost(this, &v16) >= 0
      && ((int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0
       || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 114))) )
    {
      if ( (*((_DWORD *)this + 258) & 0x8000000) != 0 )
      {
        if ( *((_BYTE *)this + 1145) )
          SetTimer(*((HWND *)this + 108), 0xDuLL, 0xFAu, 0LL);
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, 0LL);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetImpl'::`2'::impl) )
        {
          v6 = SpotlightHotspotHandler_Action(L"OnSingleClick");
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xBBA,
              (int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)v6);
        }
        v13 = -2;
        v7 = *((_DWORD *)this + 258);
        v8 = (v7 & 0x8000000) != 0;
        v9 = 0;
        v14 = v7;
        v10 = 0;
        v11 = 1;
        v12[0] = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
          v12,
          &v11,
          &v15,
          &v10,
          (char *)this + 1144,
          (char *)this + 1145,
          &v14,
          &v9,
          (char *)&v8,
          &v13);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
}
