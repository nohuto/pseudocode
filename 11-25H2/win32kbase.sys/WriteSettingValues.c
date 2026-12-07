/*
 * XREFs of WriteSettingValues
 * Callers:
 *     _SetPrecisionTouchPadConfiguration
 *     WritePointerDeviceSettings
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 */

_BOOL8 __fastcall WriteSettingValues(__int64 a1, const WCHAR **a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r14d
  NTSTATUS v6; // ebx
  void *PointerDeviceConfigurationKey; // rbp
  unsigned int v8; // edi
  const WCHAR **v9; // rsi
  const WCHAR *v10; // rdx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v5 = a3;
  v6 = 0;
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(a1, 131078LL, a3, a4);
  if ( PointerDeviceConfigurationKey )
  {
    v8 = 0;
    if ( v5 )
    {
      v9 = a2;
      do
      {
        v10 = *v9;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, v10);
        v6 = ZwSetValueKey(PointerDeviceConfigurationKey, &DestinationString, 0, 4u, (char *)&a2[2 * v8 + 1] + 4, 4u);
        if ( v6 < 0 )
        {
          break;
        }
        ++v8;
        v9 += 2;
      }
      while ( v8 < v5 );
    }
    ZwClose(PointerDeviceConfigurationKey);
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  return v6 >= 0;
}
