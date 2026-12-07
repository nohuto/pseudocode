/*
 * XREFs of ?ProcessSetPropertyIdSet@CPropertyChangeResource@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYCHANGERESOURCE_SETPROPERTYIDSET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::ProcessSetPropertyIdSet(
        CPropertyChangeResource *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PROPERTYCHANGERESOURCE_SETPROPERTYIDSET *a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)this;
  *((_DWORD *)this + 19) = *((_DWORD *)a3 + 2);
  return (*(__int64 (**)(void))(v3 + 192))();
}
