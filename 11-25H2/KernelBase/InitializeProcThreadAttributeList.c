/*
 * XREFs of InitializeProcThreadAttributeList @ 0x1800FAE60
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D66C (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x180117BF8 (_CreatePseudoConsole.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeProcThreadAttributeList(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwAttributeCount,
        DWORD dwFlags,
        PSIZE_T lpSize)
{
  BOOL v5; // edi
  ULONG_PTR v6; // rbx
  NTSTATUS v8; // ecx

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
  v5 = 1;
  v6 = 24 * (dwAttributeCount + 1LL);
  if ( lpAttributeList && *lpSize >= v6 )
  {
    lpAttributeList->PresentFlags = 0;
    *(_QWORD *)&lpAttributeList->LastAttribute = 0LL;
    lpAttributeList->ExtendedFlagsAttribute = 0LL;
    lpAttributeList->AttributeCount = dwAttributeCount;
  }
  else
  {
    v5 = 0;
    RtlSetLastWin32Error(0x7Au);
  }
  *lpSize = v6;
  return v5;
}
