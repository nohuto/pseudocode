/*
 * XREFs of EditionInitSystemCharsetInfoForLayout
 * Callers:
 *     <none>
 * Callees:
 *     xxxClientGetCharsetInfo
 */

__int64 __fastcall EditionInitSystemCharsetInfoForLayout(__int64 a1, char *a2)
{
  char v2; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  ULONG DefaultLocaleId; // [rsp+40h] [rbp+8h] BYREF
  ULONG Value; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  Value = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 53600) )
  {
    DefaultLocaleId = 0;
    if ( ZwQueryDefaultLocale(0, &DefaultLocaleId) >= 0 && (unsigned int)xxxClientGetCharsetInfo(DefaultLocaleId, a2) )
    {
      v7 = *((_DWORD *)a2 + 6);
      *(_DWORD *)(W32GetUserSessionState(v6, v5) + 53600) = v7;
      v2 = *a2;
    }
    else
    {
      *(_DWORD *)(W32GetUserSessionState(v6, v5) + 53600) = 0xFFFF;
    }
    *(_BYTE *)(W32GetUserSessionState(v9, v8) + 15075) = v2;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 8));
  RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value);
  return xxxClientGetCharsetInfo(Value, a2);
}
