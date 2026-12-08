/*
 * XREFs of KeCopyExceptionRecord
 * Callers:
 *     DbgkForwardException
 *     DbgkpSendErrorMessage
 *     KiDispatchException
 *     KiInitializeUserApc
 * Callees:
 *     memmove
 */

void *__fastcall KeCopyExceptionRecord(__int64 a1, PEXCEPTION_RECORD a2)
{
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 80) = 0LL;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_OWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)&a2->ExceptionCode;
  *(_QWORD *)(a1 + 16) = a2->ExceptionAddress;
  *(_DWORD *)(a1 + 24) = a2->NumberParameters;
  return memmove((void *)(a1 + 32), a2->ExceptionInformation, 8LL * a2->NumberParameters);
}
