/*
 * XREFs of InitializeProcThreadAttributeList @ 0x1800FEB30
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800A998C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x18011BD38 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeProcThreadAttributeList(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwAttributeCount,
        DWORD dwFlags,
        PSIZE_T lpSize)
{
  BOOL v4; // ebx
  ULONG_PTR v6; // rdi
  NTSTATUS v8; // ecx

  v4 = 0;
  if ( dwFlags )
  {
    v8 = -1073741583;
LABEL_9:
    BaseSetLastNTError(v8);
    return 0;
  }
  if ( dwAttributeCount > 0x25 )
  {
    v8 = -1073741584;
    goto LABEL_9;
  }
  v6 = 24LL * dwAttributeCount + 24;
  if ( lpAttributeList && *lpSize >= v6 )
  {
    lpAttributeList->PresentFlags = 0;
    *(_QWORD *)&lpAttributeList->LastAttribute = 0LL;
    lpAttributeList->ExtendedFlagsAttribute = 0LL;
    v4 = 1;
    lpAttributeList->AttributeCount = dwAttributeCount;
  }
  else
  {
    RtlSetLastWin32Error(0x7Au);
  }
  *lpSize = v6;
  return v4;
}
