/*
 * XREFs of ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AEAA?AW4TRIBIT@@XZ @ 0x18008D9E8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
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
      if ( !StrCmpICW(**(LPCWSTR **)(a1 + 1368), *((LPCWSTR *)&off_1805FD610 + 3 * i)) )
        return 1LL;
    }
  }
  return result;
}
