/*
 * XREFs of ?_Create@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAPEAXKKPEAK@Z
 * Callers:
 *     ?CreateWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KKPEAKPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?OpenDevicemapKeyWorker@FxDevice@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@KPEAVFxRegKey@@@Z
 *     ?PnpCheckAndIncrementRestartCount@FxPkgPnp@@AEAAEXZ
 *     ?RegisterClientVersion@_FX_DRIVER_GLOBALS@@QEAAXPEBU_UNICODE_STRING@@@Z
 *     imp_WdfDriverOpenParametersRegistryKey
 *     RegistryWriteCurrentTime
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FxRegKey::_Create(
        void *ParentKey,
        _UNICODE_STRING *KeyName,
        void **NewKey,
        ACCESS_MASK DesiredAccess,
        ULONG CreateOptions,
        unsigned int *CreateDisposition)
{
  _OBJECT_ATTRIBUTES oa; // [rsp+40h] [rbp-38h] BYREF

  oa.RootDirectory = ParentKey;
  oa.ObjectName = KeyName;
  *(_QWORD *)&oa.Length = 48LL;
  *(_QWORD *)&oa.Attributes = 576LL;
  *(_OWORD *)&oa.SecurityDescriptor = 0LL;
  return ZwCreateKey(NewKey, DesiredAccess, &oa, 0, 0LL, CreateOptions, CreateDisposition);
}
