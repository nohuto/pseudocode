/*
 * XREFs of ?OnTabletModeChanged@CProperTreeHost@@UEAAJXZ @ 0x180146DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x180146E2C (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x180146EDC (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 */

__int64 __fastcall CProperTreeHost::OnTabletModeChanged(CProperTreeHost *this)
{
  CProperTreeHost *v1; // rbx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CProperTreeHost *)((char *)this - 368);
  v2 = CProperTreeHost::_SetPositioningValues((CProperTreeHost *)((char *)this - 368));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x975,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v2);
  CProperTreeHost::UpdateFadingExpandoStyle(v1);
  return 0LL;
}
