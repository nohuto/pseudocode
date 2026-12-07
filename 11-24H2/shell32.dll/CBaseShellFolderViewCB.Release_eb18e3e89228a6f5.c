/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ
 *     ?Release@CBaseShellFolderViewCB@@WCI@EAAKXZ
 *     ?Release@CDrivesViewCallback@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 5) + 40LL))((char *)this + 40, 1LL);
  }
  return v1;
}
