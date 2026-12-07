/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1BatchPositionChangesHelper@@QEAA@XZ
 *     ??1InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // ebx
  int v5; // eax
  struct IListViewHost *v6; // rdx
  _lambda_21f43f16d02b49269b53009b18da9143_ *v7; // rbx
  int v8; // eax
  int v9; // ebx
  CLegacyViewState *v10; // rcx
  struct IViewSettings **v11; // rdx
  int v12; // eax
  char *v13; // rdx
  __int64 v14; // rcx
  struct DiagnosticsInfo *v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  const char *v18; // [rsp+38h] [rbp-C8h]
  const char *v19; // [rsp+40h] [rbp-C0h]
  __int16 v20; // [rsp+48h] [rbp-B8h]
  _BYTE v21[16]; // [rsp+50h] [rbp-B0h] BYREF
  HINSTANCE v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23[2]; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+74h] [rbp-8Ch]
  volatile signed __int32 *v25[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  HIDWORD(v22) = 0;
  v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)&v22 + 4);
  if ( v4 >= 0
    && (*((_DWORD *)this + 214) != HIDWORD(v22) || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 108), a2)) )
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
    *((_DWORD *)this + 214) = HIDWORD(v22);
    v5 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6862LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v5);
    }
    *(_DWORD *)(*((_QWORD *)this + 103) + 60LL) = 0;
    if ( this == (CListViewHost *)72 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (CListViewHost *)((char *)this + 64);
    }
    LOWORD(v16[0]) = 1;
    v16[1] = 0LL;
    BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)v16, v6, 1);
    if ( (*((_BYTE *)this + 960) & 0x20) != 0 )
    {
      wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)v25,
        (__int64)"InitialIconPositioning");
      v25[0] = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::InitialIconPositioning::`vftable';
      DesktopIconLayoutTelemetry::InitialIconPositioning::StartActivity((DesktopIconLayoutTelemetry::InitialIconPositioning *)v25);
      LOBYTE(v22) = 0;
      v7 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
             (_lambda_21f43f16d02b49269b53009b18da9143_ *)v21,
             (void **)this - 9,
             &v22);
      *(_QWORD *)v17 = retaddr;
      v18 = "shell\\shell32\\listviewhost.cpp";
      v19 = "SetCollection";
      v20 = 6880;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
        1u,
        0,
        1LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23);
      v8 = lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator()(v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v8,
          (__int64)v23,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v17);
      }
      if ( *(_QWORD *)v23 )
      {
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
      }
      if ( !(_BYTE)v22 || v9 < 0 )
      {
        v10 = (CListViewHost *)((char *)this + 120);
        v11 = (struct IViewSettings **)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
        {
          CLegacyViewState::_SyncOrder(v10, v11);
        }
        else
        {
          CLegacyViewState::_SyncPositions((HDPA *)v10, (struct CListViewHost *)v11);
        }
      }
      v12 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 856);
      v4 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6913LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v12);
      }
      DesktopIconLayoutTelemetry::InitialIconPositioning::Stop(
        (DesktopIconLayoutTelemetry::InitialIconPositioning *)v25,
        (unsigned __int8)v22);
      DesktopIconLayoutTelemetry::InitialIconPositioning::~InitialIconPositioning(v25);
      if ( v4 < 0 )
      {
        goto LABEL_31;
      }
    }
    v13 = this == (CListViewHost *)72 ? 0LL : (char *)this + 16;
    v4 = WrapSinkAndAdviseCollection((__int64)a2, (__int64)v13, *((_QWORD *)this + 99), (__int64)this + 872);
    if ( v4 < 0 || (v4 = CListViewHost::_PrimeCollection((struct IItemCollection **)this - 9), v4 < 0) )
    {
LABEL_31:
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      *(_QWORD *)v23 = 0LL;
      v14 = *((_QWORD *)this + 110);
      if ( v14
        && (*(int (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v14 + 112LL))(
             v14,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             v23) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v23);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v16);
  }
  return (unsigned int)v4;
}
