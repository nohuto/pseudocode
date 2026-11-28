/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x18003753E
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x180011164 (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180016840 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_0(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 48));
  throw;
}
