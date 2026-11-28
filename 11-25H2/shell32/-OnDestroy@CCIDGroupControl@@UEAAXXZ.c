/*
 * XREFs of ?OnDestroy@CCIDGroupControl@@UEAAXXZ @ 0x1803675A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CCIDGroupControl::OnDestroy(CCIDGroupControl *this)
{
  void *v2; // rcx
  void *v3; // rcx

  SafeRelease<IViewSettings>((__int64 *)this + 26);
  CoTaskMemFree(*((LPVOID *)this + 27));
  v2 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 28) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 29) = 0LL;
  DirectUI::Element::OnDestroy(this);
}
