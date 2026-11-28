/*
 * XREFs of wil::details::lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___::_lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___ @ 0x180509C7C
 * Callers:
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$2 @ 0x18060BC87 (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___::_lambda_call__lambda_743c42f8b9cfd7fa61d8e3c5fe115952___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 856), 0);
  }
  return result;
}
