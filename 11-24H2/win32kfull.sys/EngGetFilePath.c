/*
 * XREFs of EngGetFilePath
 * Callers:
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

BOOL __stdcall EngGetFilePath(HANDLE h, WCHAR (*pDest)[261])
{
  char *v2; // r8

  v2 = (char *)*((_QWORD *)h + 10);
  return v2 && (int)StringCchCopyW((char *)pDest, 261LL, v2) >= 0;
}
