/*
 * XREFs of ?Release@CManageLibraryLocationBase@@UEAAKXZ
 * Callers:
 *     ?LibraryPropPageCallback@CLibraryPropHandler@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?Release@CLibraryPropHandler@@UEAAKXZ
 *     ?Release@CManageLibraryLocationBase@@W7EAAKXZ
 *     ?Release@CManageLibraryLocationBase@@WBA@EAAKXZ
 *     CLibraryPropHandler_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManageLibraryLocationBase::Release(CManageLibraryLocationBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 96);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 144LL))(this, 1LL);
  }
  return v1;
}
