/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1801465B0
 * Callers:
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x180247640 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x180247650 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x180247660 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x1802A9E30 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x1802B1C60 (CPlayCommandExecute_CreateInstance.c)
 *     COpenControlPanel_CreateInstance @ 0x18032E360 (COpenControlPanel_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1803ED1E0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x1804605B0 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
