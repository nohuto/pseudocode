/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x18014E140
 * Callers:
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x18024AD20 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x18024AD30 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x18024AD40 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x1802A8520 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x1802B04F0 (CPlayCommandExecute_CreateInstance.c)
 *     COpenControlPanel_CreateInstance @ 0x180326DD0 (COpenControlPanel_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1803E4DC0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x180454570 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
