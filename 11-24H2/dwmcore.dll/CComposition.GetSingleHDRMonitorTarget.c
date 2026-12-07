/*
 * XREFs of ?GetSingleHDRMonitorTarget@CComposition@@QEBAPEAVIMonitorTarget@@XZ
 * Callers:
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct IMonitorTarget *__fastcall CComposition::GetSingleHDRMonitorTarget(CComposition *this)
{
  struct CComposition *v1; // rbx
  __int64 v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rdi
  RenderTargetInfo *v8; // rax
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = g_pComposition;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v2 = *((_QWORD *)v1 + 82);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v3 = *(__int64 **)(v2 + 24);
  v4 = 0LL;
  v5 = *(__int64 **)(v2 + 32);
  v6 = 0LL;
  while ( v3 != v5 )
  {
    v7 = *v3;
    v8 = (RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*v3 + 8) + 24LL))(*v3 + 8, v10);
    if ( RenderTargetInfo::IsHDR(v8) )
    {
      if ( v6 )
      {
        return (struct IMonitorTarget *)v4;
      }
      v6 = v7;
    }
    ++v3;
  }
  return (struct IMonitorTarget *)v6;
}
