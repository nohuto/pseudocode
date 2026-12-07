/*
 * XREFs of ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z
 * Callers:
 *     ??1test_state@tip2@@QEAA@XZ
 *     ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z
 *     ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 */

volatile signed __int32 **__fastcall wil::StoredFailureInfo::`scalar deleting destructor'(
        volatile signed __int32 **this)
{
  wil::details::shared_buffer::reset(this + 19);
  return this;
}
