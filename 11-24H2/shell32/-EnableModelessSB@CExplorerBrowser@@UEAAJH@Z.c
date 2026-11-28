/*
 * XREFs of ?EnableModelessSB@CExplorerBrowser@@UEAAJH@Z @ 0x1802C7770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::EnableModelessSB(CExplorerBrowser *this, int a2)
{
  int v2; // eax
  __int64 v4; // rdx
  int v5; // r8d
  int v6; // eax

  v2 = *((_DWORD *)this + 100);
  v4 = 0LL;
  v5 = v2 + 1;
  v6 = v2 - 1;
  if ( !a2 )
    v6 = v5;
  *((_DWORD *)this + 100) = v6;
  LOBYTE(v4) = v6 == 0;
  IUnknown_EnableModeless(*((_QWORD *)this + 13), v4);
  return 0LL;
}
