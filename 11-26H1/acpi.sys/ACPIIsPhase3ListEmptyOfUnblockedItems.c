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
  char v0; // si
  char v1; // bl
  char *v2; // rdi
  char *v3; // rdx
  char *v4; // rbp
  int v5; // eax
  __int64 v7; // rax
  const char *v8; // rcx
  __int64 *v9; // rdi
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+38h] [rbp-40h]

  v0 = 0;
  v1 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  if ( AcpiPowerCurrentPagingPathTransitions > 0 )
  {
    v9 = (__int64 *)AcpiPowerPhase3List;
    while ( v9 != &AcpiPowerPhase3List )
    {
      v10 = v9;
      v11 = (__int64)v9;
      v9 = (__int64 *)*v9;
      if ( !*((_DWORD *)v10 + 12) && (v10[7] & 0x2000000) != 0 )
      {
        ACPIDevicePowerEnumerateAssociatedPowerNodes(
          v11,
          (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIMarkPagingPathPowerNodeEnum,
          v11);
      }
    }
  }
  v2 = *(char **)AcpiPowerNodeList;
  if ( *(char **)AcpiPowerNodeList != AcpiPowerNodeList )
  {
    do
    {
      v3 = v2;
      v4 = v2;
      v2 = *(char **)v2;
      v5 = *((_DWORD *)v3 + 16);
      if ( v5 == 1 )
      {
        v7 = *((_QWORD *)v3 + 2);
        if ( (v7 & 0x1000) == 0
          || (AcpiPowerCurrentPagingPathTransitions <= 0 || (v7 & 0x40000) != 0) && *((char **)v4 + 13) == v4 + 104 )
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
          v8 = "IS";
          if ( (v3[16] & 8) == 0 )
          {
            v8 = "NOT";
          }
          LODWORD(v15) = *((_DWORD *)v3 + 4);
          WPP_RECORDER_SF_sqL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xAu,
            0x2Fu,
            (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
            v8,
            v4,
            v15);
        }
      }
      else if ( (unsigned int)(v5 - 3) <= 1 )
      {
        v0 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)v4 + 2, 0xFFFFFFFFFFFBFFFFuLL);
    }
    while ( v2 != AcpiPowerNodeList );
    if ( !v1 && v0 )
    {
      v12 = (__int64 *)AcpiPowerPhase3List;
      while ( v12 != &AcpiPowerPhase3List )
      {
        v13 = (__int64)v12;
        v14 = (__int64)v12;
        v12 = (__int64 *)*v12;
        if ( !*(_DWORD *)(v13 + 48) )
        {
          ACPIDevicePowerEnumerateAssociatedPowerNodes(
            v14,
            (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum,
            v13);
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  return v1 == 0;
}
