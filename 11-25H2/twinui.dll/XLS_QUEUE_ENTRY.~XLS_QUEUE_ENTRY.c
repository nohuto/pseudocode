/*
 * XREFs of ??1XLS_QUEUE_ENTRY@@QEAA@XZ
 * Callers:
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall XLS_QUEUE_ENTRY::~XLS_QUEUE_ENTRY(XLS_QUEUE_ENTRY *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
