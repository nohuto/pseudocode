/*
 * XREFs of ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 * Callers:
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ?ndisIsNetSetupV1Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 *     ?ndisIsNetSetupV2Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 *     ?SetValueUlong@KRegKey@@QEAAJPEBU_UNICODE_STRING@@K@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall ndisCheckIfDeviceNeedsPseudoMigration(KRegKey *this, const struct _UNICODE_STRING **a2, _BYTE *a3)
{
  const UNICODE_STRING *v6; // rcx
  int v7; // ebp
  const wchar_t *v8; // rax
  __int64 v9; // rdx
  int v10; // ecx
  const wchar_t *v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-58h] BYREF
  GUID Guid; // [rsp+40h] [rbp-48h] BYREF

  if ( ndisIsNetSetupV2Interface(*a2) || !ndisIsNetSetupV1Interface(*a2) )
  {
    *a3 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xDu,
        0x38u,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        (*a2)->Buffer);
    }
    v6 = *a2;
    Guid = 0LL;
    v7 = -1073741811;
    if ( RtlGUIDFromString(v6, &Guid) >= 0 )
    {
      ValueName = 0LL;
      v8 = L"SuggestedInstanceId";
      v9 = 0x7FFFLL;
      do
      {
        if ( !*v8 )
        {
          break;
        }
        ++v8;
        --v9;
      }
      while ( v9 );
      v10 = -1073741811;
      if ( v9 )
      {
        v10 = 0;
        ValueName.Buffer = L"SuggestedInstanceId";
        ValueName.Length = 2 * (0x7FFF - v9);
        ValueName.MaximumLength = ValueName.Length + 2;
      }
      if ( v10 >= 0 )
      {
        ZwSetValueKey(this->m_ptr, &ValueName, 0, 3u, &Guid, 0x10u);
      }
    }
    ValueName = 0LL;
    v11 = L"MigratedFromNetSetupV1";
    v12 = 0x7FFFLL;
    do
    {
      if ( !*v11 )
      {
        break;
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    v13 = -1073741811;
    if ( v12 )
    {
      v13 = 0;
      ValueName.Buffer = L"MigratedFromNetSetupV1";
      ValueName.Length = 2 * (0x7FFF - v12);
      ValueName.MaximumLength = ValueName.Length + 2;
    }
    if ( v13 >= 0 )
    {
      KRegKey::SetValueUlong(this, &ValueName, 1);
    }
    ValueName = 0LL;
    v14 = L"NetCfgInstanceId";
    v15 = 0x7FFFLL;
    do
    {
      if ( !*v14 )
      {
        break;
      }
      ++v14;
      --v15;
    }
    while ( v15 );
    if ( v15 )
    {
      v7 = 0;
      ValueName.Buffer = L"NetCfgInstanceId";
      ValueName.Length = 2 * (0x7FFF - v15);
      ValueName.MaximumLength = ValueName.Length + 2;
    }
    if ( v7 >= 0 )
    {
      ZwDeleteValueKey(this->m_ptr, &ValueName);
    }
    *a3 = 1;
  }
  return 0LL;
}
