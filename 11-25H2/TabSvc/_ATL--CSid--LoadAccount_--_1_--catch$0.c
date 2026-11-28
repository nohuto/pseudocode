/*
 * XREFs of _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x180038C8E
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x18001192C (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18001811C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn ATL::CSid::LoadAccount_::_1_::catch_0(__int64 a1, __int64 a2)
{
  ATL::CSid::Clear(*(ATL::CSid **)(a2 + 48));
  throw;
}
