/*
 * XREFs of PciScanBusCompletion @ 0x14006D9A4
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x1400156B0 (WPP_RECORDER_SF_DDd.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x14005AF30 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciGetSavedSlotInformation @ 0x140072BF4 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x140073B34 (PciSaveSlotInformation.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x140076A2C (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  int v2; // r9d
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v6; // eax
  int v7; // r9d
  __int64 v8; // rcx
  int v9; // eax
  bool v10; // zf
  PVOID v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 v16[12]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v17[288]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)v16 = 0;
  memset(v17, 0, sizeof(v17));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v3 + 1688);
      if ( (v4 & 0x100) != 0 && !*(_DWORD *)(v3 + 4) )
        break;
LABEL_3:
      v3 = *(_QWORD *)(v3 + 152);
      if ( !v3 )
        goto LABEL_4;
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 1376) - 1) <= 1 )
    {
      *(_DWORD *)(v3 + 2252) = 2;
      v6 = 2;
      goto LABEL_8;
    }
    if ( (v4 & 0x80000) == 0 )
    {
      v8 = *(_QWORD *)(v3 + 128);
      v15[0] = 0;
      v14 = 0;
      v9 = PciEvaluateDsmMethodToIgnoreBootConfig(v8, v15, &v14);
      if ( v9 == -1073741670 || (_InterlockedOr64((volatile signed __int64 *)(v3 + 1688), 0x80000uLL), v9 < 0) || !v14 )
      {
        v10 = PciDsmIgnoreBootConfigStrictMode == 0;
        *(_DWORD *)(v3 + 2252) = 0;
        if ( v10 )
        {
LABEL_9:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v13) = *(_DWORD *)(v3 + 2252);
            LODWORD(v12) = (unsigned __int8)*(_DWORD *)(v3 + 36) >> 5;
            LODWORD(v11) = *(_DWORD *)(v3 + 36) & 0x1F;
            WPP_RECORDER_SF_DDd(
              *(_QWORD *)(a1 + 880),
              4u,
              4u,
              0x16u,
              (__int64)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
              v11,
              v12,
              v13);
          }
          if ( (unsigned int)(*(_DWORD *)(v3 + 2252) - 1) <= 1
            && (*(_BYTE *)(v3 + 1688) & 4) == 0
            && !_bittest64((const signed __int64 *)(v3 + 1712), 0x25u)
            && (int)PciGetSavedSlotInformation(*(_QWORD *)(v3 + 144), *(_DWORD *)(v3 + 36), (int)L"BiosConfig", v2, v17) >= 0 )
          {
            memset((void *)(v3 + 240), 0, 0x104uLL);
            memset(&v17[24], 0, 0x104uLL);
            LOBYTE(v7) = 1;
            if ( (int)PciSaveSlotInformation(v3, (int)L"BiosConfig", 22, v7, 0x120u, v17) >= 0 )
            {
              PciReadDeviceConfig(v3, v16, 4u, 2u);
              *(_WORD *)v16 &= 0xFFFCu;
              PciWriteDeviceConfig(v3, v16, 4u, 2u);
              _InterlockedAnd64((volatile signed __int64 *)(v3 + 1688), 0xFFFF7FFFFFFFFFFFuLL);
            }
          }
          goto LABEL_3;
        }
        if ( (unsigned int)(*(_DWORD *)(a1 + 1376) - 3) <= 1 )
        {
          *(_DWORD *)(v3 + 2252) = 4;
          v6 = 4;
        }
        else
        {
          v6 = 0;
        }
LABEL_8:
        if ( PciDsmIgnoreBootConfigStrictMode
          && (unsigned int)(v6 - 3) <= 1
          && (*(_QWORD *)(v3 + 1688) & 0x20804000000000LL) == 0x4000000000LL
          && !*(_BYTE *)(v3 + 52) )
        {
          PciQuerySecureDeviceBootConfiguration(v3);
        }
        goto LABEL_9;
      }
      *(_DWORD *)(v3 + 2252) = v15[0] != 0 ? 1 : 3;
    }
    v6 = *(_DWORD *)(v3 + 2252);
    goto LABEL_8;
  }
LABEL_4:
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
