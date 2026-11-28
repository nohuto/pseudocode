/*
 * XREFs of _CNewMenu::BuildNewObjectInfoCache_::_1_::dtor$1 @ 0x18060AC66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNewMenu::BuildNewObjectInfoCache_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<NEWOBJECTINFO>::~unique_ptr<NEWOBJECTINFO>((void **)(a2 + 64));
}
