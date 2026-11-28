/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x18012EBFC
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x18012EB60 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x18012EBB0 (SetIsSideloadingEnabled.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800A961C (_tlgCreate1Sz_wchar_t.c)
 *     AppModelFreeUnicodeString @ 0x1800E3ECC (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x1800E404C (KGetUnlockSetting.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x1800E4178 (KGetAppModelStateSeparatedRegKeyPath.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     KSetUnlockSetting @ 0x18015F0C0 (KSetUnlockSetting.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  unsigned int v4; // edi
  BOOL v5; // r14d
  NTSTATUS v6; // ebx
  int v7; // eax
  signed int v8; // eax
  char v10; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-95h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-91h] BYREF
  _UNICODE_STRING v13; // [rsp+40h] [rbp-89h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-79h] BYREF
  char v15[32]; // [rsp+60h] [rbp-69h] BYREF
  unsigned int *v16; // [rsp+80h] [rbp-49h]
  __int64 v17; // [rsp+88h] [rbp-41h]
  char v18[16]; // [rsp+90h] [rbp-39h] BYREF
  char v19[16]; // [rsp+A0h] [rbp-29h] BYREF
  char v20[16]; // [rsp+B0h] [rbp-19h] BYREF
  char *v21; // [rsp+C0h] [rbp-9h]
  __int64 v22; // [rsp+C8h] [rbp-1h]
  unsigned int *v23; // [rsp+D0h] [rbp+7h]
  __int64 v24; // [rsp+D8h] [rbp+Fh]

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
  if ( (unsigned int)dword_1803ADC08 > 5 && tlgKeywordOn((__int64)&dword_1803ADC08, 0x400000000000LL) )
  {
    v8 = RtlNtStatusToDosError(v6);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v11 = v8;
    v16 = &v11;
    v17 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v18, v13.Buffer);
    tlgCreate1Sz_wchar_t((__int64)v19, DestinationString.Buffer);
    tlgCreate1Sz_wchar_t((__int64)v20, a1->Buffer);
    v10 = a2;
    v21 = &v10;
    v22 = 1LL;
    v23 = &v12;
    v12 = v4;
    v24 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803ADC08,
      byte_180369BF7,
      0LL,
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  }
  AppModelFreeUnicodeString((__int64)&v13);
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v6;
}
