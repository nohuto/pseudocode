/*
 * XREFs of ?iComplexity@RGNOBJ@@QEBAJAEBVRustAutoHotpatchLockSH@@@Z
 * Callers:
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@AEBVRustAutoHotpatchLockSH@@PEAVREGION@@@Z
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::iComplexity(RGNOBJ *this, const struct RustAutoHotpatchLockSH *a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = 0;
  v3 = *(_QWORD *)this;
  if ( qword_1402AEA78 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*qword_1402AEA78 + 72LL))((v3 + 24) & -(__int64)(v3 != 0));
  }
  result = 1LL;
  if ( *(_DWORD *)(v3 + 48) != 1 )
  {
    LOBYTE(v2) = (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(v3 + 24)) > 0x38;
    return (unsigned int)(v2 + 2);
  }
  return result;
}
