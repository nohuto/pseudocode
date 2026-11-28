/*
 * XREFs of _std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad____::_1_::dtor$1 @ 0x180286793
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::call_once__lambda_f6b2410fe9a583a900f9abc6e054a1ad____::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 10LL) )
  {
    *(_QWORD *)(a2 + 48) = 80LL;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 96);
    operator delete(*(void **)(a2 + 56));
  }
}
