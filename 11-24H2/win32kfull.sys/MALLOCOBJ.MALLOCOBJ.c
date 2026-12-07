/*
 * XREFs of ??0MALLOCOBJ@@QEAA@K@Z
 * Callers:
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     bDeleteFlEntry
 *     bWriteUserSystemEUDCRegistry
 *     GreEudcLoadLinkW
 * Callees:
 *     <none>
 */

MALLOCOBJ *__fastcall MALLOCOBJ::MALLOCOBJ(MALLOCOBJ *this, unsigned int a2)
{
  __int64 v3; // rax

  *(_QWORD *)this = 0LL;
  if ( !a2 || (v3 = Win32AllocPoolZInit(a2, 1886221383LL), (*(_QWORD *)this = v3) == 0LL) )
  {
    EngSetLastError(8u);
  }
  return this;
}
