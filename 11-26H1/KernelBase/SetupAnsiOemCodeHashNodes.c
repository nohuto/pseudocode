/*
 * XREFs of SetupAnsiOemCodeHashNodes @ 0x180062EF8
 * Callers:
 *     NlsProcessInitialize @ 0x180062A7C (NlsProcessInitialize.c)
 * Callees:
 *     GetCPHashNode @ 0x1800285C0 (GetCPHashNode.c)
 */

__int64 SetupAnsiOemCodeHashNodes()
{
  struct _PEB *v0; // rdi
  ULONG ActiveCodePage; // esi
  ULONG OemCodePage; // ecx
  int v3; // edi
  __int64 result; // rax

  if ( BasepIsSecureProcess )
  {
    gAnsiCodePage = 65001;
    gOemCodePage = 65001;
    gMacCodePage = 65001;
    gpACPHashN = 0LL;
    gpOEMCPHashN = 0LL;
  }
  else
  {
    v0 = NtCurrentPeb();
    if ( v0->ActiveCodePage != 0xFDE9 )
    {
      ActiveCodePage = v0->ActiveCodePage;
      if ( (int)GetCPHashNode(ActiveCodePage, &gpACPHashN) < 0 )
      {
        gAnsiCodePage = 65001;
        gpACPHashN = 0LL;
      }
      else
      {
        gAnsiCodePage = ActiveCodePage;
      }
    }
    if ( v0->OemCodePage != 0xFDE9 )
    {
      OemCodePage = v0->OemCodePage;
      v3 = OemCodePage;
      if ( (int)GetCPHashNode(OemCodePage, &gpOEMCPHashN) < 0 )
      {
        gOemCodePage = 65001;
        gpOEMCPHashN = 0LL;
      }
      else
      {
        gOemCodePage = v3;
      }
    }
    gMacCodePage = 0;
  }
  result = 0LL;
  gpMACCPHashN = 0LL;
  return result;
}
