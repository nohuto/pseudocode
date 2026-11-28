/*
 * XREFs of ?Release@CEnumIDListBase@@UEAAKXZ @ 0x180139800
 * Callers:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x180233620 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x1802A84B0 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2C90 (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumIDListBase::Release(CEnumIDListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumIDListBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
