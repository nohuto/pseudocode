/*
 * XREFs of ACPIPepInitializePlatformNotificationSupport
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInitReferenceDeviceExtension
 *     AMLIFreeDataBuffs
 */

char __fastcall ACPIPepInitializePlatformNotificationSupport(__int64 a1)
{
  __int64 *v2; // rcx
  PVOID v3; // rbx
  unsigned int v4; // r9d
  __int64 v5; // r8
  signed __int32 v6; // r10d
  unsigned int v7; // eax
  NTSTATUS v8; // eax
  char v9; // dl
  int v10; // eax
  _BYTE OutputBuffer[4]; // [rsp+30h] [rbp-39h] BYREF
  signed __int32 v13; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+50h] [rbp-19h] BYREF
  _OWORD v17[3]; // [rsp+60h] [rbp-9h] BYREF

  v14 = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 200) = 0;
  v17[1] = 0LL;
  OutputBuffer[0] = 0;
  *(_DWORD *)(a1 + 184) = 1;
  v17[0] = 0LL;
  *(_OWORD *)((char *)&v17[1] + 12) = 0LL;
  KeInitializeEvent((PRKEVENT)(a1 + 208), SynchronizationEvent, 0);
  v2 = *(__int64 **)(a1 + 760);
  memset(v17, 0, sizeof(v17));
  v13 = 0;
  P[0] = 0LL;
  v16 = PEP_NOTIFICATIONS_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v2, (__int64)&v16, 0, 0, v17, P) >= 0 )
  {
    v3 = P[0];
    if ( *((_WORD *)P[0] + 1) == 3 )
    {
      v4 = *((_DWORD *)P[0] + 6);
      if ( v4 )
      {
        v5 = 0LL;
        v6 = 0;
        while ( 1 )
        {
          v7 = 4;
          if ( v4 < 4 )
          {
            v7 = v4;
          }
          if ( (unsigned int)v5 >= v7 )
          {
            break;
          }
          v6 |= *(unsigned __int8 *)(*((_QWORD *)P[0] + 4) + v5) << (8 * v5);
          v13 = v6;
          v5 = (unsigned int)(v5 + 1);
        }
      }
    }
    AMLIFreeDataBuffs((__int64)P[0]);
    ExFreePoolWithTag(v3, 'RpcA');
  }
  v8 = ZwPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer, 1u);
  v9 = 0;
  if ( v8 >= 0 )
  {
    v9 = OutputBuffer[0];
  }
  if ( _bittest(&v13, 3u) && _bittest(&v13, 4u) )
  {
    *(_DWORD *)(a1 + 244) |= 2u;
  }
  if ( _bittest(&v13, 5u) && _bittest(&v13, 6u) )
  {
    *(_DWORD *)(a1 + 244) |= 1u;
  }
  if ( _bittest(&v13, 7u) && _bittest(&v13, 8u) )
  {
    *(_DWORD *)(a1 + 244) |= 4u;
  }
  v10 = *(_DWORD *)(a1 + 244);
  if ( _bittest(&v13, 9u) )
  {
    v10 |= 8u;
    *(_DWORD *)(a1 + 244) = v10;
  }
  if ( !v9 )
  {
    v10 &= 0xFFFFFFFA;
    *(_DWORD *)(a1 + 244) = v10;
  }
  if ( v10 )
  {
    LOBYTE(v10) = ACPIInitReferenceDeviceExtension(a1);
    if ( (_BYTE)v10 )
    {
      *(_BYTE *)(a1 + 240) = 1;
      AcpiGetDriverProxyWrappedEndpoint(&v14, (__int64)ACPIPepWnfCallback);
      ExSubscribeWnfStateChange(a1 + 296, (__int64)&WNF_PO_MODERN_STANDBY_STATE_NOTIFICATION, 1LL, 0LL, v14, a1);
      v10 = *(_DWORD *)(a1 + 244);
      if ( (v10 & 8) != 0 )
      {
        AcpiGetDriverProxyWrappedEndpoint(&v14, (__int64)ACPIPepWnfCallback);
        LOBYTE(v10) = ExSubscribeWnfStateChange(
                        a1 + 288,
                        (__int64)&WNF_PO_MODERN_STANDBY_EXIT_INITIATED,
                        1LL,
                        0LL,
                        v14,
                        a1);
      }
    }
  }
  return v10;
}
