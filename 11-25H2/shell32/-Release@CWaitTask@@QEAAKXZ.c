/*
 * XREFs of ?Release@CWaitTask@@QEAAKXZ @ 0x180145E14
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x180123A70 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x180145C00 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x180145DA0 (-Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     ??1CWaitTask@@AEAA@XZ @ 0x180145E5C (--1CWaitTask@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitTask::Release(CWaitTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWaitTask::~CWaitTask(this);
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return v2;
}
