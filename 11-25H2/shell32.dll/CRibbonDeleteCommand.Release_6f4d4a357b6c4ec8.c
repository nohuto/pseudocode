/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ
 *     CPermanentDeleteCommand_CreateInstance
 *     CRecycleCommand_CreateInstance
 *     CRibbonDeleteCommand_CreateInstance
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
