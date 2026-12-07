/*
 * XREFs of ACPIIsPowerRequestBlocked
 * Callers:
 *     ACPIDevicePowerDpc
 *     ACPIDevicePowerProcessBlockedItems
 *     ACPIDevicePowerProcessGenericPhase
 *     ACPIMovePowerListUnblockedItems
 * Callees:
 *     WPP_RECORDER_SF_qsLLdqss
 */

char __fastcall ACPIIsPowerRequestBlocked(__int64 a1)
{
  __int64 v1; // r8
  char v3; // bl
  __int64 v4; // rcx
  const char *v5; // rax
  char v6; // r11
  const char *v7; // r10
  __int64 v8; // rdx
  const char *v9; // rdx
  int v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+48h] [rbp-30h]

  v1 = *(unsigned int *)(a1 + 56);
  if ( (v1 & 0x10000000) != 0
    || (v3 = 0, (v1 & 0x1000000) != 0)
    && ((v1 & 0x4000000) != 0
     || (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 1008LL) & 0x40) != 0
     && (*(_QWORD *)(a1 + 64) != a1 + 64 || (v1 & 0x2000000) == 0 && AcpiPowerCurrentPagingPathTransitions)) )
  {
    v3 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = byte_140073290;
  v6 = 0;
  v7 = byte_140073290;
  if ( v4 )
  {
    v8 = *(_QWORD *)(v4 + 8);
    v6 = v4;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(v4 + 608);
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = *(const char **)(v4 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = "IS";
    if ( !v3 )
    {
      v9 = "NOT";
    }
    WPP_RECORDER_SF_qsLLdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v9,
      v1,
      a1,
      v11,
      a1,
      v9,
      v1,
      *(_DWORD *)(v4 + 1008),
      v12,
      v6,
      v5,
      v7);
  }
  return v3;
}
