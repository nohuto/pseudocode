/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@CAHPEAGPEAX@Z @ 0x1801918B0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801918CC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB(void *p, void *pData)
{
  CTContainer_PolicyLocalMem::DestroyMem(p);
  return 1LL;
}
