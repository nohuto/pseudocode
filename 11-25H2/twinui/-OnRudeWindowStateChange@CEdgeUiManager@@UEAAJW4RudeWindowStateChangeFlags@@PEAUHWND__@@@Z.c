/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18005BB60
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x18005B92C (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x18005AFA0 (s_ShouldDisableTouchWhenFullscreen.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18005BC3C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::OnRudeWindowStateChange(__int64 a1, char a2, HWND a3)
{
  __int64 v6; // rdx
  int v7; // ebp
  _QWORD *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // r8
  const char *v11; // r9
  char v12; // r15
  char ShouldDisableTouchWhenFullscreen; // bl
  char v14; // r14
  char v15; // al
  bool v17; // zf

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl);
  v7 = a2 & 1;
  v8 = (_QWORD *)(a1 + 240);
  v9 = 9LL;
  do
  {
    LOBYTE(v6) = v7;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 112LL))(*v8, v6);
    ++v8;
    --v9;
  }
  while ( v9 );
  v12 = *(_BYTE *)(a1 + 124);
  ShouldDisableTouchWhenFullscreen = 0;
  v14 = *(_BYTE *)(a1 + 127);
  if ( !a3 || (v17 = (unsigned int)IsShellManagedWindow(a3) == 0, v15 = 0, v17) )
    v15 = 1;
  if ( v7 && v15 )
  {
    *(_BYTE *)(a1 + 124) = 1;
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a3);
  }
  else
  {
    *(_BYTE *)(a1 + 124) = 0;
  }
  *(_BYTE *)(a1 + 127) = ShouldDisableTouchWhenFullscreen;
  if ( *(_BYTE *)(a1 + 124) != v12 || ShouldDisableTouchWhenFullscreen != v14 )
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u, v10, v11);
  return 0LL;
}
