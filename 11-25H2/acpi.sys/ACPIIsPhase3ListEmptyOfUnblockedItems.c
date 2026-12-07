/*
 * XREFs of ACPIIsPhase3ListEmptyOfUnblockedItems
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIDevicePowerEnumerateAssociatedPowerNodes
 *     WPP_RECORDER_SF_sqL
 */

bool ACPIIsPhase3ListEmptyOfUnblockedItems()
{
  char v0; // bp
  char v1; // di
  char *v2; // rsi
  char *v3; // rbx
  int v4; // eax
  __int64 v6; // rax
  const char *v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // [rsp+38h] [rbp-30h]

  v0 = 0;
  v1 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  if ( AcpiPowerCurrentPagingPathTransitions > 0 )
  {
    v8 = (__int64 *)AcpiPowerPhase3List;
    while ( v8 != &AcpiPowerPhase3List )
    {
      v9 = (__int64)v8;
      v8 = (__int64 *)*v8;
      if ( !*(_DWORD *)(v9 + 48) && (*(_DWORD *)(v9 + 56) & 0x2000000) != 0 )
      {
        ACPIDevicePowerEnumerateAssociatedPowerNodes(
          v9,
          (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIMarkPagingPathPowerNodeEnum,
          v9);
      }
    }
  }
  v2 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    do
    {
      v3 = v2;
      v2 = *(char **)v2;
      v4 = *((_DWORD *)v3 + 16);
      if ( v4 == 1 )
      {
        v6 = *((_QWORD *)v3 + 2);
        if ( (v6 & 0x1000) == 0
          || (AcpiPowerCurrentPagingPathTransitions <= 0 || (v6 & 0x40000) != 0) && *((char **)v3 + 13) == v3 + 104 )
        {
          _InterlockedAnd64((volatile signed __int64 *)v3 + 2, 0xFFFFFFFFFFFFFFF7uLL);
          v1 = 1;
        }
        else
        {
          _InterlockedOr64((volatile signed __int64 *)v3 + 2, 8uLL);
          v0 = 1;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v7 = "IS";
          if ( (v3[16] & 8) == 0 )
          {
            v7 = "NOT";
          }
          LODWORD(v12) = *((_DWORD *)v3 + 4);
          WPP_RECORDER_SF_sqL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xAu,
            0x2Fu,
            (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
            v7,
            v3,
            v12);
        }
      }
      else if ( (unsigned int)(v4 - 3) <= 1 )
      {
        v0 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)v3 + 2, 0xFFFFFFFFFFFBFFFFuLL);
    }
    while ( v2 != AcpiPowerNodeList );
    if ( !v1 && v0 )
    {
      v10 = (__int64 *)AcpiPowerPhase3List;
      while ( v10 != &AcpiPowerPhase3List )
      {
        v11 = (__int64)v10;
        v10 = (__int64 *)*v10;
        if ( !*(_DWORD *)(v11 + 48) )
        {
          ACPIDevicePowerEnumerateAssociatedPowerNodes(
            v11,
            (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum,
            v11);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  return v1 == 0;
}
