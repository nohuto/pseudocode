/*
 * XREFs of wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1___ @ 0x18003D83C
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003D440 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1___(
        __int64 **a1)
{
  __int64 v1; // rcx
  wil *v2; // rcx
  __int64 result; // rax

  v1 = **a1;
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
