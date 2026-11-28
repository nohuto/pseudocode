/*
 * XREFs of RtlStringCchPrintfW @ 0x18007D40C
 * Callers:
 *     BasepGetNamedObjectDirectoryForToken @ 0x18007B450 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepOpenShadowGlobalDirectory @ 0x18007BCEC (BasepOpenShadowGlobalDirectory.c)
 *     _OpenMuiStringCache @ 0x18007C410 (_OpenMuiStringCache.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     BasepMoveFileDelayed @ 0x1800EE2E4 (BasepMoveFileDelayed.c)
 *     BasepOpenBaseObjectDirectory @ 0x180101478 (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18010338C (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x1801050F0 (BasepOpenLowBoxRootDirectory.c)
 *     NotifyRedirectedStringChange @ 0x1801102B0 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x18018AB54 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x18018BA60 (OpenCommPort.c)
 *     BasepCreateAppContainerObjectDirectories @ 0x18018D4B0 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     <none>
 */

__int64 RtlStringCchPrintfW(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF )
    {
      v6 = -1073741811;
      *a1 = 0;
    }
    else
    {
      v4 = a2 - 1;
      v5 = _vsnwprintf(a1, a2 - 1, a3, va);
      if ( v5 < 0 || v5 > v4 )
      {
        v6 = -2147483643;
        a1[v4] = 0;
      }
      else
      {
        v6 = 0;
        if ( v5 == v4 )
          a1[v4] = 0;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
