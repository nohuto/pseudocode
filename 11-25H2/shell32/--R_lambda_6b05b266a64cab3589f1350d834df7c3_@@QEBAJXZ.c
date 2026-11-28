/*
 * XREFs of ??R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ @ 0x180094D30
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804DACC0 (-Run@-$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006FB6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180095498 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180099BD0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_6b05b266a64cab3589f1350d834df7c3_::operator()(StateRepoNewMenuCache **a1)
{
  StateRepoNewMenuCache *v1; // rbx
  wil::details_abi *v2; // rcx
  bool v3; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v5; // rdi
  int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+28h] [rbp-28h]
  int v12; // [rsp+2Ch] [rbp-24h]
  unsigned int v13[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v14; // [rsp+38h] [rbp-18h]
  const char *v15; // [rsp+40h] [rbp-10h]
  __int16 v16; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *a1;
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v15 = "StateRepoNewMenuCache_RebuildCache";
  v16 = 123;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  LOBYTE(v2) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v2, v3);
  v5 = ThreadLocalDataCache;
  *(_QWORD *)v10 = ThreadLocalDataCache;
  v11 = 0;
  v6 = 0;
  v12 = 0;
  if ( ThreadLocalDataCache )
  {
    v12 = *((_DWORD *)ThreadLocalDataCache + 4);
    v11 = **((_DWORD **)ThreadLocalDataCache + 1);
    v5 = *(struct wil::details_abi::ThreadLocalData **)v10;
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
    v6 = v12;
  }
  v7 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v7);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (int)v10,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v13,
      *(const struct DiagnosticsInfo **)v10);
  }
  else
  {
    v8 = 0;
  }
  if ( v5 )
    *((_DWORD *)v5 + 4) = v6;
  return v8;
}
