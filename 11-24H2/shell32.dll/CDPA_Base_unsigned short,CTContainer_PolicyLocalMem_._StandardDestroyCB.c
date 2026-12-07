/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@CAHPEAGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

__int64 __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB(void *p, void *pData)
{
  CTContainer_PolicyLocalMem::DestroyMem(p);
  return 1LL;
}
