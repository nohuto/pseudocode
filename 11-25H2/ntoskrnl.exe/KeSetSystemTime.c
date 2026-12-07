/*
 * XREFs of KeSetSystemTime
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 * Callees:
 *     KeGenericCallDpcEx
 */

void __fastcall KeSetSystemTime(__int64 a1, __int64 a2, int a3)
{
  char v3; // [rsp+20h] [rbp-30h] BYREF
  __int16 v4; // [rsp+21h] [rbp-2Fh]
  char v5; // [rsp+23h] [rbp-2Dh]
  int v6; // [rsp+24h] [rbp-2Ch]
  __int64 v7; // [rsp+28h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-20h]
  __int64 v9; // [rsp+38h] [rbp-18h]
  char v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+41h] [rbp-Fh]

  v7 = a1;
  v8 = a2;
  v4 = 0;
  v5 = 0;
  v9 = 0LL;
  v11 = 0;
  v3 = 0;
  v10 = 0;
  v6 = a3;
  KeGenericCallDpcEx((KDEFERRED_ROUTINE *)KiSetSystemTimeDpc, (KDEFERRED_ROUTINE *)&v3);
}
