/*
 * XREFs of ?_SetEmptyCofuncModeSet@DMMVIDPNTARGET@@IEAAXXZ
 * Callers:
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 * Callees:
 *     ??0DMMVIDPNTARGETMODESET@@IEAA@PEAVDMMVIDPNTARGET@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall DMMVIDPNTARGET::_SetEmptyCofuncModeSet(DMMVIDPNTARGET *this)
{
  DMMVIDPNTARGETMODESET *Pool2; // rax
  DMMVIDPNTARGETMODESET *v3; // rax
  DMMVIDPNTARGETMODESET *v4; // rdi
  __int64 v5; // rcx

  while ( 1 )
  {
    Pool2 = (DMMVIDPNTARGETMODESET *)ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    if ( Pool2 )
    {
      v3 = DMMVIDPNTARGETMODESET::DMMVIDPNTARGETMODESET(Pool2, this);
      v4 = v3;
      if ( v3 )
      {
        break;
      }
    }
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1200;
    ZwYieldExecution();
  }
  v5 = *((_QWORD *)this + 13);
  if ( v5 && v3 != (DMMVIDPNTARGETMODESET *)v5 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v5 + 88));
  }
  *((_QWORD *)this + 13) = v4;
}
