/*
 * XREFs of ?InitialiseDDE@@YAXXZ @ 0x1801BADE4
 * Callers:
 *     ShellDDEInit @ 0x1801BADD0 (ShellDDEInit.c)
 * Callees:
 *     ?DDE_AddShellServices@@YAHXZ @ 0x1804CAE8C (-DDE_AddShellServices@@YAHXZ.c)
 *     ?UnInitialiseDDE@@YAXXZ @ 0x1804CD474 (-UnInitialiseDDE@@YAXXZ.c)
 */

void InitialiseDDE(void)
{
  HSZ StringHandleW; // rax
  int v1; // ebx

  if ( !dword_180748FA8 )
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
      dword_180748FA8 = 1;
    }
    else
    {
LABEL_12:
      v1 = dword_180748FA8;
    }
    if ( !v1 )
      UnInitialiseDDE();
  }
}
