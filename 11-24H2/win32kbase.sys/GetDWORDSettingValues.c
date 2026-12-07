/*
 * XREFs of GetDWORDSettingValues
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     ReadPointerDeviceCfgDWORDSetting
 */

__int64 __fastcall GetDWORDSettingValues(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  void *PointerDeviceConfigurationKey; // rdi
  _DWORD *v9; // r14

  v5 = (unsigned int)a3;
  v6 = 0;
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(a1, 131097LL, a3, a4);
  if ( PointerDeviceConfigurationKey )
  {
    if ( (_DWORD)v5 )
    {
      v9 = (_DWORD *)(a2 + 12);
      do
      {
        if ( (int)ReadPointerDeviceCfgDWORDSetting(PointerDeviceConfigurationKey, a2) < 0 )
        {
          *v9 = -1;
        }
        a2 += 16LL;
        v9 += 4;
        --v5;
      }
      while ( v5 );
    }
    ZwClose(PointerDeviceConfigurationKey);
  }
  LOBYTE(v6) = PointerDeviceConfigurationKey != 0LL;
  return v6;
}
