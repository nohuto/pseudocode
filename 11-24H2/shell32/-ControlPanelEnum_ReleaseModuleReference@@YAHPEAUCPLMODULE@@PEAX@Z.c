/*
 * XREFs of ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x1803A8CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18039D608 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

__int64 __fastcall ControlPanelEnum_ReleaseModuleReference(struct CPLMODULE *p, void *pData)
{
  if ( p )
    CPL_ReleaseModuleReference(p);
  return 1LL;
}
