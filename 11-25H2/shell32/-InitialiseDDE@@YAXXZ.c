/*
 * XREFs of ?InitialiseDDE@@YAXXZ @ 0x1801B5164
 * Callers:
 *     ShellDDEInit @ 0x1801B5150 (ShellDDEInit.c)
 * Callees:
 *     ?DDE_AddShellServices@@YAHXZ @ 0x1804D6A6C (-DDE_AddShellServices@@YAHXZ.c)
 *     ?UnInitialiseDDE@@YAXXZ @ 0x1804D9054 (-UnInitialiseDDE@@YAXXZ.c)
 */

void InitialiseDDE(void)
{
  HSZ StringHandleW; // rax
  int v1; // ebx

  if ( !dword_180764280 )
  {
    g_aProgman = GlobalAddAtomW(L"PROGMAN");
    if ( DdeInitializeW(&g_dwDDEInst, DDECallback, 0x14000u, 0) )
      goto LABEL_12;
    g_hszTopic = DdeCreateStringHandleW(g_dwDDEInst, L"Progman", 1200);
    g_hszService = DdeCreateStringHandleW(g_dwDDEInst, L"Progman", 1200);
    g_hszStar = DdeCreateStringHandleW(g_dwDDEInst, L"*", 1200);
    g_hszShell = DdeCreateStringHandleW(g_dwDDEInst, L"Shell", 1200);
    g_hszAppProps = DdeCreateStringHandleW(g_dwDDEInst, L"AppProperties", 1200);
    StringHandleW = DdeCreateStringHandleW(g_dwDDEInst, L"Folders", 1200);
    g_hszFolders = StringHandleW;
    if ( !g_hszTopic )
      goto LABEL_12;
    if ( g_hszService
      && g_hszStar
      && g_hszShell
      && g_hszAppProps
      && StringHandleW
      && (v1 = 1, DdeNameService(g_dwDDEInst, StringHandleW, 0LL, 1u))
      && (unsigned int)DDE_AddShellServices() )
    {
      dword_180764280 = 1;
    }
    else
    {
LABEL_12:
      v1 = dword_180764280;
    }
    if ( !v1 )
      UnInitialiseDDE();
  }
}
