/*
 * XREFs of wil::details::lambda_call__lambda_d0c39c2850cbdce08f5d9aff9e1e481f___::_lambda_call__lambda_d0c39c2850cbdce08f5d9aff9e1e481f___ @ 0x1804FBE68
 * Callers:
 *     _CDesktopWallpaper::_EnsureImagesInitialized_::_1_::dtor$0 @ 0x1805F4A9C (_CDesktopWallpaper--_EnsureImagesInitialized_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_d0c39c2850cbdce08f5d9aff9e1e481f___::_lambda_call__lambda_d0c39c2850cbdce08f5d9aff9e1e481f___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_DWORD *)(result + 716) = 0;
  }
  return result;
}
