/*
 * XREFs of ??R_lambda_6b05b266a64cab3589f1350d834df7c3_@@QEBAJXZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_6b05b266a64cab3589f1350d834df7c3_::operator()(StateRepoNewMenuCache **a1)
{
  StateRepoNewMenuCache *v1; // rbx
  wil::details_abi *v2; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v4; // rdi
  int v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+2Ch] [rbp-24h]
  unsigned int v12[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v13; // [rsp+38h] [rbp-18h]
  const char *v14; // [rsp+40h] [rbp-10h]
  __int16 v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *a1;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v14 = "StateRepoNewMenuCache_RebuildCache";
  v15 = 123;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  LOBYTE(v2) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v2);
  v4 = ThreadLocalDataCache;
  *(_QWORD *)v9 = ThreadLocalDataCache;
  v10 = 0;
  v5 = 0;
  v11 = 0;
  if ( ThreadLocalDataCache )
  {
    v11 = *((_DWORD *)ThreadLocalDataCache + 4);
    v10 = **((_DWORD **)ThreadLocalDataCache + 1);
    v4 = *(struct wil::details_abi::ThreadLocalData **)v9;
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
    v5 = v11;
  }
  v6 = StateRepoNewMenuCache::RebuildCacheWorker(v1);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v6);
    wil::details::ReportFeatureError(
      (wil::details *)v7,
      (__int64)v9,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v12);
  }
  else
  {
    v7 = 0;
  }
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = v5;
  }
  return v7;
}
