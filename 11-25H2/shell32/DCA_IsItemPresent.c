/*
 * XREFs of DCA_IsItemPresent @ 0x1800CF9F8
 * Callers:
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x1800D05FC (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18026AC50 (-IsHandlerAvailable@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x18026CBD0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCA_IsItemPresent(__int64 a1, _QWORD *a2)
{
  int i; // r8d
  _QWORD *v4; // rax
  __int64 v5; // rcx

  for ( i = 0; i < *(_DWORD *)a1; ++i )
  {
    v4 = 0LL;
    if ( i >= 0 )
      v4 = (_QWORD *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * i));
    v5 = *a2 - *v4;
    if ( *a2 == *v4 )
      v5 = a2[1] - v4[1];
    if ( !v5 )
      return 1LL;
  }
  return 0LL;
}
