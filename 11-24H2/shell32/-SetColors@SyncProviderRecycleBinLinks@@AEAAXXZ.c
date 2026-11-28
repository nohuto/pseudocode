/*
 * XREFs of ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180168704
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180186B40 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801B4BC0 (-OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x1801687CC (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SyncProviderRecycleBinLinks::SetColors(SyncProviderRecycleBinLinks *this)
{
  wil::details_abi *v1; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v3; // rbx
  int v4; // edi
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+28h] [rbp-28h]
  int v8; // [rsp+2Ch] [rbp-24h]
  unsigned int v9[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v10; // [rsp+38h] [rbp-18h]
  const char *v11; // [rsp+40h] [rbp-10h]
  __int16 v12; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  SyncProviderRecycleBinLinks *v14; // [rsp+60h] [rbp+10h] BYREF

  v14 = this;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\syncproviderrecyclebin.cpp";
  v11 = "SyncProviderRecycleBinLinksInit";
  v12 = 199;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x7Bu);
  LOBYTE(v1) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v1);
  v3 = ThreadLocalDataCache;
  *(_QWORD *)v6 = ThreadLocalDataCache;
  v7 = 0;
  v4 = 0;
  v8 = 0;
  if ( ThreadLocalDataCache )
  {
    v8 = *((_DWORD *)ThreadLocalDataCache + 4);
    v7 = **((_DWORD **)ThreadLocalDataCache + 1);
    v3 = *(struct wil::details_abi::ThreadLocalData **)v6;
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
    v4 = v8;
  }
  v5 = lambda_a03b92e4fb919f59dd226c79772b848b_::operator()(&v14);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (const struct wil::FailureInfo *)v9);
  if ( v3 )
    *((_DWORD *)v3 + 4) = v4;
}
