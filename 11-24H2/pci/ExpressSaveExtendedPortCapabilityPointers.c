/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1400863BC
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1400506D0 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x140055A40 (PciCfgCaptureVcCapabilitySize.c)
 *     PciNpemControlInit @ 0x1400631C4 (PciNpemControlInit.c)
 *     PciCfgGetCapabilityRegistersToCapture @ 0x1400796D0 (PciCfgGetCapabilityRegistersToCapture.c)
 *     PciResizableBarInitialize @ 0x1400850F8 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // r14
  __int16 v6; // ax
  unsigned __int8 *v7; // rdx
  unsigned __int16 v8; // ax
  unsigned int v9; // eax
  __int64 Pool2; // rax
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  __int16 v16; // [rsp+80h] [rbp+40h] BYREF
  __int16 v17; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0;
  v2 = 256;
  v17 = 0;
  v14 = 0;
  v15 = 0LL;
  while ( v2 )
  {
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v5 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v5, (unsigned __int8 *)&v14, v2, 4u);
    if ( (unsigned __int16)v14 > 0x23u )
    {
      switch ( (unsigned __int16)v14 )
      {
        case 0x29u:
          v13 = *(_QWORD *)(a1 + 8);
          *(_WORD *)(a1 + 332) = v2;
          PciNpemControlInit(v13);
          break;
        case 0x2Fu:
          *(_WORD *)(a1 + 2508) = v2;
          break;
        case 0xFFFFu:
          if ( v2 != 256 )
            return 3221225628LL;
          return 0LL;
      }
    }
    else if ( (unsigned __int16)v14 == 35 )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v16, v2 + 8, 2u);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v17, v2 + 4, 2u);
      if ( v16 == 6 && v17 == -32634 || v16 == 1 && v17 == 7872 )
        *(_WORD *)(a1 + 2536) = v2;
    }
    else if ( (unsigned __int16)v14 > 0x10u )
    {
      switch ( (unsigned __int16)v14 )
      {
        case 0x13u:
          *(_WORD *)(a1 + 290) = v2;
          break;
        case 0x15u:
          PciResizableBarInitialize(v5);
          break;
        case 0x17u:
          *(_WORD *)(a1 + 2404) = v2;
          break;
        case 0x18u:
          if ( *(_DWORD *)a1 <= 0xAu )
          {
            v12 = 1699;
            if ( _bittest(&v12, *(_DWORD *)a1) )
              *(_WORD *)(a1 + 2436) = v2;
          }
          break;
        case 0x1Bu:
          *(_WORD *)(a1 + 288) = v2;
          break;
        case 0x1Du:
          if ( PcieDpcEnabled )
            *(_WORD *)(a1 + 114) = v2;
          break;
        case 0x1Eu:
          *(_WORD *)(a1 + 2450) = v2;
          break;
        case 0x1Fu:
          *(_WORD *)(a1 + 292) = v2;
          v7 = (unsigned __int8 *)(a1 + 300);
          goto LABEL_45;
        default:
          break;
      }
    }
    else
    {
      switch ( (unsigned __int16)v14 )
      {
        case 0x10u:
          *(_WORD *)(a1 + 400) = v2;
          break;
        case 1u:
          *(_WORD *)(a1 + 112) = v2;
          break;
        case 2u:
          goto LABEL_30;
        case 3u:
          *(_WORD *)(a1 + 100) = v2;
          break;
        case 7u:
          v7 = (unsigned __int8 *)(a1 + 396);
          *(_WORD *)(a1 + 392) = v2;
          *(_DWORD *)(a1 + 396) = 0;
LABEL_45:
          PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7, v2 + 4, 4u);
          break;
        case 9u:
LABEL_30:
          *(_WORD *)(a1 + 328) = v2;
          v8 = PciCfgCaptureVcCapabilitySize(v5, v2);
          if ( v8 )
          {
            v9 = v8 - 12;
            *(_DWORD *)(a1 + 2524) = v9;
            Pool2 = ExAllocatePool2(64LL, v9, 1114202960LL);
            *(_QWORD *)(a1 + 2528) = Pool2;
            if ( !Pool2 )
              return 3221225626LL;
          }
          else
          {
            *(_WORD *)(a1 + 328) = 0;
          }
          break;
        case 0xBu:
          PciReadDeviceConfig(v5, (unsigned __int8 *)&v15, v2, 8u);
          v6 = *(_WORD *)(v5 + 40);
          if ( (v6 == -32634 || v6 == 5140) && WORD2(v15) == 4660 )
          {
            if ( !*(_WORD *)(a1 + 2448) )
              *(_WORD *)(a1 + 2448) = v2;
            *(_QWORD *)(v5 + 1712) &= 0xFFFFFEFF7FBFFFFFuLL;
          }
          break;
        case 0xDu:
          *(_WORD *)(a1 + 268) = v2;
          break;
        case 0xEu:
          *(_WORD *)(a1 + 260) = v2;
          break;
        case 0xFu:
          *(_WORD *)(a1 + 274) = v2;
          break;
      }
    }
    PciCfgGetCapabilityRegistersToCapture(v5, v2, v14, 0, a2);
    v2 = HIWORD(v14) >> 4;
  }
  return 0LL;
}
