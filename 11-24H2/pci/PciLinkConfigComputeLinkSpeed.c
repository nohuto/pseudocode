/*
 * XREFs of PciLinkConfigComputeLinkSpeed @ 0x14002EEC0
 * Callers:
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F0C0 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciLinkConfigComputeLinkSpeed(unsigned int a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 *v7; // rdx
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // r8d
  unsigned int *i; // rcx
  _DWORD v14[6]; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a2 + 2412) )
    return 3221225659LL;
  v7 = *(__int64 **)(a2 + 8);
  v14[0] = 2500;
  v14[1] = 5000;
  v14[2] = 8000;
  v8 = *v7;
  v9 = *((unsigned __int8 *)v7 + 929);
  LODWORD(v7) = *((_DWORD *)v7 + 2);
  v14[3] = 16000;
  v10 = *(_QWORD *)(v8 + 104);
  v14[4] = 32000;
  v14[5] = 64000;
  PciReadSlotConfig(v10, (unsigned int)v7, (unsigned __int8 *)(a2 + 2376), v9 + 18, 2u);
  for ( i = v14; ; ++i )
  {
    if ( *i >= a1 / ((*(_WORD *)(a2 + 2376) >> 4) & 0x3Fu) )
    {
      v11 = *(_DWORD *)(a2 + 2416) & *(_DWORD *)(*(_QWORD *)(a2 + 2360) + 56LL);
      if ( _bittest(&v11, v3) )
        break;
    }
    if ( ++v3 > *(_DWORD *)(a2 + 2420) )
      return 3221225659LL;
  }
  *a3 = v3;
  return 0LL;
}
