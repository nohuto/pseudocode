/*
 * XREFs of EtwpCoverageValidateCP
 * Callers:
 *     EtwpCoverageCheckCP
 *     EtwpCoverageRecord
 *     EtwpCoverageRecordAtHighIrql
 *     EtwpCoverageResetCP
 *     EtwTelemetryCoverageReport
 * Callees:
 *     TelemetryCoverageValidateName
 */

__int64 __fastcall EtwpCoverageValidateCP(__int64 a1, _DWORD *a2)
{
  char *v4; // rcx
  int v5; // r8d
  char *v6; // r11
  char i; // al
  int v8; // edx
  int v9; // r11d

  v4 = *(char **)a1;
  v5 = -2128831035;
  v6 = v4;
  for ( i = *v4; i; i = *v6 )
  {
    v5 = i + 16777619 * v5;
    ++v6;
  }
  v8 = 1;
  if ( v5 )
  {
    v8 = v5;
  }
  if ( v8 == *(_DWORD *)(a1 + 8) && TelemetryCoverageValidateName(v4) )
  {
    *a2 = v9;
    return 1LL;
  }
  else
  {
    *(_DWORD *)(a1 + 12) = -1;
    return 0LL;
  }
}
