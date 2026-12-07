/*
 * XREFs of ?OnMessage@CDUIView@@UEAA_NI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetKeyFocus@CDUIView@@UEAAXXZ
 */

__int64 __fastcall CDUIView::OnMessage(CDUIView *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  if ( a2 == 78 && *(_DWORD *)(a4 + 16) == -7 )
  {
    CDUIView::SetKeyFocus(this);
  }
  return DirectUI::HWNDHost::OnMessage((__int64)this, a2, a3, a4, (__int64)a5);
}
