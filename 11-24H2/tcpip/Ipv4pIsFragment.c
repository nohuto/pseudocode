/*
 * XREFs of Ipv4pIsFragment @ 0x1400EF720
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF340 (IppGroupFragmentsForIpsnpi.c)
 *     IppAddFragmentToGroup @ 0x1400EF560 (IppAddFragmentToGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall Ipv4pIsFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        int *a8,
        int *a9)
{
  __int16 v9; // cx
  int v11; // edx
  int v12; // ecx

  v9 = *(_WORD *)(a3 + 6);
  if ( (__ROR2__(v9 & 0xFF1F, 8) & 0x1FFF) == 0 && (v9 & 0x20) == 0 )
    return 0;
  *a4 = a3 + 12;
  *a5 = a3 + 16;
  *a6 = *(unsigned __int16 *)(a3 + 4);
  *a7 = (unsigned __int16)(8 * __ROR2__(*(_WORD *)(a3 + 6) & 0xFF1F, 8));
  v11 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF));
  *a8 = v11;
  if ( (*(_BYTE *)(a3 + 6) & 0x20) != 0 )
    v12 = -1;
  else
    v12 = v11 + *a7;
  *a9 = v12;
  return 1;
}
