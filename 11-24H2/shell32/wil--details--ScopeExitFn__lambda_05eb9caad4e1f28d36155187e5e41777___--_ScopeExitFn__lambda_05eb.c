/*
 * XREFs of wil::details::ScopeExitFn__lambda_05eb9caad4e1f28d36155187e5e41777___::_ScopeExitFn__lambda_05eb9caad4e1f28d36155187e5e41777___ @ 0x18023159C
 * Callers:
 *     _COperationStatusService::RegisterOperationTile_::_1_::dtor$0 @ 0x1805F0A19 (_COperationStatusService--RegisterOperationTile_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

DPI_AWARENESS_CONTEXT __fastcall wil::details::ScopeExitFn__lambda_05eb9caad4e1f28d36155187e5e41777___::_ScopeExitFn__lambda_05eb9caad4e1f28d36155187e5e41777___(
        __int64 a1)
{
  DPI_AWARENESS_CONTEXT result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SetThreadDpiAwarenessContext(**(DPI_AWARENESS_CONTEXT **)a1);
  }
  return result;
}
