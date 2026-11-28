/*
 * XREFs of RtlStringCchPrintfW @ 0x180059F5C
 * Callers:
 *     BasepMoveFileDelayed @ 0x180057D80 (BasepMoveFileDelayed.c)
 *     BasepOpenBaseObjectDirectory @ 0x180058170 (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18005834C (BasepOpenLowBoxRootDirectory.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180058548 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenShadowGlobalDirectory @ 0x18005880C (BasepOpenShadowGlobalDirectory.c)
 *     LoadStringByReference @ 0x180058F50 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180059CD0 (_OpenMuiStringCache.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x1800689E0 (BasepGetNamedObjectDirectoryForToken.c)
 *     NotifyRedirectedStringChange @ 0x18010D500 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x18018B288 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x18018C3D0 (OpenCommPort.c)
 *     BasepCreateAppContainerObjectDirectories @ 0x18018E3C8 (BasepCreateAppContainerObjectDirectories.c)
 * Callees:
 *     <none>
 */

__int64 RtlStringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v5 = -1073741811;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v4 = a2 - 1;
    v5 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = -2147483643;
    }
    else if ( v6 != v4 )
    {
      return v5;
    }
    a1[v4] = 0;
  }
  return v5;
}
