/*
 * XREFs of wil::details::lambda_call__lambda_5beb342758ea69f2a682d28702900161___::_lambda_call__lambda_5beb342758ea69f2a682d28702900161___ @ 0x1802B2C54
 * Callers:
 *     _CRunDlg::OKPushed_::_1_::dtor$0 @ 0x1805EB69C (_CRunDlg--OKPushed_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_5beb342758ea69f2a682d28702900161___::_lambda_call__lambda_5beb342758ea69f2a682d28702900161___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 336) = 0;
  }
  return result;
}
