/*
 * XREFs of ?QueryValueBoolean@KRegKey@@QEAAJPEB_WPEAEW4BooleanDisposition@1@@Z
 * Callers:
 *     ?ndisBindReadFilterDriverSettingsFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@AEAVKRegKey@@@Z
 *     ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ndisBindBuilderLoadSettings
 * Callees:
 *     ?QueryValueBoolean@KRegKey@@QEAAJPEBU_UNICODE_STRING@@PEAEW4BooleanDisposition@1@@Z
 */

__int64 __fastcall KRegKey::QueryValueBoolean(
        KRegKey *this,
        wchar_t *a2,
        unsigned __int8 *a3,
        enum KRegKey::BooleanDisposition a4)
{
  __int64 v4; // r10
  wchar_t *v5; // rax
  __int64 result; // rax
  struct _UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( !a2 )
  {
    return KRegKey::QueryValueBoolean(this, &v7, a3, a4);
  }
  v4 = 0x7FFFLL;
  v5 = a2;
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
  result = 3221225485LL;
  if ( v4 )
  {
    result = 0LL;
    v7.Buffer = a2;
    v7.Length = 2 * (0x7FFF - v4);
    v7.MaximumLength = v7.Length + 2;
  }
  if ( (int)result >= 0 )
  {
    return KRegKey::QueryValueBoolean(this, &v7, a3, a4);
  }
  return result;
}
