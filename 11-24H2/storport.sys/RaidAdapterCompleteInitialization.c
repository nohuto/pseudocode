/*
 * XREFs of RaidAdapterCompleteInitialization
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IsDmarEnabled
 *     McTemplateK0qzzuqqqqqqd_EtwWriteTransfer
 *     RaFreeRaidResources
 *     RaidAdapterEnableIoResourceAutoReclaim
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaidQueryPciDeviceType
 *     RaInitializePower
 *     RaInitializeRaidResources
 *     RaMiniportIsFeatureSupported
 *     StorAllocateGatewayLockHandleArray
 *     StorCreateIoGateways
 *     StorCreateSymbolicLink
 *     StorGetActiveGatewayCountRequired
 */

__int64 __fastcall RaidAdapterCompleteInitialization(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r13
  int v4; // r15d
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  int IoGateways; // edi
  __int64 v10; // r8
  unsigned int ActiveGatewayCountRequired; // r12d
  unsigned int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // r8
  bool v15; // zf
  int v16; // eax
  ULONG v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned int v24; // esi
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int v31; // [rsp+40h] [rbp-C8h]
  int v32; // [rsp+50h] [rbp-B8h]
  int v33; // [rsp+78h] [rbp-90h] BYREF
  ULONG v34; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v35; // [rsp+80h] [rbp-88h] BYREF
  int v36; // [rsp+84h] [rbp-84h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  ULONG *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  char v42[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  __int64 v44; // [rsp+E0h] [rbp-28h]
  char v45[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  int *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]

  v1 = *(_DWORD *)a1;
  v2 = 0LL;
  v34 = 0;
  v4 = 0;
  if ( v1 == 1314275652 )
  {
    v5 = a1 + 274;
  }
  else if ( v1 == 1094997074 )
  {
    v5 = a1 + 482;
  }
  else
  {
    v5 = 98LL;
  }
  v6 = 316LL;
  if ( v1 != 1314275652 )
  {
    v6 = 524LL;
  }
  v7 = ((*(_DWORD *)(v6 + a1) + 7) & 0xFFFFFFF8) + 1200;
  if ( *(_BYTE *)v5 == 1 )
  {
    v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x80u) != 0 ? 224 : 184;
    v7 += v4;
  }
  IoGateways = StorCreateIoGateways(a1);
  if ( IoGateways < 0 )
  {
    *(_DWORD *)(a1 + 6188) = 13;
    goto LABEL_45;
  }
  ActiveGatewayCountRequired = StorGetActiveGatewayCountRequired(a1, &v34);
  v12 = *(_DWORD *)(a1 + 972);
  if ( ActiveGatewayCountRequired > v12 )
  {
    if ( (byte_140176526 & 0x20) != 0 )
    {
      McTemplateK0qzzuqqqqqqd_EtwWriteTransfer(
        v8,
        &EventTooManyActiveGatewayRequired,
        v10,
        *(_DWORD *)(a1 + 56),
        *(const wchar_t **)(a1 + 4728),
        *(const wchar_t **)(a1 + 4720),
        *(_BYTE *)(a1 + 4371),
        v31,
        v34,
        v32,
        v12,
        ActiveGatewayCountRequired,
        0,
        0);
    }
    ActiveGatewayCountRequired = *(_DWORD *)(a1 + 972);
  }
  v13 = 0;
  if ( !ActiveGatewayCountRequired )
  {
    goto LABEL_44;
  }
  do
  {
    IoGateways = RaInitializeRaidResources(
                   *(_QWORD *)(a1 + 960) + 320LL * v13,
                   *(_DWORD *)(a1 + 588),
                   v7,
                   *(_QWORD **)(a1 + 8),
                   *(_BYTE *)(a1 + 4370),
                   v4);
    if ( IoGateways < 0 )
    {
      break;
    }
    v8 = *(_QWORD *)(a1 + 960);
    v15 = FeatureFixKcsanRacyAccessV2 == 0;
    v16 = *(_DWORD *)(v8 + v2 + 136);
    *(_DWORD *)(v8 + v2 + 32) = v16;
    if ( !v15 )
    {
      v16 = *(_DWORD *)(v8 + v2 + 136);
    }
    *(_DWORD *)(v8 + v2 + 28) = v16;
    ++v13;
    v2 += 320LL;
  }
  while ( v13 < ActiveGatewayCountRequired );
  if ( !v13 )
  {
LABEL_44:
    *(_DWORD *)(a1 + 6188) = 14;
    if ( IoGateways >= 0 )
    {
      goto LABEL_49;
    }
    goto LABEL_45;
  }
  v17 = v34;
  if ( v13 != ActiveGatewayCountRequired && (byte_140176526 & 0x20) != 0 )
  {
    McTemplateK0qzzuqqqqqqd_EtwWriteTransfer(
      v8,
      &EventInsufficientGatewayInitialized,
      v14,
      *(_DWORD *)(a1 + 56),
      *(const wchar_t **)(a1 + 4728),
      *(const wchar_t **)(a1 + 4720),
      *(_BYTE *)(a1 + 4371),
      v31,
      v34,
      v32,
      *(_DWORD *)(a1 + 972),
      ActiveGatewayCountRequired,
      v13,
      IoGateways);
  }
  *(_DWORD *)(a1 + 968) = v13;
  *(_DWORD *)(a1 + 976) = (v13 + v17 - 1 - (v13 + v17 - 1) % v13) / v13;
  if ( v13 > 1 )
  {
    RaidAdapterEnableIoResourceAutoReclaim(a1, 0);
    if ( *(_QWORD *)(a1 + 4960) )
    {
      StorAllocateGatewayLockHandleArray(a1);
    }
  }
  if ( *(_BYTE *)(a1 + 4370) )
  {
    if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 880)) )
    {
      IoGateways = RaidInitializeDma(v18, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 384, v19, (*(_BYTE *)(a1 + 108) & 4) != 0);
      if ( IoGateways < 0 )
      {
        *(_DWORD *)(a1 + 6188) = 15;
        goto LABEL_45;
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 8);
  v21 = *(_DWORD *)(a1 + 432);
  if ( v21 > *(_DWORD *)(v20 + 152) )
  {
    *(_DWORD *)(v20 + 152) = v21;
  }
  IoGateways = StorCreateSymbolicLink((PUNICODE_STRING)(a1 + 40), 0, (unsigned int *)(a1 + 56), (int *)a1);
  if ( IoGateways < 0 )
  {
    *(_DWORD *)(a1 + 6188) = 16;
LABEL_45:
    if ( *(_DWORD *)(a1 + 968) )
    {
      v24 = 0;
      do
      {
        RaFreeRaidResources(*(_QWORD *)(a1 + 960) + 320LL * v24++, *(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 4370));
      }
      while ( v24 < *(_DWORD *)(a1 + 968) );
      *(_DWORD *)(a1 + 968) = 0;
    }
    goto LABEL_49;
  }
  v23 = *(_QWORD *)(a1 + 608);
  *(_DWORD *)(a1 + 5780) = -1;
  if ( *(_DWORD *)(v23 + 4) == 5 && RaidQueryPciDeviceType(*(_DEVICE_OBJECT **)(a1 + 32), (int *)(a1 + 5780)) < 0 )
  {
    *(_DWORD *)(a1 + 5780) = -2;
  }
  RaInitializePower(a1, v22);
  *(_BYTE *)(a1 + 356) = 0;
  *(_DWORD *)(a1 + 344) = 1;
  *(_QWORD *)(a1 + 348) = 1LL;
  if ( RaMiniportIsFeatureSupported(a1 + 376, 14) && *(int *)(a1 + 604) < 0 && !IsDmarEnabled(a1) && ForwardedIoEnabled )
  {
    *(_BYTE *)(a1 + 112) |= 2u;
  }
LABEL_49:
  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v8, 0x400000000000LL) )
  {
    v25 = *(const wchar_t **)(a1 + 4720);
    v38 = a1 + 5064;
    v34 = *(_DWORD *)(a1 + 56);
    v40 = &v34;
    v39 = 16LL;
    v41 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v42, v25);
    v26 = *(const wchar_t **)(a1 + 4728);
    LOBYTE(v33) = *(_BYTE *)(a1 + 4276);
    v43 = &v33;
    v44 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v45, v26);
    v27 = *(unsigned int *)(a1 + 588);
    v46 = &v35;
    v35 = v27;
    v48 = &v36;
    v47 = 4LL;
    v36 = IoGateways;
    v49 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v27, (unsigned __int8 *)dword_1401624D2, v28, v29, 9u, &v37);
  }
  return (unsigned int)IoGateways;
}
