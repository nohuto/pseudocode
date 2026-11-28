/*
 * XREFs of ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18014763C
 * Callers:
 *     ??1test_state@tip2@@QEAA@XZ @ 0x18014728C (--1test_state@tip2@@QEAA@XZ.c)
 *     ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x18014A284 (-erase@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z.c)
 *     ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z @ 0x18014B0A0 (-reserve@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010B7A0 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

PVOID *__fastcall wil::StoredFailureInfo::`scalar deleting destructor'(PVOID *this)
{
  wil::details::shared_buffer::reset(this + 19);
  return this;
}
