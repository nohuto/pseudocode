/*
 * XREFs of _RegRtlIsPredefinedKey
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmCreateOrdinalInstanceKey
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpSetPropertyWorker
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlQueryKeyPathName
 * Callees:
 *     <none>
 */

bool __fastcall RegRtlIsPredefinedKey(__int64 a1)
{
  return (unsigned __int64)(a1 - 0x80000000LL) <= 6 || a1 == 2147483655LL;
}
