/*
 * XREFs of ?ShouldDisableAppHostedViewSubCommand@@YA_NPEBG@Z @ 0x180448334
 * Callers:
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x180448B40 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall ShouldDisableAppHostedViewSubCommand(char *a1)
{
  unsigned __int64 i; // rax
  char *v3; // rcx
  char *v4; // r8
  int v5; // r9d
  int v6; // edx
  _QWORD v8[3]; // [rsp+0h] [rbp-28h]

  v8[0] = L"Windows.menubar";
  v8[1] = L"Windows.previewpane";
  v8[2] = L"Windows.readingpane";
  for ( i = 0LL; i < 3; ++i )
  {
    v3 = (char *)v8[i];
    v4 = (char *)(a1 - v3);
    do
    {
      v5 = *(unsigned __int16 *)&v4[(_QWORD)v3];
      v6 = *(unsigned __int16 *)v3 - v5;
      if ( v6 )
        break;
      v3 += 2;
    }
    while ( v5 );
    if ( !v6 )
      return 1;
  }
  return 0;
}
