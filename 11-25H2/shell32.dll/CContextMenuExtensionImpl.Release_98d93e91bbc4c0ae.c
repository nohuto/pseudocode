/*
 * XREFs of ?Release@CContextMenuExtensionImpl@@UEAAKXZ
 * Callers:
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CContextMenuExtensionImpl@@W7EAAKXZ
 *     ?Release@CContextMenuExtensionImpl@@WBA@EAAKXZ
 *     ?Release@CLibraryPropSheetItemContextMenu@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuExtensionImpl::Release(CContextMenuExtensionImpl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  }
  return v1;
}
