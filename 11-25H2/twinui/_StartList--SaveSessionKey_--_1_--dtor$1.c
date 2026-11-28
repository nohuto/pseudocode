/*
 * XREFs of _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1803C3BF4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StartList::SaveSessionKey_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((ATL::CRegKey *)(a2 + 80));
}
