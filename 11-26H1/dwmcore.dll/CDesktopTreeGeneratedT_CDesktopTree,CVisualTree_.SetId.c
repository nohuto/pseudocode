/*
 * XREFs of ?SetId@?$CDesktopTreeGeneratedT@VCDesktopTree@@VCVisualTree@@@@QEAAJU_LUID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopTreeGeneratedT<CDesktopTree,CVisualTree>::SetId(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *a1;
  a1[329] = a2;
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v2 + 80))(a1, 0LL, 0LL);
  return 0LL;
}
