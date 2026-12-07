/*
 * XREFs of ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetDateString(unsigned __int16 *a1)
{
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  int DateString; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-59h]
  __int64 v11; // [rsp+28h] [rbp-51h]
  __int64 v12; // [rsp+30h] [rbp-49h]
  __int64 v13; // [rsp+38h] [rbp-41h]
  __int64 v14; // [rsp+40h] [rbp-39h]
  __int64 v15; // [rsp+48h] [rbp-31h]
  __int64 v16; // [rsp+50h] [rbp-29h]
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  __int64 *v19; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int16 *v20; // [rsp+78h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+7h]
  __int64 v22; // [rsp+88h] [rbp+Fh]
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp+17h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+27h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v19 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Globalization.DateTimeFormatting.DateTimeFormatter",
         0x3Au,
         &hstringHeader,
         &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v2 = string;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v2,
                        (__int64)&GUID_ec8d8a53_1a2e_412d_8815_3b745fb1a2a0,
                        (__int64)&v19);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    DateString = CLockScreenTimeDateHelper::CreateDateString(
                   v19,
                   (const FILETIME *)&SystemTime,
                   v5,
                   v6,
                   v10,
                   v11,
                   v12,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17,
                   v18,
                   (char **)&v20);
    v4 = DateString;
    if ( DateString >= 0 )
    {
      DateString = StringCchCopyW(a1, 0x104uLL, (size_t *)v20);
      v4 = DateString;
      if ( DateString >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v4 = 0;
        goto LABEL_11;
      }
      v8 = 127LL;
    }
    else
    {
      v8 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)DateString);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  return v4;
}
