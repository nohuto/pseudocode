/*
 * XREFs of ??1mutex@std@@QEAA@XZ @ 0x1801EC9BC
 * Callers:
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$1 @ 0x1803BD0EA (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl std::mutex::~mutex(_Mtx_t a1)
{
  _Mtx_destroy_in_situ(a1);
}
