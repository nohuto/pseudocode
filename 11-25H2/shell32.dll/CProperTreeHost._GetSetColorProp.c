/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  wil::details_abi *v6; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v8; // rbx
  int v9; // edi
  int v10; // eax
  int v11[2]; // [rsp+20h] [rbp-29h] BYREF
  int v12; // [rsp+28h] [rbp-21h]
  int v13; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v14[4]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v15[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v16; // [rsp+58h] [rbp+Fh]
  const char *v17; // [rsp+60h] [rbp+17h]
  __int16 v18; // [rsp+68h] [rbp+1Fh]
  char v19; // [rsp+70h] [rbp+27h] BYREF
  int v20; // [rsp+74h] [rbp+2Bh] BYREF
  enum VPCOLORFLAGS v21; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v21 = a4;
  v20 = 0;
  v19 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0);
  v14[0] = this;
  v14[1] = &v21;
  v14[2] = &v20;
  v14[3] = &v19;
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp";
  v17 = "DarkTheme_NavPane";
  v18 = 715;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x65u);
  LOBYTE(v6) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v6);
  v8 = ThreadLocalDataCache;
  *(_QWORD *)v11 = ThreadLocalDataCache;
  v12 = 0;
  v9 = 0;
  v13 = 0;
  if ( ThreadLocalDataCache )
  {
    v13 = *((_DWORD *)ThreadLocalDataCache + 4);
    v12 = **((_DWORD **)ThreadLocalDataCache + 1);
    v8 = *(struct wil::details_abi::ThreadLocalData **)v11;
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
    v9 = v13;
  }
  v10 = lambda_54520081d3ffc0451a8f9b3af5b70e3b_::operator()((__int64)v14);
  if ( v10 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v15);
  }
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = v9;
  }
  if ( v19 )
  {
    ((void (__fastcall *)(struct IVisualProperties *, _QWORD, _QWORD))a3->lpVtbl->SetColor)(
      a3,
      (unsigned int)v21,
      v20 & 0xFFFFFF);
  }
}
