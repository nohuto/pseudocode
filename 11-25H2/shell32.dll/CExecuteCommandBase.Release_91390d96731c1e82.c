/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ
 * Callers:
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ
 *     ?Release@CPlayExecute@@UEAAKXZ
 *     CDiscImageMountVerb_CreateInstance
 *     CEmptyRecycleBinExecute_CreateInstance
 *     COpenControlPanel_CreateInstance
 *     CPlayCommandExecute_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
