/*
 * XREFs of ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_d
 */

__int64 __fastcall GetLogonHoursExtension(struct CUser *this, int a2)
{
  LSTATUS v4; // eax
  LSTATUS Value; // eax
  LSTATUS v6; // eax
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbData[4]; // [rsp+48h] [rbp-C0h] BYREF
  char v11[528]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR SubKey[520]; // [rsp+268h] [rbp+160h] BYREF

  memset_0(v11, 0, 0x208uLL);
  hKey = 0LL;
  *(_DWORD *)Data = 0;
  if ( !CUser::GetUserSidString(this, v11) )
  {
    StringCchPrintfW(SubKey, 520LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s", v11);
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x50u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v4);
      }
    }
    else
    {
      cbData[0] = 4;
      Value = RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, cbData);
      if ( Value
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x51u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          Value);
      }
      if ( a2 )
      {
        v6 = RegDeleteValueW(hKey, L"LogonExtension");
        if ( v6 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x52u,
              (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
              v6);
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
