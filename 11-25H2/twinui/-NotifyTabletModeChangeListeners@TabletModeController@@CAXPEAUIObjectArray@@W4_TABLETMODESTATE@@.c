/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18035A868
 * Callers:
 *     _lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_::operator() @ 0x180359B20 (_lambda_a59b6e861c6f82dc6b81fe64ccea9a8e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002C5BC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_18002C5BC.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180100498 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x180359754 (--0Iterator@-$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V-$ComPtr@UITabletModeChangeLis.c)
 *     ??1TMChangeListener@TabletModeControllerTelemetry@@QEAA@XZ @ 0x180359A2C (--1TMChangeListener@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18035A1A4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V-$ComPtr@UITabl.c)
 *     ?StartActivity@TMChangeListener@TabletModeControllerTelemetry@@QEAAXH@Z @ 0x18035B2BC (-StartActivity@TMChangeListener@TabletModeControllerTelemetry@@QEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall TabletModeController::NotifyTabletModeChangeListeners(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // rbx
  DWORD v6; // edx
  int v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14[3]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *(_QWORD *)v8 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v8);
  v9 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v9);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4);
  details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::Iterator(
    (__int64)&v11,
    (__int64)v8,
    0);
  details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::Iterator(
    (__int64)&v13,
    (__int64)v8,
    v9);
  while ( v11 != v13 || v12[1] != v14[1] )
  {
    v5 = v12[0];
    v10 = v12[0];
    if ( v12[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v15,
      (__int64)"TMChangeListener");
    v15[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMChangeListener::`vftable';
    TabletModeControllerTelemetry::TMChangeListener::StartActivity(
      (TabletModeControllerTelemetry::TMChangeListener *)v15,
      a2);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v15,
      v6);
    TabletModeControllerTelemetry::TMChangeListener::~TMChangeListener(v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    ++v11;
    details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v8);
}
