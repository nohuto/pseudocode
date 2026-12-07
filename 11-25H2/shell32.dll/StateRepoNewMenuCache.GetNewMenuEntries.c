/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 * Callers:
 *     StateRepoNewMenuCache_GetNewMenuEntries
 * Callees:
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoNewMenuCache::GetNewMenuEntries(__int64 a1, _QWORD *a2)
{
  wil::details_abi *v4; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v6; // rbx
  int v7; // esi
  int v8; // eax
  unsigned int v9; // edi
  int v11[2]; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+2Ch] [rbp-34h]
  __int64 v14[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v16; // [rsp+48h] [rbp-18h]
  const char *v17; // [rsp+50h] [rbp-10h]
  __int16 v18; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  FreeNewMenuEntries(a2);
  v14[0] = a1;
  v14[1] = (__int64)a2;
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v17 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v18 = 89;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  LOBYTE(v4) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v4);
  v6 = ThreadLocalDataCache;
  *(_QWORD *)v11 = ThreadLocalDataCache;
  v12 = 0;
  v7 = 0;
  v13 = 0;
  if ( ThreadLocalDataCache )
  {
    v13 = *((_DWORD *)ThreadLocalDataCache + 4);
    v12 = **((_DWORD **)ThreadLocalDataCache + 1);
    v6 = *(struct wil::details_abi::ThreadLocalData **)v11;
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
    v7 = v13;
  }
  v8 = _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (__int64)v15);
  }
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = v7;
  }
  return v9;
}
