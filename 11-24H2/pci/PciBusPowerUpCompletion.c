/*
 * XREFs of PciBusPowerUpCompletion @ 0x1400045E0
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgePowerUp @ 0x140004704 (PciBridgePowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1400158D4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     PciProgramHtMsiMapCapability @ 0x14001BF14 (PciProgramHtMsiMapCapability.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciBusPowerUpCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  void (__fastcall *v11)(_QWORD, _QWORD, __int64); // rax
  __int64 v12; // rax
  __int64 i; // rbx

  *(LARGE_INTEGER *)(a3 + 592) = KeQueryPerformanceCounter(0LL);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v5 + 3) |= 1u;
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(a3 + 144);
  *(_DWORD *)(a3 + 356) = v6;
  if ( !v7 )
  {
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( *(_DWORD *)(a3 + 356) == 1 && *(_BYTE *)(i + 63) && _bittest64((const signed __int64 *)(i + 1712), 0x29u) )
        PciProgramHtMsiMapCapability(i);
    }
    return 0LL;
  }
  if ( v6 != 1 )
    return 0LL;
  v8 = PciBridgePowerUp(v7);
  v9 = *(_QWORD *)(a3 + 144);
  v10 = v8;
  if ( v9 )
  {
    v11 = *(void (__fastcall **)(_QWORD, _QWORD, __int64))(v9 + 1088);
    if ( v11 )
      v11(*(_QWORD *)(v9 + 1040), 0LL, 1LL);
  }
  v12 = *(_QWORD *)(a3 + 144);
  if ( v12 && *(_BYTE *)(v12 + 12) == 2 )
  {
    if ( *(_QWORD *)(v12 + 1008) )
      ExpressDownstreamSwitchPortEnableInterrupts();
    _InterlockedOr64((volatile signed __int64 *)(a3 + 736), 0x100uLL);
    KeSetEvent((PRKEVENT)(a3 + 600), 0, 0);
  }
  return v10;
}
