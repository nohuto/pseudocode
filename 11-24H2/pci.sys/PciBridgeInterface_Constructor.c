/*
 * XREFs of PciBridgeInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciDeviceRequirementsToBridgeRequirements
 *     PciDeviceResourcesToBridgeResources
 *     PciFindResourceHintBySlot
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment
 *     PciGetDriverProxyEndpoint
 *     PciGetSavedSlotInformation
 *     PciIsDeviceFeatureEnabled
 *     PciReadDeviceConfig
 *     PciSubtractiveDecodeBridge
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  _DWORD *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  char *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int128 v24; // xmm0
  _DWORD *v25; // rax
  __int64 v26; // r9
  int i; // r9d
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned __int64 v30; // rax
  int v31; // r9d
  unsigned __int64 *v32; // r10
  unsigned __int64 *v33; // r11
  __int64 v34; // rdx
  char v35; // al
  __int64 v36; // rax
  _DWORD *v37; // rdx
  int v38; // eax
  __int16 v39; // ax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  unsigned __int64 v44; // rdx
  int v45; // [rsp+30h] [rbp-158h] BYREF
  unsigned __int8 v46[12]; // [rsp+34h] [rbp-154h] BYREF
  _DWORD v47[72]; // [rsp+40h] [rbp-148h] BYREF

  v45 = 0;
  memset(v47, 0, sizeof(v47));
  *(_DWORD *)v46 = 0;
  if ( a4 < 0x618u )
  {
    return 3221225473LL;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) > 1u )
  {
    return 3221225485LL;
  }
  memset(a5, 0, 0x618uLL);
  *(_DWORD *)a5 = 132632;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 24), v8);
  a5[312] = *(_BYTE *)(a1 + 58);
  a5[313] = *(_BYTE *)(a1 + 64);
  v9 = (4LL * *(_QWORD *)(a1 + 1688)) ^ (*((_QWORD *)a5 + 55) ^ (4LL * *(_QWORD *)(a1 + 1688))) & 0xFFFFFFFFFFFFFFF7uLL;
  *((_QWORD *)a5 + 55) = v9;
  v10 = (*(_QWORD *)(a1 + 1688) >> 10) ^ ((*(_QWORD *)(a1 + 1688) >> 10) ^ v9) & 0xFFFFFFFFFFFFFFEFuLL;
  *((_QWORD *)a5 + 55) = v10;
  v11 = (*(_QWORD *)(a1 + 1688) >> 10) ^ (v10 ^ (*(_QWORD *)(a1 + 1688) >> 10)) & 0xFFFFFFFFFFFFFFDFuLL;
  *((_QWORD *)a5 + 55) = v11;
  v12 = (*(_QWORD *)(a1 + 1688) >> 10) ^ (v11 ^ (*(_QWORD *)(a1 + 1688) >> 10)) & 0xFFFFFFFFFFFFFFBFuLL;
  *((_QWORD *)a5 + 55) = v12;
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x32u) )
  {
    v12 |= 0x800000uLL;
    *((_QWORD *)a5 + 55) = v12;
  }
  if ( (*(_BYTE *)(a1 + 1712) & 0x20) != 0 )
  {
    v12 |= 0x100uLL;
    *((_QWORD *)a5 + 55) = v12;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x2Au) )
  {
    v12 |= 0x2000uLL;
    *((_QWORD *)a5 + 55) = v12;
  }
  v13 = ((unsigned __int64)*(unsigned int *)(a1 + 1708) << 6) ^ (((unsigned __int64)*(unsigned int *)(a1 + 1708) << 6) ^ v12) & 0xFFFFFFFFFFFFFF7FuLL;
  *((_QWORD *)a5 + 55) = v13;
  *((_DWORD *)a5 + 104) = *(_DWORD *)(a1 + 1664);
  *((_DWORD *)a5 + 359) = *(_DWORD *)(a1 + 1700);
  v14 = v13 & 0xFFFFFFFFFBFFFFFFuLL;
  v15 = v13 | 0x4000000;
  if ( (*(_DWORD *)(a1 + 1688) & 0x1000000) == 0 )
  {
    v15 = v14;
  }
  *((_QWORD *)a5 + 55) = v15;
  if ( (*(_DWORD *)(a1 + 1688) & 0x4000004) != 0 )
  {
    v15 |= 0x2000000uLL;
    *((_QWORD *)a5 + 55) = v15;
  }
  v16 = *(_DWORD **)(a1 + 216);
  if ( v16 )
  {
    *((_DWORD *)a5 + 103) = *v16;
    if ( (*(_DWORD *)(a1 + 1712) & 0x100000) != 0 )
    {
      v15 |= 0x200uLL;
      *((_QWORD *)a5 + 55) = v15;
    }
    v17 = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 216) + 96LL) << 10;
    v18 = v17 ^ (v17 ^ v15) & 0xFFFFFFFFFFFFFBFFuLL;
    *((_QWORD *)a5 + 55) = v18;
    if ( (*(_DWORD *)(a1 + 1712) & 0x8000000) != 0 )
    {
      v18 |= 0x800uLL;
      *((_QWORD *)a5 + 55) = v18;
    }
    if ( (*(_DWORD *)(a1 + 1712) & 0x10000000) != 0 )
    {
      v18 |= 0x1000uLL;
      *((_QWORD *)a5 + 55) = v18;
    }
    *((_WORD *)a5 + 157) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 112LL);
    *((_WORD *)a5 + 158) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 114LL);
    *((_WORD *)a5 + 159) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 268LL);
    *((_WORD *)a5 + 162) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 292LL);
    *((_WORD *)a5 + 166) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 2536LL);
    *((_WORD *)a5 + 196) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 100LL);
    v19 = *(_QWORD *)(a1 + 216);
    *((_QWORD *)a5 + 42) = *(_QWORD *)(v19 + 2540);
    *((_DWORD *)a5 + 86) = *(_DWORD *)(v19 + 2548);
    *((_DWORD *)a5 + 88) = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 2556LL);
    *((_DWORD *)a5 + 87) = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 2552LL);
    *((_QWORD *)a5 + 45) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 2560LL);
    *((_DWORD *)a5 + 92) = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 2568LL);
    *((_QWORD *)a5 + 50) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 104LL);
    *((_WORD *)a5 + 163) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 270LL);
    *((_DWORD *)a5 + 82) = *(_DWORD *)(a1 + 2172);
    *((_WORD *)a5 + 188) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 2508LL);
    v20 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a5 + 380) = *(_QWORD *)(v20 + 2512);
    *((_DWORD *)a5 + 97) = *(_DWORD *)(v20 + 2520);
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x30u) )
    {
      *((_QWORD *)a5 + 55) = v18 | 0x400000;
    }
    v21 = a5 + 448;
    v22 = *(_QWORD *)(a1 + 216) + 1431LL;
    v23 = 7LL;
    do
    {
      v24 = *(_OWORD *)v22;
      v22 += 128LL;
      *(_OWORD *)v21 = v24;
      v21 += 128;
      *((_OWORD *)v21 - 7) = *(_OWORD *)(v22 - 112);
      *((_OWORD *)v21 - 6) = *(_OWORD *)(v22 - 96);
      *((_OWORD *)v21 - 5) = *(_OWORD *)(v22 - 80);
      *((_OWORD *)v21 - 4) = *(_OWORD *)(v22 - 64);
      *((_OWORD *)v21 - 3) = *(_OWORD *)(v22 - 48);
      *((_OWORD *)v21 - 2) = *(_OWORD *)(v22 - 32);
      *((_OWORD *)v21 - 1) = *(_OWORD *)(v22 - 16);
      --v23;
    }
    while ( v23 );
    *(_OWORD *)v21 = *(_OWORD *)v22;
    *((_OWORD *)v21 + 1) = *(_OWORD *)(v22 + 16);
    *((_OWORD *)v21 + 2) = *(_OWORD *)(v22 + 32);
    *((_OWORD *)v21 + 3) = *(_OWORD *)(v22 + 48);
    *((_QWORD *)v21 + 8) = *(_QWORD *)(v22 + 64);
    *((_DWORD *)v21 + 18) = *(_DWORD *)(v22 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 216) + 40LL) & 0xFu) >= 2 )
    {
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1440),
        (__int64)PciBridgeInterface_GetPowerParameters);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1448),
        (__int64)PciBridgeInterface_AriForwardingEnable);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a5 + 26,
        (__int64)PciBridgeInterface_ObffControl);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1488),
        (__int64)PciBridgeInterface_SetLtrEnable);
    }
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1496),
      (__int64)PciBridgeInterface_SetExternalFacingPort);
    if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x28u) )
    {
      a5[322] = 1;
    }
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1504),
      (__int64)PciBridgeQueryFpgaControlInterface);
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a5 + 27,
      (__int64)PciBridgeInterface_ControlErrorReporting);
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1520),
      (__int64)PciBridgeQueryNpemControlInterface);
    if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x39u) )
    {
      *((_QWORD *)a5 + 55) |= 0x20000000uLL;
    }
  }
  else
  {
    v25 = *(_DWORD **)(a1 + 208);
    if ( v25 )
    {
      *((_DWORD *)a5 + 103) = *v25;
      if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x28u) )
      {
        a5[322] = 1;
      }
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1496),
        (__int64)PciBridgeInterface_SetExternalFacingPort);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1520),
        (__int64)PciBridgeQueryNpemControlInterface);
    }
  }
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1464),
    (__int64)PciBridgeInterface_GetDelayTime);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1472),
    (__int64)PciBridgeInterface_Delay);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1480),
    (__int64)PciBridgeInterface_Stall);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1528),
    (__int64)PciBridgeQueryDeviceCustomSettings);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1536),
    (__int64)PciBridgeLogDStateTransition);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1544),
    (__int64)PciBridgeRestoreAriForwarding);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 1552),
    (__int64)PciBridgeSaveRestoreConfigSpace);
  if ( (*(_BYTE *)(a1 + 1688) & 2) != 0 )
  {
    a5[408] = *(_BYTE *)(a1 + 1360);
    a5[409] = *(_BYTE *)(a1 + 1361);
  }
  *((_DWORD *)a5 + 358) = *(_DWORD *)(a1 + 2252);
  result = PciGetSavedSlotInformation(
             *(_QWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 36),
             (const WCHAR *)L"BiosConfig",
             v26,
             v47);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"EnableAllBridgeInterrupts") == 2 )
    {
      *((_QWORD *)a5 + 55) |= 0x8000uLL;
    }
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, L"HotplugSupportOptOut") == 2 )
    {
      *((_QWORD *)a5 + 55) |= 0x400000000uLL;
    }
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 760, (__int64)(a5 + 152));
    if ( (int)result >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 1964) & 1) != 0 )
      {
        for ( i = 2; i <= 3; i = v31 + 1 )
        {
          v28 = *(_DWORD *)(a1 + 1972);
          if ( i == 3 )
          {
            v29 = HIBYTE(v28);
          }
          else
          {
            v29 = HIWORD(v28);
          }
          v30 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(i, v29 & 0xF, 0LL);
          if ( *v32 < v30 )
          {
            v34 = *v33 - 1;
            *v32 = v30;
            *v33 = ~(v30 - 1) & (v30 + v34);
          }
        }
      }
      v35 = v47[71];
      if ( (v47[71] & 1) != 0 )
      {
        a5[216] = 1;
      }
      if ( (v35 & 2) != 0 )
      {
        a5[152] = 1;
      }
      if ( (v35 & 4) != 0 )
      {
        a5[184] = 1;
      }
      if ( !_bittest64((const signed __int64 *)(a1 + 1688), 0x28u)
        || *(_BYTE *)(a1 + 52) == 1 && (v36 = *(_QWORD *)(a1 + 144)) != 0 && !*(_QWORD *)(v36 + 144) )
      {
        v37 = &v47[6];
      }
      else
      {
        v37 = (_DWORD *)(a1 + 240);
      }
      result = PciDeviceResourcesToBridgeResources(a1, (__int64)v37, (__int64)(a5 + 32));
      if ( (int)result >= 0 )
      {
        if ( PciSubtractiveDecodeBridge(a1) )
        {
          *((_QWORD *)a5 + 55) |= 1uLL;
          if ( (*(_QWORD *)(a1 + 1712) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1688) & 4) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 1352) & 1) != 0 )
            {
              a5[216] = 1;
            }
            if ( (*(_BYTE *)(a1 + 1352) & 2) != 0 )
            {
              a5[152] = 1;
              a5[184] = 1;
            }
          }
        }
        v38 = *(unsigned __int8 *)(a1 + 64);
        if ( (_BYTE)v38 )
        {
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v45, v38 + 36, 4u);
          v39 = v45;
          v40 = *((_QWORD *)a5 + 55);
          if ( (v45 & 0x200000) != 0 )
          {
            v40 |= 0x20000uLL;
            *((_QWORD *)a5 + 55) = v40;
          }
          if ( (v39 & 0x40) != 0 )
          {
            v40 |= 0x40000uLL;
            *((_QWORD *)a5 + 55) = v40;
          }
          if ( (v39 & 0x80u) != 0 )
          {
            v40 |= 0x80000uLL;
            *((_QWORD *)a5 + 55) = v40;
          }
          if ( (v39 & 0x100) != 0 )
          {
            v40 |= 0x100000uLL;
            *((_QWORD *)a5 + 55) = v40;
          }
          if ( (v39 & 0x200) != 0 )
          {
            *((_QWORD *)a5 + 55) = v40 | 0x200000;
          }
          PciReadDeviceConfig(a1, v46, *(unsigned __int8 *)(a1 + 64) + 20, 4u);
          *((_WORD *)a5 + 205) = *(_DWORD *)v46 >> 19;
        }
        if ( *(_BYTE *)(a1 + 65) && (*(_DWORD *)(a1 + 1964) & 1) != 0 )
        {
          *((_QWORD *)a5 + 54) = a1 + 1912;
        }
        v41 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 968LL);
        if ( v41 )
        {
          *((_QWORD *)a5 + 53) = PciFindResourceHintBySlot(v41, *(_DWORD *)(a1 + 36));
        }
        v42 = *((_QWORD *)a5 + 55);
        if ( (*(_BYTE *)(a1 + 1358) & 4) != 0 )
        {
          v42 |= 2uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( (*(_BYTE *)(a1 + 1358) & 0x18) == 8 )
        {
          v42 |= 4uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( (*(_BYTE *)(a1 + 1358) & 8) != 0 )
        {
          v42 |= 0x1000000uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x2Bu) )
        {
          v42 |= 0x4000uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x39u) )
        {
          v42 |= 0x8000000uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x3Au) )
        {
          v42 |= 0x10000000uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x3Bu) )
        {
          v42 |= 0x40000000uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x3Du) )
        {
          v42 |= 0x80000000uLL;
          *((_QWORD *)a5 + 55) = v42;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x3Eu) )
        {
          if ( *(_BYTE *)(a1 + 52) == 1 )
          {
            v43 = *(_QWORD *)(a1 + 144);
            if ( v43 )
            {
              if ( !*(_QWORD *)(v43 + 144) )
              {
                v42 |= 0x200000000uLL;
                *((_QWORD *)a5 + 55) = v42;
              }
            }
          }
        }
        v44 = (*(_QWORD *)(a1 + 1688) >> 17) & 0x7FFFFFFF0000LL ^ ((*(_QWORD *)(a1 + 1688) >> 17) & 0x7FFFFFFF0000LL ^ v42) & 0xFFFFFFFFFFFEFFFFuLL;
        *((_QWORD *)a5 + 178) = a1 + 2200;
        *((_QWORD *)a5 + 55) = v44;
        *((_DWORD *)a5 + 93) = *(_DWORD *)(a1 + 2248);
        *((_QWORD *)a5 + 55) = (*(_QWORD *)(a1 + 1688) >> 26) & 0x3F00000000LL ^ (v44 ^ (*(_QWORD *)(a1 + 1688) >> 26) & 0x3F00000000LL) & 0xFFFFFFFEFFFFFFFFuLL;
        return 0LL;
      }
    }
  }
  return result;
}
