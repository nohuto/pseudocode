/*
 * XREFs of ??1CAutoplayHandlerList@@AEAA@XZ
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     DPA_DestroyCallback
 */

void __fastcall CAutoplayHandlerList::~CAutoplayHandlerList(CAutoplayHandlerList *this)
{
  struct _DPA **v1; // rbx
  struct _DPA *v2; // rcx

  v1 = (struct _DPA **)((char *)this + 16);
  *(_QWORD *)this = &CAutoplayHandlerList::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *v1 = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v1);
}
