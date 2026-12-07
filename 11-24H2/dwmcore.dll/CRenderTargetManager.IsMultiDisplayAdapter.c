/*
 * XREFs of ?IsMultiDisplayAdapter@CRenderTargetManager@@QEBA_NXZ
 * Callers:
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CRenderTargetManager::IsMultiDisplayAdapter(CRenderTargetManager *this)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // ebp
  _DWORD *v8; // rax
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v2 = *((_QWORD *)this + 3);
  if ( (unsigned __int64)((*((_QWORD *)this + 4) - v2) >> 3) > 1 )
  {
    v3 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*(_QWORD *)v2 + 8LL) + 24LL))(
                      *(_QWORD *)v2 + 8LL,
                      v10);
    v4 = *((_QWORD *)this + 3);
    v5 = *((_QWORD *)this + 4);
    v6 = *v3;
    v7 = HIDWORD(*v3);
    while ( v4 != v5 )
    {
      v8 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*(_QWORD *)v4 + 8LL) + 24LL))(
                       *(_QWORD *)v4 + 8LL,
                       v10);
      if ( *v8 != (_DWORD)v6 || v8[1] != v7 )
      {
        return 1;
      }
      v4 += 8LL;
    }
  }
  return 0;
}
