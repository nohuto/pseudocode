/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180092F08
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18000DAEC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800920CC (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_2e5f7354093fe2bf7c438625bc9ca500_::operator() @ 0x180472688 (_lambda_2e5f7354093fe2bf7c438625bc9ca500_--operator().c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x180472898 (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     _lambda_a994923b59e52b7491b4c62484c14cc9_::operator() @ 0x180472B08 (_lambda_a994923b59e52b7491b4c62484c14cc9_--operator().c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003CB6C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180082DF4 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1800902F8 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180092E20 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180093224 (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18009327C (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180093374 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180094590 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180094BAC (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_180094BAC.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18014D8FC (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char v5; // r14
  unsigned int v7; // edi
  void *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  bool v12; // r8
  void *v13; // rcx
  int updated; // eax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int SetIconFlags; // eax
  __int64 v19; // r8
  void *v20; // rcx
  struct GridWorkspace *v22; // [rsp+58h] [rbp-A8h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  _QWORD v24[42]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[8]; // [rsp+1C0h] [rbp+C0h] BYREF
  void *lpMem; // [rsp+1C8h] [rbp+C8h]
  void **v27; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v28[272]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v29[8]; // [rsp+2E8h] [rbp+1E8h] BYREF
  _BYTE v30[48]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v5 = a3;
  LOBYTE(a3) = **(_DWORD **)(a2 + 272) == 1;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    &v27,
    a2,
    a3);
  v27 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  lpMem = 0LL;
  v22 = 0LL;
  v23 = 1;
  v7 = IconLayoutEngine::WorkAreasToGridWorkspaces(
         (IconLayoutEngine *)a1,
         *(const struct WorkAreaWithDPI **)a1,
         *(_QWORD *)(a1 + 8),
         &v22);
  if ( v23 )
  {
    v8 = lpMem;
    lpMem = v22;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    v9 = v7;
    v10 = 233LL;
    goto LABEL_8;
  }
  v25[0] = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 16) + 16LL))(
          *(_QWORD *)(a1 + 16),
          lpMem,
          *(_QWORD *)(a1 + 8),
          v25);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 236LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    v13 = lpMem;
    lpMem = 0LL;
    if ( v13 )
      CZeroInitNew::operator delete(v13);
LABEL_25:
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v27);
    return v7;
  }
  if ( !*(_QWORD *)(a1 + 208)
    || !v5
    || (updated = IconLayoutEngine::UpdateView(
                    (IconLayoutEngine *)a1,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v27,
                    v12),
        v7 = updated,
        updated >= 0) )
  {
    if ( v25[0] )
    {
      if ( !a4 )
      {
        v16 = *(_QWORD *)(a1 + 152);
        v17 = *(_QWORD *)(a1 + 160);
        if ( (int)v16 >= (int)v17 || (a4 = 8, SHIDWORD(v16) >= SHIDWORD(v17)) )
          a4 = 7;
      }
      SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL);
      DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        (__int64)&v27,
        *(_QWORD *)a1,
        (__int64)lpMem,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 152),
        *(_DWORD *)(a1 + 168),
        *(_DWORD *)(a1 + 172),
        SetIconFlags,
        a4);
    }
    wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      v24,
      &v27,
      0LL);
    v24[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(a1 + 232, (__int64)v24, v19);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v24);
    *(_BYTE *)(a1 + 568) = 1;
    v20 = lpMem;
    lpMem = 0LL;
    if ( v20 )
      CZeroInitNew::operator delete(v20);
    v7 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF0,
    (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)updated);
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  v27 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v30);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v29);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
  return v7;
}
