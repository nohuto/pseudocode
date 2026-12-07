/*
 * XREFs of ACPISystemPowerInitializeRootMapping
 * Callers:
 *     ACPIRootIrpQueryCapabilities
 * Callees:
 *     __security_check_cookie
 *     ACPISystemPowerProcessRootMapping
 *     ACPISystemPowerProcessSxD
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerInitializeRootMapping(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int128 v5; // xmm1
  int v6; // ecx
  int v7; // edi
  __int64 v8; // r8
  const char *v9; // rcx
  const char *v10; // rdx
  __int64 result; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  const char *v15; // rcx
  const char *v16; // rdx
  KIRQL v17; // al
  __int128 v18; // xmm1
  _BYTE v19[8]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v20[28]; // [rsp+58h] [rbp-28h] BYREF

  v19[0] = 0;
  if ( (*(_QWORD *)(a1 + 8) & 0x400000000000000LL) != 0 || (unsigned int)(*(_DWORD *)(a1 + 368) - 2) > 1 )
  {
LABEL_25:
    result = 0LL;
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 508);
    *(_OWORD *)(a2 + 28) = *(_OWORD *)(a1 + 520);
    return result;
  }
  v4 = 2LL;
  v5 = *(_OWORD *)(a1 + 520);
  *(_OWORD *)v20 = *(_OWORD *)(a1 + 508);
  *(_DWORD *)&v20[4] = 1;
  *(_OWORD *)&v20[12] = v5;
  do
  {
    v6 = *(_DWORD *)(a2 + 4 * v4 + 16);
    if ( v6 )
    {
      *(_DWORD *)&v20[4 * v4] = v6;
    }
    ++v4;
  }
  while ( v4 != 7 );
  v7 = ACPISystemPowerProcessSxD((__int64 *)a1, (__int64)v20, v19);
  if ( v7 >= 0 )
  {
    v12 = *(_DWORD *)&v20[24];
    if ( !*(_DWORD *)&v20[24] )
    {
      v12 = 4;
    }
    *(_DWORD *)&v20[24] = v12;
    v13 = ACPISystemPowerProcessRootMapping((_QWORD *)a1, (__int64)v20);
    if ( v13 >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 8), 0x400000000000000uLL);
      v17 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      v18 = *(_OWORD *)&v20[12];
      *(_OWORD *)(a1 + 508) = *(_OWORD *)v20;
      *(_OWORD *)(a1 + 520) = v18;
      KeReleaseSpinLock(&AcpiPowerLock, v17);
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 8);
      v15 = byte_140073290;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(a1 + 608);
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v15 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0xFu,
          (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
          v13,
          a1,
          v16,
          v15);
      }
    }
    goto LABEL_25;
  }
  v8 = *(_QWORD *)(a1 + 8);
  v9 = byte_140073290;
  if ( (v8 & 0x200000000000LL) != 0 )
  {
    v10 = *(const char **)(a1 + 608);
    if ( (v8 & 0x400000000000LL) != 0 )
    {
      v9 = *(const char **)(a1 + 616);
    }
  }
  else
  {
    v10 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xFu,
      0xEu,
      (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
      v7,
      a1,
      v10,
      v9);
  }
  return (unsigned int)v7;
}
