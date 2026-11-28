/*
 * XREFs of ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007EB38
 * Callers:
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18007F7A8 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004100C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x18007DD64 (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18007F320 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007F644 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StateRepoNewMenuCache::GetNewMenuEntries(__int64 a1, __int64 a2)
{
  wil::details_abi *v4; // rcx
  bool v5; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  __int64 v7; // rdx
  unsigned int v8; // r8d
  int v9; // r9d
  struct wil::details_abi::ThreadLocalData *v10; // rbx
  int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  int v15[2]; // [rsp+20h] [rbp-40h] BYREF
  int v16; // [rsp+28h] [rbp-38h]
  int v17; // [rsp+2Ch] [rbp-34h]
  _QWORD v18[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v19[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v20; // [rsp+48h] [rbp-18h]
  const char *v21; // [rsp+50h] [rbp-10h]
  __int16 v22; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  FreeNewMenuEntries(a2);
  v18[0] = a1;
  v18[1] = a2;
  *(_QWORD *)v19 = retaddr;
  v20 = "shell\\shell32\\unicpp\\statereponewmenucache.cpp";
  v21 = "StateRepoNewMenuCache_GetNewMenuEntries";
  v22 = 89;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
    1u,
    0);
  LOBYTE(v4) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v4, v5);
  v10 = ThreadLocalDataCache;
  *(_QWORD *)v15 = ThreadLocalDataCache;
  v16 = 0;
  v11 = 0;
  v17 = 0;
  if ( ThreadLocalDataCache )
  {
    v17 = *((_DWORD *)ThreadLocalDataCache + 4);
    v16 = **((_DWORD **)ThreadLocalDataCache + 1);
    v10 = *(struct wil::details_abi::ThreadLocalData **)v15;
    *(_DWORD *)(*(_QWORD *)v15 + 16LL) = v16;
    v11 = v17;
  }
  v12 = _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(v18, v7, v8, v9);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v12,
      (int)v15,
      (struct wil::ThreadErrorContext *)0x660FCB,
      (unsigned int)v19,
      *(const struct DiagnosticsInfo **)v15);
  if ( v10 )
    *((_DWORD *)v10 + 4) = v11;
  return v13;
}
