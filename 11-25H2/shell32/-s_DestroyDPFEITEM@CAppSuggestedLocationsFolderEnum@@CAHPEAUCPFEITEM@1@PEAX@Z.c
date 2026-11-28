/*
 * XREFs of ?s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CAHPEAUCPFEITEM@1@PEAX@Z @ 0x18043D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM(void *p, void *pData)
{
  ILFree(*(LPITEMIDLIST *)p);
  SafeRelease<IViewSettings>((__int64 *)p + 1);
  return 1LL;
}
