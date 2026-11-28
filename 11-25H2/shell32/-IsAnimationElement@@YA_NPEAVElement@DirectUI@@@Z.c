/*
 * XREFs of ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1803BDF14
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x180158698 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsAnimationElement(struct DirectUI::Element *a1)
{
  char v1; // di
  unsigned __int16 ID; // bx

  v1 = 0;
  ID = DirectUI::Element::GetID(a1);
  if ( ID == (unsigned __int16)StrToID(L"animationTileContentsSrc")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsSrcInner")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDst")
    || ID == (unsigned __int16)StrToID(L"animationTileContentsDstInner")
    || ID == (unsigned __int16)StrToID(L"animationProgressSrc")
    || ID == (unsigned __int16)StrToID(L"animationProgressSrcInner")
    || ID == (unsigned __int16)StrToID(L"animationProgressDst")
    || ID == (unsigned __int16)StrToID(L"animationProgressDstInner") )
  {
    return 1;
  }
  return v1;
}
