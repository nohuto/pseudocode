/*
 * XREFs of ?Release@CDebugOutput@@UEAAKXZ
 * Callers:
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CDebugOutput::Release(CDebugOutput *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x218);
  }
  return v1;
}
