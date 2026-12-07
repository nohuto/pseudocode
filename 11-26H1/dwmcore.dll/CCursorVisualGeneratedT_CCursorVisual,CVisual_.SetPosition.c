/*
 * XREFs of ?SetPosition@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJUtagPOINT@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetSynchronizedPosition@CCursorState@@QEAAXMM@Z
 */

__int64 __fastcall CCursorVisualGeneratedT<CCursorVisual,CVisual>::SetPosition(__int64 a1, __int64 a2)
{
  CCursorState *v2; // rax

  if ( a2 != *(_QWORD *)(a1 + 680) )
  {
    v2 = *(CCursorState **)(a1 + 704);
    *(_QWORD *)(a1 + 680) = a2;
    if ( v2 )
    {
      if ( *(_BYTE *)(a1 + 689) )
      {
        CCursorState::SetSynchronizedPosition(v2, (float)*(int *)(a1 + 680), (float)*(int *)(a1 + 684));
      }
    }
  }
  return 0LL;
}
