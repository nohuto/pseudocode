/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_0(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 48));
  throw;
}
