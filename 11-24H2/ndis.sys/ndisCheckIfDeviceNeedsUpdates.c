/*
 * XREFs of ?ndisCheckIfDeviceNeedsUpdates@@YAJAEAVKRegKey@@AEA_N@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?QueryValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAK@Z
 */

NTSTATUS __fastcall ndisCheckIfDeviceNeedsUpdates(struct KRegKey *a1, bool *a2)
{
  unsigned int v3; // r9d
  __int64 v4; // r8
  const wchar_t *v5; // rax
  NTSTATUS result; // eax
  struct _UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v8 = 0;
  v4 = 0x7FFFLL;
  v5 = L"DriverUpdated";
  v7 = 0LL;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v4;
  }
  while ( v4 );
  result = STATUS_INVALID_PARAMETER;
  if ( v4 )
  {
    result = 0;
    v7.Buffer = L"DriverUpdated";
    v7.Length = 2 * (0x7FFF - v4);
    v7.MaximumLength = v7.Length + 2;
  }
  if ( result >= 0 )
  {
    result = KRegKey::QueryValueUlong(a1, &v7, &v8);
    v3 = v8;
  }
  if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *a2 = 0;
    return 0;
  }
  else if ( !result )
  {
    *a2 = v3 != 0;
    return 0;
  }
  return result;
}
