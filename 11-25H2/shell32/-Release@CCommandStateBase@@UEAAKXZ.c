/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x1801422D0
 * Callers:
 *     ?Release@CUICommandObject@@WBA@EAAKXZ @ 0x1802A9D60 (-Release@CUICommandObject@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x1802A9D70 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x1802A9D80 (-Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ.c)
 *     CCscWorkOfflineOnlineCommand_CreateInstance @ 0x1802B1850 (CCscWorkOfflineOnlineCommand_CreateInstance.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x1802B1AD0 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x1802B1D30 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x1802B20D0 (CSyncCommandState_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
