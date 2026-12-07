/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?IsElementDebugVisualPanel@@YA_NAEBUFrameworkElement@Xaml@UI@Microsoft@winrt@@@Z
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

char __fastcall winrt::operator==(__int64 *a1, unsigned __int16 *a2)
{
  __int64 v2; // rax
  char v3; // r9
  __int64 v4; // rcx
  const WCHAR *v5; // r10
  __int64 v6; // r8

  v2 = -1LL;
  v3 = 0;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  v4 = *a1;
  if ( v4 )
  {
    v5 = *(const WCHAR **)(v4 + 16);
    v6 = *(unsigned int *)(v4 + 4);
  }
  else
  {
    v5 = &pszStart;
    v6 = 0LL;
  }
  if ( v6 == v2 && !(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v5, a2, v6) )
  {
    return 1;
  }
  return v3;
}
