/*
 * XREFs of ?_QueryValue@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEBU_UNICODE_STRING@@K1PEAK3@Z
 * Callers:
 *     ?FxIFRGetDriverMultiString@@YAJKPEAGPEAK@Z
 *     ?IsCompanionRequiredForDevice@FxCompanionLibrary@@QEAAEPEAVFxDevice@@PEAPEBG@Z
 *     ?PnpIncrementRestartCountLogic@FxPkgPnp@@AEAAEPEAXE@Z
 *     ?QueryValue@FxRegKey@@QEAAJPEBU_UNICODE_STRING@@KPEAXPEAK2@Z
 *     FxVerifierReadObjectDebugInfo
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryQueryUnicodeString
 *     imp_WdfRegistryQueryValue
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall FxRegKey::_QueryValue(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        void *Key,
        _UNICODE_STRING *ValueName,
        unsigned int ValueLength,
        void *Value,
        unsigned int *ValueLengthQueried,
        unsigned int *ValueType)
{
  ULONG Tag; // r8d
  _KEY_VALUE_PARTIAL_INFORMATION *Pool2; // rbx
  ULONG Length; // eax
  NTSTATUS v13; // eax
  unsigned int v14; // edi
  unsigned int DataLength; // eax
  unsigned int length; // [rsp+30h] [rbp-58h] BYREF
  _KEY_VALUE_PARTIAL_INFORMATION partial; // [rsp+38h] [rbp-50h] BYREF

  partial = 0LL;
  if ( FxDriverGlobals )
  {
    Tag = FxDriverGlobals->Tag;
  }
  else
  {
    Tag = 1917089862;
  }
  if ( Value )
  {
    length = ValueLength + 12;
    Pool2 = (_KEY_VALUE_PARTIAL_INFORMATION *)ExAllocatePool2(0x100uLL, ValueLength + 12, Tag);
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Length = length;
  }
  else
  {
    Length = 12;
    Pool2 = &partial;
    length = 12;
  }
  v13 = ZwQueryValueKey(Key, ValueName, KeyValuePartialInformation, Pool2, Length, &length);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( Value )
    {
      DataLength = Pool2->DataLength;
      if ( ValueLength >= DataLength )
      {
        memmove(Value, Pool2->Data, DataLength);
      }
    }
    goto LABEL_16;
  }
  if ( v13 == STATUS_BUFFER_OVERFLOW )
  {
LABEL_16:
    if ( ValueLengthQueried )
    {
      *ValueLengthQueried = Pool2->DataLength;
    }
    if ( ValueType )
    {
      *ValueType = Pool2->Type;
    }
  }
  if ( Pool2 != &partial )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v14;
}
