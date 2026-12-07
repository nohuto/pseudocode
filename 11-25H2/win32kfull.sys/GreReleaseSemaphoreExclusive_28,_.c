/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<28,>(__int64 a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *v2; // rax
  bool v3; // zf

  v1 = *(_QWORD *)(a1 + 15520);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v1);
  v2 = GreGetCurrentThreadCrossSessionCheck();
  if ( v2 )
  {
    v3 = (*(_QWORD *)v2 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
    *(_QWORD *)v2 &= ~0x10000000uLL;
    if ( v3 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreExclusiveInternal(v1);
}
