/*
 * XREFs of IoSetDeviceInterfacePropertyData
 * Callers:
 *     <none>
 * Callees:
 *     PnpSetDeviceInterfacePropertyData
 */

NTSTATUS IoSetDeviceInterfacePropertyData(
        PUNICODE_STRING SymbolicLinkName,
        const DEVPROPKEY *PropertyKey,
        LCID Lcid,
        ULONG Flags,
        DEVPROPTYPE Type,
        ULONG Size,
        PVOID Data)
{
  return PnpSetDeviceInterfacePropertyData(
           &SymbolicLinkName->Length,
           (__int64)PropertyKey,
           Lcid,
           Data != 0LL ? Type : 0,
           Data != 0LL ? Type : 0,
           Data != 0LL ? Size : 0,
           (const wchar_t *)Data);
}
