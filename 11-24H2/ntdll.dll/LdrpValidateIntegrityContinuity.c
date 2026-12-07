/*
 * XREFs of LdrpValidateIntegrityContinuity
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     LdrpLogIntegrityContinuityTelemetry
 *     LdrpSetModuleSigningLevel
 *     NtCompareSigningLevels
 */

__int64 __fastcall LdrpValidateIntegrityContinuity(__int64 a1, void *a2)
{
  NTSTATUS v2; // esi
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ebx
  int v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v10 = 0;
  v9 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x400000) != 0
    || (v5 = *(_QWORD *)(a1 + 48)) != 0
    && ((*(_DWORD *)(v5 + 280) & 0x8000) != 0 || NtCompareSigningLevels(*(_BYTE *)(v5 + 284), 0xCu) >= 0) )
  {
    v6 = LdrpSetModuleSigningLevel(a2, *(_QWORD *)(a1 + 56), (ULONG *)&v9, 0xCu, &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -1073741701 || v6 == -1073740760 || v6 == -1073740285 || v6 == -1058471934 )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL) = 1;
        goto LABEL_15;
      }
      if ( LdrpEnforceIntegrityContinuity )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL) = 1;
LABEL_15:
        v2 = v6;
      }
LABEL_16:
      LdrpLogIntegrityContinuityTelemetry(a1, v7, v9, v2, v10);
      return (unsigned int)v2;
    }
    v2 = NtCompareSigningLevels(*(_BYTE *)(*(_QWORD *)(a1 + 56) + 284LL), 0xCu);
    if ( v2 < 0 )
    {
      goto LABEL_16;
    }
  }
  return (unsigned int)v2;
}
