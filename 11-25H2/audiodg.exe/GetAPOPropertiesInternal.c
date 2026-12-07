/*
 * XREFs of ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 * Callees:
 *     ?InnerGetAPOProperties@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall GetAPOPropertiesInternal(HKEY hKey, const struct _GUID *a2, struct APO_REG_PROPERTIES *a3)
{
  __int64 v6; // rdx
  OLECHAR *v7; // rax
  signed int APOProperties; // ebx
  HKEY hKeya; // [rsp+30h] [rbp-138h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-128h] BYREF
  WCHAR SubKey[80]; // [rsp+90h] [rbp-D8h] BYREF

  if ( StringFromGUID2(a2, sz, 39) <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v6 = 39LL;
    v7 = sz;
    do
    {
      if ( !*v7 )
      {
        break;
      }
      ++v7;
      --v6;
    }
    while ( v6 );
    APOProperties = v6 == 0 ? 0x80070057 : 0;
    if ( v6 )
    {
      if ( ((39 - v6) & -(__int64)(v6 != 0)) == 0x26 )
      {
        APOProperties = StringCchPrintfW(SubKey, 75LL, L"%s\\%s", L"AudioEngine\\AudioProcessingObjects", sz);
        if ( APOProperties >= 0 )
        {
          hKeya = 0LL;
          if ( RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hKeya) )
          {
            return (unsigned int)-2005139398;
          }
          else
          {
            APOProperties = InnerGetAPOProperties(hKeya, a2, a3);
            RegCloseKey(hKeya);
          }
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
  }
  return (unsigned int)APOProperties;
}
