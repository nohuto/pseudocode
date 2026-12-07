/*
 * XREFs of ACPIDevicePowerProcessPhase5DeviceSubPhase1
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     AMLIAsyncEvalObject
 *     WPP_RECORDER_SF_qdqss
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5DeviceSubPhase1(__int64 a1)
{
  _QWORD *v1; // rbx
  const char *v2; // rbp
  int v3; // r12d
  int v4; // esi
  __int64 *v5; // r15
  __int64 v6; // rdx
  const char *v8; // r8
  const char *v9; // rcx
  __int64 v10; // rax
  char v11; // r14
  KIRQL v12; // al
  _QWORD *i; // rdx
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 40);
  v2 = byte_140073290;
  v3 = *(_DWORD *)(a1 + 104);
  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v8 = byte_140073290;
  v9 = byte_140073290;
  if ( v1 )
  {
    v10 = v1[1];
    v6 = (__int64)v1;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v8 = (const char *)v1[76];
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v9 = (const char *)v1[77];
      }
    }
  }
  v11 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      0xAu,
      0x4Bu,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      (v3 != 1) + 4,
      v6,
      v8,
      v9);
  }
  if ( v3 != 1 )
  {
    *(_DWORD *)(a1 + 212) = 5;
    goto LABEL_18;
  }
  *(_DWORD *)(a1 + 212) = 4;
  v12 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  for ( i = (_QWORD *)v1[52]; i; i = (_QWORD *)*i )
  {
    if ( (*(_BYTE *)(i[1] + 16LL) & 0x10) == 0 )
    {
      v11 = 0;
      break;
    }
  }
  KeReleaseSpinLock(&AcpiPowerLock, v12);
  if ( !v11 )
  {
    v4 = -1073741823;
    goto LABEL_18;
  }
  v5 = (__int64 *)v1[58];
  if ( v5 )
  {
    *(_DWORD *)(a1 + 56) |= 0x1000000u;
    v4 = AMLIAsyncEvalObject(v5, 0LL, 0, 0LL, ACPIDeviceCompleteGenericPhase, a1);
  }
  v14 = v1[1];
  if ( (v14 & 0x200000000000LL) != 0 )
  {
    v15 = (const char *)v1[76];
    if ( (v14 & 0x400000000000LL) != 0 )
    {
      v2 = (const char *)v1[77];
    }
  }
  else
  {
    v15 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x4Cu,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v4,
      (char)v1,
      v15,
      v2);
  }
  result = 259LL;
  if ( v4 != 259 )
  {
    v4 = 0;
LABEL_18:
    ACPIDeviceCompleteGenericPhase((__int64)v5, v4, 0LL, a1);
    return 0LL;
  }
  return result;
}
