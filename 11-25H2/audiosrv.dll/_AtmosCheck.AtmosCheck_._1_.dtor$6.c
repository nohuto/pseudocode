/*
 * XREFs of _AtmosCheck::AtmosCheck_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1operation_guard@wil@@QEAA@XZ
 */

void __fastcall AtmosCheck::AtmosCheck_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wil::operation_guard::~operation_guard((wil::operation_guard *)(*(_QWORD *)(a2 + 632) + 192LL));
}
