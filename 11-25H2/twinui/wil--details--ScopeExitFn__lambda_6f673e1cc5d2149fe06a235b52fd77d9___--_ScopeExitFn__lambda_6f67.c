/*
 * XREFs of wil::details::ScopeExitFn__lambda_6f673e1cc5d2149fe06a235b52fd77d9___::_ScopeExitFn__lambda_6f673e1cc5d2149fe06a235b52fd77d9___ @ 0x1801F866C
 * Callers:
 *     _CSharePickerExperienceManager::OnViewShown_::_1_::dtor$2 @ 0x1803BBB84 (_CSharePickerExperienceManager--OnViewShown_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6f673e1cc5d2149fe06a235b52fd77d9___::_ScopeExitFn__lambda_6f673e1cc5d2149fe06a235b52fd77d9___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(result + 692) = 0;
  }
  return result;
}
