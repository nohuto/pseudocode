/*
 * XREFs of ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180092084
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180423980 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<MODULEENTRY>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(16, 1);
  *a1 = v2;
  return v2 != 0LL;
}
