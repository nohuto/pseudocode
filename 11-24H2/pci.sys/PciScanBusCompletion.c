/*
 * XREFs of PciScanBusCompletion
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciGetSavedSlotInformation
 *     PciQuerySecureDeviceBootConfiguration
 *     PciReadDeviceConfig
 *     PciSaveSlotInformation
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v6; // eax
  _DEVICE_OBJECT *v7; // rcx
  int v8; // eax
  bool v9; // zf
  PVOID v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  char v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 v15[12]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v16[288]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)v15 = 0;
  memset(v16, 0, sizeof(v16));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v3 + 1688);
      if ( (v4 & 0x100) != 0 && !*(_DWORD *)(v3 + 4) )
      {
        break;
      }
LABEL_3:
      v3 = *(_QWORD *)(v3 + 152);
      if ( !v3 )
      {
        goto LABEL_4;
      }
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 1376) - 1) <= 1 )
    {
      *(_DWORD *)(v3 + 2252) = 2;
      v6 = 2;
      goto LABEL_8;
    }
    if ( (v4 & 0x80000) == 0 )
    {
      v7 = *(_DEVICE_OBJECT **)(v3 + 128);
      v14[0] = 0;
      v13 = 0;
      v8 = PciEvaluateDsmMethodToIgnoreBootConfig(v7, v14, &v13);
      if ( v8 == -1073741670 || (_InterlockedOr64((volatile signed __int64 *)(v3 + 1688), 0x80000uLL), v8 < 0) || !v13 )
      {
        v9 = PciDsmIgnoreBootConfigStrictMode == 0;
        *(_DWORD *)(v3 + 2252) = 0;
        if ( v9 )
        {
LABEL_9:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v12) = *(_DWORD *)(v3 + 2252);
            LODWORD(v11) = (unsigned __int8)*(_DWORD *)(v3 + 36) >> 5;
            LODWORD(v10) = *(_DWORD *)(v3 + 36) & 0x1F;
            WPP_RECORDER_SF_DDd(
              *(PVOID *)(a1 + 880),
              4u,
              4u,
              0x16u,
              (LPGUID)&WPP_83beb9bff6963fc075ca427709017af8_Traceguids,
              v10,
              v11,
              v12);
          }
          if ( (unsigned int)(*(_DWORD *)(v3 + 2252) - 1) <= 1
            && (*(_BYTE *)(v3 + 1688) & 4) == 0
            && !_bittest64((const signed __int64 *)(v3 + 1712), 0x25u)
            && (int)PciGetSavedSlotInformation(
                      *(_QWORD *)(v3 + 144),
                      *(_DWORD *)(v3 + 36),
                      (const WCHAR *)L"BiosConfig",
                      v2,
                      v16) >= 0 )
          {
            memset((void *)(v3 + 240), 0, 0x104uLL);
            memset(&v16[24], 0, 0x104uLL);
            if ( (int)PciSaveSlotInformation(v3, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v16) >= 0 )
            {
              PciReadDeviceConfig(v3, v15, 4u, 2u);
              *(_WORD *)v15 &= 0xFFFCu;
              PciWriteDeviceConfig(v3, v15, 4u, 2u);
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
      *(_DWORD *)(v3 + 2252) = v14[0] != 0 ? 1 : 3;
    }
    v6 = *(_DWORD *)(v3 + 2252);
    goto LABEL_8;
  }
LABEL_4:
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
