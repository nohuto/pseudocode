/*
 * XREFs of ?CalcScreenSaverTimeout@@YAXPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     GetEasTimeout
 */

void __fastcall CalcScreenSaverTimeout(struct _UNICODE_STRING *a1, int a2)
{
  __int64 EasTimeout; // rsi
  __int64 v5; // [rsp+28h] [rbp-10h]
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  EasTimeout = (unsigned int)GetEasTimeout();
  LODWORD(v5) = a2;
  if ( (unsigned int)FastGetProfileIntFromID((__int64)a1, 4LL, 99LL, EasTimeout, (__int64)&v6, v5)
    && (!(_DWORD)EasTimeout || v6 < (unsigned int)EasTimeout) )
  {
    LODWORD(EasTimeout) = v6;
  }
  xxxSystemParametersInfo(15LL, (unsigned int)EasTimeout, 0LL, 0x8000LL);
}
