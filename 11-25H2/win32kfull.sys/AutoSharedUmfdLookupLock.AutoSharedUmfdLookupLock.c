/*
 * XREFs of ??0AutoSharedUmfdLookupLock@@QEAA@XZ
 * Callers:
 *     ?UmfdEscEngGetFileChangeTime@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     <none>
 */

AutoSharedUmfdLookupLock *__fastcall AutoSharedUmfdLookupLock::AutoSharedUmfdLookupLock(
        AutoSharedUmfdLookupLock *this,
        __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 24248LL;
  *(_QWORD *)this = v3;
  GreAcquirePushLockShared(v3);
  return this;
}
