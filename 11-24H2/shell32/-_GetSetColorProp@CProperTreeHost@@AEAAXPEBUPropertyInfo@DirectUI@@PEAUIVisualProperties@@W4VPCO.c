/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18007F9F8
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1801A6794 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator() @ 0x18020BEC0 (_lambda_54520081d3ffc0451a8f9b3af5b70e3b_--operator().c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  __int64 v6; // rdx
  wil::details_abi *v7; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v9; // rbx
  int v10; // edi
  int v11; // eax
  int v12[2]; // [rsp+20h] [rbp-29h] BYREF
  int v13; // [rsp+28h] [rbp-21h]
  int v14; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v15[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v16[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v17; // [rsp+58h] [rbp+Fh]
  const char *v18; // [rsp+60h] [rbp+17h]
  __int16 v19; // [rsp+68h] [rbp+1Fh]
  char v20; // [rsp+70h] [rbp+27h] BYREF
  int v21; // [rsp+74h] [rbp+2Bh] BYREF
  enum VPCOLORFLAGS v22; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v22 = a4;
  v21 = 0;
  v20 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0LL);
  v15[0] = this;
  v15[1] = &v22;
  v15[2] = &v21;
  v15[3] = &v20;
  *(_QWORD *)v16 = retaddr;
  v17 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v18 = "DarkTheme_NavPane";
  v19 = 715;
  LOBYTE(v6) = 101;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    v6);
  LOBYTE(v7) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v7);
  v9 = ThreadLocalDataCache;
  *(_QWORD *)v12 = ThreadLocalDataCache;
  v13 = 0;
  v10 = 0;
  v14 = 0;
  if ( ThreadLocalDataCache )
  {
    v14 = *((_DWORD *)ThreadLocalDataCache + 4);
    v13 = **((_DWORD **)ThreadLocalDataCache + 1);
    v9 = *(struct wil::details_abi::ThreadLocalData **)v12;
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
    v10 = v14;
  }
  v11 = lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()(v15);
  if ( v11 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v11,
      (int)v12,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v16,
      *(const struct DiagnosticsInfo **)v12);
  if ( v9 )
    *((_DWORD *)v9 + 4) = v10;
  if ( v20 )
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v22,
      v21 & 0xFFFFFF);
}
