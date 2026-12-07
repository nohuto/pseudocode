/*
 * XREFs of _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1mutex@std@@QEAA@XZ
 */

void __fastcall StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::mutex::~mutex((_Mtx_t)(*(_QWORD *)(a2 + 48) + 16LL));
}
