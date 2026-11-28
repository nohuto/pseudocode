/*
 * XREFs of SetCalendarInfoW @ 0x1801269E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     GetCalendar @ 0x180081100 (GetCalendar.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetCalendarNameForId @ 0x18008FB58 (GetCalendarNameForId.c)
 *     SetUserOverrideSparse @ 0x18008FBE0 (SetUserOverrideSparse.c)
 *     TouchRegValue @ 0x180126B44 (TouchRegValue.c)
 *     SetTwoDigitYearInfo @ 0x18013D300 (SetTwoDigitYearInfo.c)
 */

BOOL __stdcall SetCalendarInfoW(LCID Locale, CALID Calendar, CALTYPE CalType, LPCWSTR lpCalData)
{
  int v7; // ebp
  __int64 v8; // r8
  __int64 v9; // rdx
  const wchar_t *CalendarNameForId; // rax
  int v11; // esi
  CALTYPE v12; // ebx
  CALTYPE v13; // ebx
  DWORD v14; // ecx
  const WCHAR *v15; // rdx
  int v16; // ebx
  __int64 v17; // rcx
  ULONG Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  LCID v21; // [rsp+60h] [rbp+8h] BYREF

  v21 = Locale;
  Value = 0;
  if ( !NlsValidateLocale(&v21, 0LL) )
    goto LABEL_18;
  if ( !lpCalData )
    goto LABEL_18;
  v7 = NlsStrLenW(lpCalData);
  v9 = GetCalendar(v8, Calendar);
  if ( !v9 )
    goto LABEL_18;
  CalendarNameForId = 0LL;
  if ( (CalType & 0x4000000) != 0 )
  {
    CalendarNameForId = GetCalendarNameForId(Calendar);
    if ( !CalendarNameForId )
      goto LABEL_18;
  }
  v11 = v7 + 1;
  v12 = (CalType & 0xBFFFFFFF) - 48;
  if ( !v12 )
  {
    if ( *(_WORD *)(v9 + 2) > 0x63u )
    {
      Value = 0;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, lpCalData);
      RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
      if ( v11 <= 5 && Value - 99 <= 0x26AC )
        return SetTwoDigitYearInfo(Calendar, lpCalData, (unsigned int)v11);
    }
LABEL_18:
    v14 = 87;
    goto LABEL_19;
  }
  v13 = v12 - 67108821;
  if ( !v13 )
  {
    v15 = L"Short Date";
    goto LABEL_12;
  }
  if ( v13 == 1 )
  {
    v15 = L"Long Date";
LABEL_12:
    v16 = SetUserOverrideSparse(CalendarNameForId, v15, (void *)lpCalData, v11 & (unsigned int)-(v7 != 0));
    TouchRegValue(v17);
    return v16;
  }
  v14 = 1004;
LABEL_19:
  SetLastError_0(v14);
  return 0;
}
