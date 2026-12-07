/*
 * XREFs of _TryUpdateOpenWithLRU$_ResumeCoro$1_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall TryUpdateOpenWithLRU__ResumeCoro_1_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 168) = *(_QWORD *)(a2 + 40) + 208LL;
  winrt::hstring::~hstring(*(volatile signed __int32 ***)(a2 + 168));
}
