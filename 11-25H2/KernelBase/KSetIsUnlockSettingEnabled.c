/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x18015A24C
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x18015A1B0 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x18015A200 (SetIsSideloadingEnabled.c)
 * Callees:
 *     _tlgCreate1Sz_wchar_t @ 0x18008D334 (_tlgCreate1Sz_wchar_t.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F70 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x1800E2A1C (KGetAppModelStateSeparatedRegKeyPath.c)
 *     AppModelFreeUnicodeString @ 0x1800E2CA4 (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x1800E2CD0 (KGetUnlockSetting.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     KSetUnlockSetting @ 0x18015A430 (KSetUnlockSetting.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  int v4; // edi
  BOOL v5; // r14d
  NTSTATUS v6; // ebx
  int v7; // eax
  signed int v8; // eax
  char v10; // [rsp+38h] [rbp-79h] BYREF
  int v11; // [rsp+3Ch] [rbp-75h] BYREF
  int v12; // [rsp+40h] [rbp-71h] BYREF
  _UNICODE_STRING v13; // [rsp+48h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  char v15[32]; // [rsp+68h] [rbp-49h] BYREF
  int *v16; // [rsp+88h] [rbp-29h]
  int v17; // [rsp+90h] [rbp-21h]
  int v18; // [rsp+94h] [rbp-1Dh]
  char v19[16]; // [rsp+98h] [rbp-19h] BYREF
  char v20[16]; // [rsp+A8h] [rbp-9h] BYREF
  char v21[16]; // [rsp+B8h] [rbp+7h] BYREF
  char *v22; // [rsp+C8h] [rbp+17h]
  int v23; // [rsp+D0h] [rbp+1Fh]
  int v24; // [rsp+D4h] [rbp+23h]
  int *v25; // [rsp+D8h] [rbp+27h]
  int v26; // [rsp+E0h] [rbp+2Fh]
  int v27; // [rsp+E4h] [rbp+33h]

  v4 = 0xFFFF;
  v5 = a2 != 0;
  v11 = 0xFFFF;
  v13 = 0LL;
  DestinationString = 0LL;
  v6 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v6 >= 0 )
  {
    v7 = KGetUnlockSetting(&DestinationString, a1, &v11);
    v4 = v11;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v11 == 0xFFFF )
      {
        v6 = KGetAppModelStateSeparatedRegKeyPath(
               L"AppModelUnlock",
               L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
               &v13);
        if ( v6 >= 0 )
          v6 = KSetUnlockSetting(&v13, a1, v5);
      }
      else
      {
        v6 = -1073281812;
      }
    }
  }
  if ( (unsigned int)dword_1803ACC08 > 5 && tlgKeywordOn((__int64)&dword_1803ACC08, 0x400000000000LL) )
  {
    v8 = RtlNtStatusToDosError(v6);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v18 = 0;
    v11 = v8;
    v16 = &v11;
    v17 = 4;
    tlgCreate1Sz_wchar_t((__int64)v19, v13.Buffer);
    tlgCreate1Sz_wchar_t((__int64)v20, DestinationString.Buffer);
    tlgCreate1Sz_wchar_t((__int64)v21, a1->Buffer);
    v24 = 0;
    v27 = 0;
    v22 = &v10;
    v10 = a2;
    v25 = &v12;
    v23 = 1;
    v12 = v4;
    v26 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803ACC08,
      byte_18036815F,
      0LL,
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  }
  AppModelFreeUnicodeString((__int64)&v13);
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v6;
}
