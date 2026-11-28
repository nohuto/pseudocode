/*
 * XREFs of ?IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ @ 0x1804CF9B8
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool __fastcall Settings::Internal::IsUnsupportedHardwareNotificationHiddenByPolicy(Settings::Internal *this)
{
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 4;
  return !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            L"HideUnsupportedHardwareNotifications",
            0x10u,
            0LL,
            &v2,
            &v3)
      && v2 != 0;
}
