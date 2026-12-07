/*
 * XREFs of ?GhostDivider_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@PEAUIImmersiveMonitorManager@@PEAUHWND__@@W4GhostDividerPlacement@@W4GhostDividerSize@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUHWND__@@AEAW4GhostDividerPlacement@@AEAW4GhostDividerSize@@@Details@WRL@Microsoft@@YAJPEAPEAVGhostDivider@@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUHWND__@@AEAW4GhostDividerPlacement@@AEAW4GhostDividerSize@@@Z
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIPWSLayoutItemInternal@@UIPenWorkspaceLayoutItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GhostDivider_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        volatile int *a8)
{
  volatile int *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  volatile int *v11; // rdx
  volatile int *v12; // rcx
  _DWORD *v14; // rcx
  volatile int *v15; // rcx
  int v16; // ebx
  volatile int *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v19; // [rsp+50h] [rbp+10h] BYREF
  __int64 v20; // [rsp+58h] [rbp+18h] BYREF

  v20 = a2;
  v19 = a1;
  v8 = a8;
  *(_QWORD *)a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(&a8);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<GhostDivider,GhostDivider,IPriviledgedPositioner * &,IApplicationView * &,IImmersiveMonitorManager * &,HWND__ * &,enum GhostDividerPlacement &,enum GhostDividerSize &>(
         &a8,
         &v19,
         &v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)v8 = 0LL;
    if ( InlineIsEqualGUID(&GUID_7b6fb5ff_f28e_4cb4_b5a2_b48301faca38, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v17 = a8;
      *(_QWORD *)v8 = a8;
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v17 + 8LL))(v17);
      v16 = 0;
    }
    else if ( InlineIsEqualGUID(v14, v14) )
    {
      v15 = a8;
      *(_QWORD *)v8 = a8;
      v16 = 0;
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v15 + 8LL))(v15);
    }
    else
    {
      v16 = -2147467262;
    }
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        424LL,
        (__int64)"pcshell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(&a8);
    return (unsigned int)v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      423LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      (const char *)(unsigned int)v9);
    v12 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IPWSLayoutItemInternal,IPenWorkspaceLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
        (__int64)v12,
        v11);
    }
    return v10;
  }
}
