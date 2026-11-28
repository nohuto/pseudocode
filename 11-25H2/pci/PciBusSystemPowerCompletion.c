/*
 * XREFs of PciBusSystemPowerCompletion @ 0x140002CC0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_HandleDirectedDripsTransitions @ 0x140002DBC (PciBus_HandleDirectedDripsTransitions.c)
 *     PciBus_PowerStateM @ 0x1400031E4 (PciBus_PowerStateM.c)
 *     PciHibernateInfoUpdate @ 0x140003678 (PciHibernateInfoUpdate.c)
 *     PciBus_ArmForWake @ 0x140004C1C (PciBus_ArmForWake.c)
 */

__int64 __fastcall PciBusSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a3 + 408) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      PciBus_HandleDirectedDripsTransitions(a3, v3, 1LL);
      PciBus_PowerStateM(a3, 2LL);
      if ( *(char *)(a3 + 736) < 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 736), 0xFFFFFFFFFFFFFF7FuLL);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 280), BusRelations);
      }
      v7 = *(_QWORD *)(a3 + 144);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 1008);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 2440) )
            PciBus_ArmForWake(a3);
        }
      }
    }
    else
    {
      PciBus_PowerStateM(a3, 3LL);
      if ( v5 == 5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x80uLL);
        LOBYTE(v9) = 1;
        PciHibernateInfoUpdate(a3, v9);
      }
    }
  }
  return 3221225494LL;
}
