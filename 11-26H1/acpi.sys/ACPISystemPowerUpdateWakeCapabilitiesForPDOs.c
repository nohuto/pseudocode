/*
 * XREFs of ACPISystemPowerUpdateWakeCapabilitiesForPDOs
 * Callers:
 *     ACPISystemPowerUpdateWakeCapabilities
 * Callees:
 *     AcpiGetIdleWakeInfo
 *     ACPISystemPowerDetermineSupportedDeviceWakeState
 *     ACPISystemPowerGetDeviceWake
 */

__int64 __fastcall ACPISystemPowerUpdateWakeCapabilitiesForPDOs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        int *a6,
        int *a7,
        __int32 *a8)
{
  int *v8; // r13
  __int32 v9; // esi
  int v10; // edi
  int v12; // ebx
  int v13; // r12d
  KIRQL v14; // r9
  int v15; // eax
  char v16; // r15
  int IdleWakeInfo; // eax
  int v18; // ebp
  int *v19; // rax
  __m128i si128; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+34h] [rbp-44h]
  unsigned int v24; // [rsp+90h] [rbp+18h] BYREF
  int v25; // [rsp+94h] [rbp+1Ch]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v25 = HIDWORD(a3);
  v8 = a5;
  v9 = 0;
  v24 = 0;
  v10 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 0x10000) == 0 )
  {
    goto LABEL_21;
  }
  KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v12 = *(_DWORD *)(a1 + 536);
  v13 = ACPISystemPowerDetermineSupportedDeviceWakeState(a1);
  KeReleaseSpinLock(&AcpiPowerLock, v14);
  if ( !v12 )
  {
    if ( (*(_QWORD *)(a1 + 1008) & 0x400000000LL) != 0 )
    {
      if ( (AcpiSupportedSystemStates & 0x20) != 0 )
      {
        v12 = 5;
      }
      else
      {
        v12 = (AcpiSupportedSystemStates & 0x10) != 0 ? 4 : 1;
      }
    }
    else
    {
      v12 = (*(_QWORD *)(a1 + 1008) & 0x100000000LL) != 0;
    }
  }
  v15 = AcpiSupportedSystemStates;
  if ( _bittest(&v15, v12) )
  {
    v16 = 0;
    if ( v13 )
    {
      v16 = 1;
      *v8 = 1 << v13;
      v10 = v13;
    }
    IdleWakeInfo = AcpiGetIdleWakeInfo(a1, v12, &v24);
    if ( IdleWakeInfo == -1073741275 )
    {
      IdleWakeInfo = ACPISystemPowerGetDeviceWake((__int64 *)a1, &v24);
    }
    if ( IdleWakeInfo < 0 )
    {
      v9 = v10;
      if ( !v16 )
      {
        v10 = *(_DWORD *)(v26 + 4LL * v12);
        if ( !v10 )
        {
          v10 = 4;
        }
        goto LABEL_17;
      }
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v22 = 4;
      v23 = 4;
      if ( v24 <= 5 )
      {
        v9 = si128.m128i_i32[v24];
      }
    }
    v10 = v9;
    if ( v9 )
    {
LABEL_17:
      v18 = 1 << v10;
      goto LABEL_23;
    }
  }
  else
  {
LABEL_21:
    v12 = 0;
  }
  v18 = 0;
LABEL_23:
  v19 = a6;
  *v8 = v18;
  if ( v19 )
  {
    *v19 = v12;
  }
  if ( a7 )
  {
    *a7 = v10;
  }
  if ( a8 )
  {
    *a8 = v9;
  }
  return 0LL;
}
