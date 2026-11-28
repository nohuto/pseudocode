/*
 * XREFs of PciDeviceRequirementsToBridgeRequirements @ 0x14008268C
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceRequirementsToBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r11
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v10; // rcx

  if ( *(_BYTE *)(a1 + 52) == 1 )
  {
    v9 = 256LL;
    v5 = 296LL;
    v6 = 300LL;
    v7 = 289LL;
    v8 = 224LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 52) != 2 )
      return 3221225485LL;
    v5 = 328LL;
    v6 = 332LL;
    v7 = 321LL;
    v8 = (-(__int64)((*(_WORD *)(a2 + 292) & 4) != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 288;
    v9 = (*(_WORD *)(a2 + 292) & 4) != 0 ? 288LL : 256LL;
  }
  v10 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + v9);
  if ( *(_BYTE *)(v7 + a2) )
  {
    *(_BYTE *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = *(unsigned int *)(v5 + a2);
    *(_QWORD *)(a3 + 80) = *(unsigned int *)(v6 + a2);
  }
  else
  {
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( *(_BYTE *)(a2 + v8 + 1) )
  {
    *(_BYTE *)a3 = 0;
    *(_QWORD *)(a3 + 8) = *(unsigned int *)(a2 + v8 + 8);
    *(_QWORD *)(a3 + 16) = *(unsigned int *)(a2 + v8 + 12);
  }
  else
  {
    *(_BYTE *)a3 = 1;
  }
  if ( v10->Type )
  {
    *(_BYTE *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = RtlIoDecodeMemIoResource(v10, (PULONGLONG)(a3 + 48), 0LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a3 + 32) = 1;
  }
  return 0LL;
}
