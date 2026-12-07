/*
 * XREFs of GetKbdLangSwitch
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKbdLangSwitch(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+48h] [rbp+10h] BYREF
  ULONG DefaultLocaleId; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v5) = 0;
  v6 = 0;
  DefaultLocaleId = 0;
  FastGetProfileIntW(a1, 25LL, (__int64)L"Hotkey", 1LL, (__int64)&v6, v5);
  *(_DWORD *)(W32GetUserSessionState(v2, v1) + 15296) = 0;
  if ( v6 == 4 && ZwQueryDefaultLocale(0, &DefaultLocaleId) >= 0 )
  {
    v4 = (unsigned __int16)DefaultLocaleId;
    if ( (DefaultLocaleId & 0x3FF) == 0x1E )
    {
      LOWORD(v4) = DefaultLocaleId & 0x3FF;
      *(_DWORD *)(W32GetUserSessionState(v4, 1023LL) + 15296) = 1;
    }
  }
  return 1LL;
}
