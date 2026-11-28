/*
 * XREFs of ?SetEtwCallbackFinished@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B30C0
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B1F80 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::SetEtwCallbackFinished(Microsoft::Diagnostics::UtcWatchdog *this)
{
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  std::_Atomic_storage<unsigned __int64,8>::store((char *)this + 272, UnbiasedTime / 0x2710, 3LL);
}
