/*
 * XREFs of PciBusSystemPowerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake
 *     PciBus_HandleDirectedDripsTransitions
 *     PciBus_PowerStateM
 *     PciHibernateInfoUpdate
 */

__int64 __fastcall PciBusSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a3 + 408) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      PciBus_HandleDirectedDripsTransitions(a3, v3, 1);
      PciBus_PowerStateM(a3, 2LL, v7);
      if ( *(char *)(a3 + 736) < 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 736), 0xFFFFFFFFFFFFFF7FuLL);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 280), BusRelations);
      }
      v8 = *(_QWORD *)(a3 + 144);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 1008);
        if ( v9 )
        {
          if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v9 + 2440) )
          {
            PciBus_ArmForWake(a3);
          }
        }
      }
    }
    else
    {
      PciBus_PowerStateM(a3, 3LL, a3);
      if ( v5 == 5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x80uLL);
        PciHibernateInfoUpdate(a3, 1);
      }
    }
  }
  return 3221225494LL;
}
