/*
 * XREFs of wil::details::lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___::_lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___ @ 0x1801510B0
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::OnComplete_::_1_::dtor$0 @ 0x1803546A2 (_Microsoft--Diagnostics--HttpRequest--OnComplete_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall wil::details::lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___::_lambda_call__lambda_4baef775f784bf78495c85ea72c00a7d___(
        _BYTE *a1)
{
  void *v2; // rcx
  HGLOBAL result; // rax
  void *v4; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = *(void **)(*(_QWORD *)a1 + 8LL);
    if ( v2 )
      GlobalFree(v2);
    result = *(HGLOBAL *)a1;
    v4 = *(void **)(*(_QWORD *)a1 + 16LL);
    if ( v4 )
      return GlobalFree(v4);
  }
  return result;
}
