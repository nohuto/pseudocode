/*
 * XREFs of ?ndisCheckIfDeviceNeedsInstallation@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?QueryValueString@KRegKey@@QEAAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 */

NTSTATUS __fastcall ndisCheckIfDeviceNeedsInstallation(HANDLE *a1, void **a2, _BYTE *a3)
{
  const wchar_t *v3; // rax
  __int64 v4; // r9
  NTSTATUS result; // eax
  UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = L"NetCfgInstanceId";
  v7 = 0LL;
  v4 = 0x7FFFLL;
  do
  {
    if ( !*v3 )
    {
      break;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  result = STATUS_INVALID_PARAMETER;
  if ( v4 )
  {
    result = 0;
    v7.Buffer = L"NetCfgInstanceId";
    v7.Length = 2 * (0x7FFF - v4);
    v7.MaximumLength = v7.Length + 2;
  }
  if ( result >= 0 )
  {
    result = KRegKey::QueryValueString(a1, &v7, a2);
  }
  if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *a3 = 1;
    return 0;
  }
  else if ( !result )
  {
    *a3 = 0;
  }
  return result;
}
