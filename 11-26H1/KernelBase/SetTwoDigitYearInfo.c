/*
 * XREFs of SetTwoDigitYearInfo @ 0x18013D300
 * Callers:
 *     SetCalendarInfoW @ 0x1801269E0 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     SetRegValue @ 0x18008FAE8 (SetRegValue.c)
 *     CsrBasepNlsUpdateCacheCount @ 0x18014103C (CsrBasepNlsUpdateCacheCount.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  DWORD v6; // ecx
  NTSTATUS v8; // eax
  HANDLE v9; // rcx
  ULONG v10; // r9d
  const WCHAR *v11; // rdx
  ULONG v12; // edi
  NTSTATUS v13; // ebx
  HANDLE Handle[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v15[264]; // [rsp+40h] [rbp-C0h] BYREF

  Handle[0] = 0LL;
  if ( OpenRegKeyForUser(Handle, 0LL, L"Control Panel\\International\\Calendars\\TwoDigitYearMax", 0x2001Fu, 3) < 0 )
  {
    if ( OpenRegKeyForUser(Handle, 0LL, L"Control Panel\\International\\Calendars", 0x2001Fu, 3) < 0
      || (NtClose(Handle[0]),
          OpenRegKeyForUser(Handle, 0LL, L"Control Panel\\International\\Calendars\\TwoDigitYearMax", 0x2001Fu, 3) < 0) )
    {
      v6 = 1359;
LABEL_5:
      SetLastError_0(v6);
      return 0LL;
    }
  }
  if ( a1 != 1 && a1 != 2 && a1 != 9 && a1 != 10 && a1 - 11 >= 2 )
  {
    v8 = NlsConvertIntegerToString(a1, 0xAu, 0, v15, 0x104u);
    v9 = Handle[0];
    if ( v8 )
    {
      NtClose(Handle[0]);
      v6 = 87;
      goto LABEL_5;
    }
    v10 = 2 * a3;
    v11 = v15;
    goto LABEL_20;
  }
  v12 = 2 * a3;
  v13 = SetRegValue(Handle[0], L"1", a2, v12);
  if ( v13 >= 0 )
  {
    v13 = SetRegValue(Handle[0], L"2", a2, v12);
    if ( v13 >= 0 )
    {
      v13 = SetRegValue(Handle[0], L"9", a2, v12);
      if ( v13 >= 0 )
      {
        v13 = SetRegValue(Handle[0], L"10", a2, v12);
        if ( v13 >= 0 )
        {
          v13 = SetRegValue(Handle[0], L"11", a2, v12);
          if ( v13 >= 0 )
          {
            v9 = Handle[0];
            v11 = L"12";
            v10 = v12;
LABEL_20:
            v13 = SetRegValue(v9, v11, a2, v10);
          }
        }
      }
    }
  }
  if ( !v13 )
    CsrBasepNlsUpdateCacheCount();
  NtClose(Handle[0]);
  return v13 == 0;
}
