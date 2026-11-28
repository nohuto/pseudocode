/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_2_::_lambda_1___ @ 0x1801E168C
 * Callers:
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$0 @ 0x1803752FA (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_2_::_lambda_1___(
        __int64 a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( **(_QWORD **)a1 )
    {
      v1 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 464LL);
      if ( !v1 )
      {
        _o_terminate(a1);
        __debugbreak();
        JUMPOUT(0x1801E16D1LL);
      }
      v1(**(_QWORD **)a1);
    }
  }
}
