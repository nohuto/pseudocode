/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800993E4
 * Callers:
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18009A058 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006FB6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x180098610 (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180099BD0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180099EF4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18009CCC8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoNewMenuCache::GetNewMenuEntries(__int64 a1, __int64 a2)
{
  wil::details_abi *v4; // rcx
  bool v5; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v7; // rbx
  int v8; // esi
  int v9; // eax
  unsigned int v10; // edi
  int v12[2]; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+2Ch] [rbp-34h]
  _QWORD v15[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v16[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v17; // [rsp+48h] [rbp-18h]
  const char *v18; // [rsp+50h] [rbp-10h]
  __int16 v19; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  FreeNewMenuEntries(a2);
  v15[0] = a1;
  v15[1] = a2;
  *(_QWORD *)v16 = retaddr;
  v17 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v18 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v19 = 89;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  LOBYTE(v4) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v4, v5);
  v7 = ThreadLocalDataCache;
  *(_QWORD *)v12 = ThreadLocalDataCache;
  v13 = 0;
  v8 = 0;
  v14 = 0;
  if ( ThreadLocalDataCache )
  {
    v14 = *((_DWORD *)ThreadLocalDataCache + 4);
    v13 = **((_DWORD **)ThreadLocalDataCache + 1);
    v7 = *(struct wil::details_abi::ThreadLocalData **)v12;
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
    v8 = v14;
  }
  v9 = _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(v15);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v9,
      (int)v12,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v16,
      *(const struct DiagnosticsInfo **)v12);
  if ( v7 )
    *((_DWORD *)v7 + 4) = v8;
  return v10;
}
