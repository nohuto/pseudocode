/*
 * XREFs of GetDWORDSettingValuesEx
 * Callers:
 *     ReadPointerDeviceSettings
 *     TryUpdatePTPConfigFromRegistry
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     ReadPointerDeviceCfgDWORDSetting
 */

__int64 __fastcall GetDWORDSettingValuesEx(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  int v6; // r15d
  unsigned int v7; // ebx
  void *PointerDeviceConfigurationKey; // r14
  _DWORD *v10; // rdi

  v5 = (unsigned int)a3;
  v6 = a4;
  v7 = 0;
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(a1, 131097LL, a3, a4);
  if ( PointerDeviceConfigurationKey )
  {
    if ( (_DWORD)v5 )
    {
      v10 = (_DWORD *)(a2 + 12);
      if ( v6 )
      {
        do
        {
          if ( (int)ReadPointerDeviceCfgDWORDSetting(PointerDeviceConfigurationKey, a2) < 0 )
          {
            *v10 = *(v10 - 1);
          }
          a2 += 16LL;
          v10 += 4;
          --v5;
        }
        while ( v5 );
      }
      else
      {
        do
        {
          if ( (int)ReadPointerDeviceCfgDWORDSetting(PointerDeviceConfigurationKey, a2) < 0 )
          {
            *v10 = -1;
          }
          a2 += 16LL;
          v10 += 4;
          --v5;
        }
        while ( v5 );
      }
    }
    ZwClose(PointerDeviceConfigurationKey);
  }
  LOBYTE(v7) = PointerDeviceConfigurationKey != 0LL;
  return v7;
}
