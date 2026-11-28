/*
 * XREFs of ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x1801501F0
 * Callers:
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18009D7A8 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetEnergyConsumption(const struct _SRU_STATS_RECORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // r10d
  _QWORD *v5; // rcx
  signed int i; // eax

  v1 = *((unsigned __int16 *)a1 + 24);
  v2 = 0LL;
  if ( *((_WORD *)a1 + 24) )
  {
    v3 = *((_QWORD *)a1 + 7) + 16LL;
    do
    {
      v5 = (_QWORD *)(*(_QWORD *)v3 + (*(_BYTE *)(*(_QWORD *)v3 + 1LL) & 8 | 0x10LL));
      for ( i = 2; i <= 10; ++i )
      {
        v4 = *(unsigned __int16 *)(*(_QWORD *)v3 + 8LL);
        if ( _bittest(&v4, i) )
          v2 += *v5++;
      }
      v3 += 24LL;
      --v1;
    }
    while ( v1 );
  }
  return v2;
}
