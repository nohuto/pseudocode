/*
 * XREFs of TranslateEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIGet
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     BuildTranslatorRanges
 *     PnpBiosResourcesToNtResources
 */

__int64 __fastcall TranslateEjectInterface(ULONG_PTR a1, __int64 a2)
{
  __int64 *DeviceExtension; // r14
  __int64 v5; // rsi
  int v6; // ebx
  unsigned int v7; // r10d
  unsigned int i; // r9d
  __int64 v9; // rdx
  _QWORD *Pool2; // rax
  void *v11; // rdi
  __int64 v12; // rdx
  PVOID P[2]; // [rsp+50h] [rbp-10h] BYREF
  int v15; // [rsp+98h] [rbp+38h] BYREF
  PVOID v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h]

  v16 = 0LL;
  P[0] = 0LL;
  v15 = 0;
  v17 = 0LL;
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL);
  if ( (int)ACPIGet(DeviceExtension, 1397900127, 268501000, 0LL, 0, 0LL, 0LL, (__int64)P, (__int64)&v15) >= 0 )
  {
    v6 = PnpBiosResourcesToNtResources(a1, (_BYTE *)P[0], 1LL, (__int64 *)&v16);
    if ( v6 < 0 )
    {
      goto LABEL_17;
    }
    if ( v16 )
    {
      v7 = *((_DWORD *)v16 + 9);
      for ( i = 0; i < v7; ++i )
      {
        v9 = 32LL * i;
        if ( *((_BYTE *)v16 + v9 + 41) == 0x81 && (*(_WORD *)((_BYTE *)v16 + v9 + 44) & 0x6000) != 0 )
        {
          v17 = *(_QWORD *)((char *)v16 + v9 + 52);
          if ( *(_DWORD *)((char *)v16 + v9 + 48) != *((unsigned __int8 *)v16 + 32 * i + 9)
            || v17 != *(_QWORD *)((char *)v16 + v9 + 24) )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'XpcA');
            v11 = Pool2;
            if ( Pool2 )
            {
              *Pool2 = DeviceExtension[95];
              Pool2[3] = v16;
              v6 = BuildTranslatorRanges((__int64)Pool2, (_DWORD *)Pool2 + 2, Pool2 + 2);
              if ( v6 < 0 )
              {
                ExFreePoolWithTag(v11, 0);
              }
              else
              {
                *(_DWORD *)v5 = 65584;
                *(_QWORD *)(v5 + 8) = v11;
                AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v5 + 16), (__int64)AcpiNullReference);
                AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v5 + 24), v12);
                AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v5 + 32), (__int64)&TranslateBridgeResources);
                AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v5 + 40), (__int64)&TranslateBridgeRequirements);
                v6 = 0;
              }
            }
            else
            {
              v6 = -1073741670;
            }
            goto LABEL_17;
          }
        }
      }
    }
  }
  v6 = *(_DWORD *)(a2 + 48);
LABEL_17:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  return (unsigned int)v6;
}
