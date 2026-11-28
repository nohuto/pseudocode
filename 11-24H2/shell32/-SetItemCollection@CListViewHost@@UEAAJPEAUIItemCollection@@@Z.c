/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180185490
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800672A8 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18006B190 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006B848 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006BFB0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A87FC (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x1800B8908 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B9DF0 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_1800B9DF0.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18015D9E4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180180B90 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180229718 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1804663E0 (--1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator() @ 0x180466C4C (_lambda_b2fa18f82e92ac053a19ce2beb5dd33d_--operator().c)
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18046B3CC (-StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804B84CC (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804B85E8 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebx
  int v5; // eax
  struct IListViewHost *v6; // rdx
  _lambda_21f43f16d02b49269b53009b18da9143_ *v7; // rbx
  bool v8; // dl
  int v9; // eax
  int v10; // ebx
  CLegacyViewState *v11; // rcx
  struct CListViewHost *v12; // rdx
  int v13; // eax
  char *v14; // rdx
  __int64 v15; // rcx
  struct DiagnosticsInfo *v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v18[2]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v19; // [rsp+38h] [rbp-C8h]
  const char *v20; // [rsp+40h] [rbp-C0h]
  __int16 v21; // [rsp+48h] [rbp-B8h]
  _BYTE v22[16]; // [rsp+50h] [rbp-B0h] BYREF
  HINSTANCE v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24[2]; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+74h] [rbp-8Ch]
  _QWORD v26[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  HIDWORD(v23) = 0;
  v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)&v23 + 4);
  if ( v4 >= 0
    && (*((_DWORD *)this + 214) != HIDWORD(v23) || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 108), a2)) )
  {
    *((_DWORD *)this + 212) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 128LL))(
      *((_QWORD *)this + 105),
      0LL,
      0LL);
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 108, a2);
    *((_DWORD *)this + 214) = HIDWORD(v23);
    v5 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1ACE,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5);
    *(_DWORD *)(*((_QWORD *)this + 103) + 60LL) = 0;
    if ( this == (CListViewHost *)72 )
      v6 = 0LL;
    else
      v6 = (CListViewHost *)((char *)this + 64);
    LOWORD(v17[0]) = 1;
    v17[1] = 0LL;
    BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v17, v6, 1);
    if ( (*((_BYTE *)this + 960) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)v26,
        (__int64)"InitialIconPositioning");
      v26[0] = &DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v26);
      LOBYTE(v23) = 0;
      v7 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
             (_lambda_21f43f16d02b49269b53009b18da9143_ *)v22,
             (void **)this - 9,
             &v23);
      *(_QWORD *)v18 = retaddr;
      v19 = "shell\\shell32\\listviewhost.cpp";
      v20 = "SetCollection";
      v21 = 6880;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
        1u,
        0,
        1LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v24, v8);
      v9 = lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()(v7);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v9,
          (__int64)v24,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (const struct wil::FailureInfo *)v18);
      if ( *(_QWORD *)v24 )
        *(_DWORD *)(*(_QWORD *)v24 + 16LL) = v25;
      if ( !(_BYTE)v23 || v10 < 0 )
      {
        v11 = (CListViewHost *)((char *)this + 120);
        v12 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v11, v12);
        else
          CLegacyViewState::_SyncPositions(v11, v12);
      }
      v13 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 856);
      v4 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B01,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v13);
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v26,
        (unsigned __int8)v23);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning((DesktopIconLayoutTelemetry::InitialIconPositioning *)v26);
      if ( v4 < 0 )
        goto LABEL_31;
    }
    v14 = this == (CListViewHost *)72 ? 0LL : (char *)this + 16;
    v4 = WrapSinkAndAdviseCollection(a2, v14, *((_QWORD *)this + 99), (char *)this + 872);
    if ( v4 < 0 || (v4 = CListViewHost::_PrimeCollection((struct IItemCollection **)this - 9), v4 < 0) )
    {
LABEL_31:
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      *(_QWORD *)v24 = 0LL;
      v15 = *((_QWORD *)this + 110);
      if ( v15
        && (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v15 + 112LL))(
             v15,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             v24) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v17);
  }
  return (unsigned int)v4;
}
