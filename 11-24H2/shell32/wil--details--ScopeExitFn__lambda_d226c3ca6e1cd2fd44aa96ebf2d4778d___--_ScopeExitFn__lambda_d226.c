/*
 * XREFs of wil::details::ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___::_ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___ @ 0x1802698E8
 * Callers:
 *     _CDefFolderMenu::_ProcessEditPaste_::_1_::dtor$0 @ 0x1805ED146 (_CDefFolderMenu--_ProcessEditPaste_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___::_ScopeExitFn__lambda_d226c3ca6e1cd2fd44aa96ebf2d4778d___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return MessageBeep(0);
  }
  return result;
}
