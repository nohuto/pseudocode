/*
 * XREFs of ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18004B6D8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::_IsResourceVerbBeingInvoked(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx

  result = 0LL;
  if ( *(_QWORD *)(a1 + 1376) == 1LL )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      result = 2LL;
      if ( (unsigned int)i >= 8 )
        break;
      if ( !StrCmpICW(**(LPCWSTR **)(a1 + 1368), (&off_1806103B0)[3 * i]) )
        return 1LL;
    }
  }
  return result;
}
