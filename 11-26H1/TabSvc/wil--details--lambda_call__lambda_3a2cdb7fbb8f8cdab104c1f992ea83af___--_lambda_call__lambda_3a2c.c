/*
 * XREFs of wil::details::lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___::_lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___ @ 0x18003079C
 * Callers:
 *     _CPenProcess::CreateProcessW_::_1_::dtor$0 @ 0x1800374E0 (_CPenProcess--CreateProcessW_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___::_lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___(
        __int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = **(void ***)a1;
    if ( v2 )
      operator delete(v2);
    v3 = **(void ***)(a1 + 8);
    if ( v3 )
      operator delete(v3);
  }
}
