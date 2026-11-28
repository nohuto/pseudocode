/*
 * XREFs of PciIommuBusInterface_DisableSvmCapabilities @ 0x1400613A0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressDisableSvm @ 0x14002C850 (ExpressDisableSvm.c)
 *     PciSvmCapabilitiesAreAllowed @ 0x14002D06C (PciSvmCapabilitiesAreAllowed.c)
 */

__int64 __fastcall PciIommuBusInterface_DisableSvmCapabilities(__int64 a1, unsigned int *a2)
{
  ULONG_PTR v3; // rbx
  _BYTE *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r9

  if ( !a1 )
    return 3221225485LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 216LL);
  if ( !PciSvmCapabilitiesAreAllowed(a2)
    || *(_BYTE *)(v5 + 8) == (_BYTE)v6
    || (*v4 & (unsigned __int8)~*(_BYTE *)(v5 + 12) & 7) != 0 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v3 + 312) = v6;
  *(_QWORD *)(v3 + 320) = v6;
  v7 = *(unsigned int *)v4;
  v8 = (unsigned int)v7 >> 2;
  v9 = (v7 & 2) != 0;
  LOBYTE(v8) = (v7 & 4) != 0;
  LOBYTE(v7) = v7 & 1;
  ExpressDisableSvm(v3, v7, v8, v9);
  *(_DWORD *)(v3 + 96) &= 0xFFFFFFC3;
  return 0LL;
}
