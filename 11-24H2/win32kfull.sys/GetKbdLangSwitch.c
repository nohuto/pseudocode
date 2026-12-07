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
  __int64 v1; // rcx
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+48h] [rbp+10h] BYREF
  ULONG DefaultLocaleId; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v4) = 0;
  v5 = 0;
  DefaultLocaleId = 0;
  FastGetProfileIntW(a1, 25LL, (__int64)L"Hotkey", 1LL, (__int64)&v5, v4);
  *(_DWORD *)(W32GetUserSessionState(v1) + 15296) = 0;
  if ( v5 == 4 && ZwQueryDefaultLocale(0, &DefaultLocaleId) >= 0 )
  {
    v3 = (unsigned __int16)DefaultLocaleId;
    if ( (DefaultLocaleId & 0x3FF) == 0x1E )
    {
      LOWORD(v3) = DefaultLocaleId & 0x3FF;
      *(_DWORD *)(W32GetUserSessionState(v3) + 15296) = 1;
    }
  }
  return 1LL;
}
