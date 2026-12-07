/*
 * XREFs of ??0MALLOCOBJ@@QEAA@K@Z
 * Callers:
 *     ?CreateSystemOwnerSecurityDescriptor@@YAPEAXXZ
 *     EtwTraceTrappedAppContainerRender
 * Callees:
 *     EngSetLastError
 *     PALLOCMEM
 */

MALLOCOBJ *__fastcall MALLOCOBJ::MALLOCOBJ(MALLOCOBJ *this, unsigned int a2, __int64 a3)
{
  __int64 v4; // rax

  *(_QWORD *)this = 0LL;
  v4 = PALLOCMEM(a2, 1886221383LL, a3);
  *(_QWORD *)this = v4;
  if ( !v4 )
  {
    EngSetLastError(8u);
  }
  return this;
}
