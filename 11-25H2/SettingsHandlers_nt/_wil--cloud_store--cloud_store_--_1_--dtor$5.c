/*
 * XREFs of _wil::cloud_store::cloud_store_::_1_::dtor$5 @ 0x1802D2F7B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store::cloud_store_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Concurrency::task_completion_event<unsigned char>::~task_completion_event<unsigned char>(*(_QWORD *)(a2 + 128) + 24LL);
}
