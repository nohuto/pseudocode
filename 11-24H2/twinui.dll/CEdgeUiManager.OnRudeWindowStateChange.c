/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator()
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     s_ShouldDisableTouchWhenFullscreen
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
  __int64 v14; // r14
  char v15; // al
  bool v17; // zf

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl);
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
  v14 = *(unsigned __int8 *)(a1 + 127);
  if ( !a3 || (v17 = (unsigned int)IsShellManagedWindow((__int64)a3) == 0, v15 = 0, v17) )
  {
    v15 = 1;
  }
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
  if ( *(_BYTE *)(a1 + 124) != v12 || ShouldDisableTouchWhenFullscreen != (_BYTE)v14 )
  {
    CEdgeUiManager::_LayoutEdgeUiInputs(a1 - 128, 1u, v10, v11);
  }
  return 0LL;
}
