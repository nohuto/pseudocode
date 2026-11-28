/*
 * XREFs of PciFpgaControlInterface_ControlErrorReporting @ 0x14005F320
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFpgaControlInterface_ControlErrorReporting(__int64 a1, int a2, int a3, char a4)
{
  __int64 v4; // rax
  __int64 v9; // rsi
  __int64 i; // rbx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int8 v15[16]; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v16 = 0;
  *(_DWORD *)v15 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v4 + 1008) + 82LL) )
    return 3221225659LL;
  v9 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 36) & 0xE0) == 0 )
    {
      v9 = i;
      break;
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( !v9 )
    return 3221225659LL;
  v11 = *(_QWORD *)(v9 + 216);
  if ( !v11 || !*(_WORD *)(v11 + 112) )
    return 3221225659LL;
  if ( a4 )
  {
    PciReadDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
      (unsigned __int8 *)&v16,
      *(unsigned __int16 *)(*(_QWORD *)(i + 216) + 112LL) + 8,
      4u);
    PciReadDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
      v15,
      *(unsigned __int16 *)(*(_QWORD *)(i + 216) + 112LL) + 20,
      4u);
    LOBYTE(v12) = 1;
    v13 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1016) = v16;
    *(_DWORD *)(a1 + 1020) = *(_DWORD *)v15;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(v13 + 1064))(*(_QWORD *)(v13 + 1040), a1 + 1012, v12);
    v16 |= a2;
    *(_DWORD *)v15 |= a3;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
      (unsigned __int8 *)&v16,
      *(unsigned __int16 *)(*(_QWORD *)(i + 216) + 112LL) + 8,
      4u);
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
      v15,
      *(unsigned __int16 *)(*(_QWORD *)(i + 216) + 112LL) + 20,
      4u);
  }
  else
  {
    v16 = *(_DWORD *)(a1 + 1016);
    *(_DWORD *)v15 = *(_DWORD *)(a1 + 1020);
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
      (unsigned __int8 *)&v16,
      *(unsigned __int16 *)(*(_QWORD *)(i + 216) + 112LL) + 8,
      4u);
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(i + 216) + 8LL),
      v15,
      *(unsigned __int16 *)(*(_QWORD *)(i + 216) + 112LL) + 20,
      4u);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 144) + 1064LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1040LL),
      a1 + 1012,
      0LL);
  }
  return 0LL;
}
