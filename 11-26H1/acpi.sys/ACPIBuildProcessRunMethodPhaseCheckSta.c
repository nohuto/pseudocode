/*
 * XREFs of ACPIBuildProcessRunMethodPhaseCheckSta
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIDeviceHasFirmwareDependencies
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseCheckSta(__int64 a1)
{
  __int64 v1; // rdi
  const char *v2; // r14
  __int64 v4; // rax
  char v5; // bp
  int v6; // r15d
  const char *v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rcx
  const char *v11; // rax
  GUID *v12; // rdx
  __int64 v13; // rax
  const char *v14; // rdx
  const char *v15; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_140073290;
  *(_DWORD *)(a1 + 32) = 6;
  v4 = *(_QWORD *)(v1 + 1008);
  if ( (v4 & 0x20) != 0 )
  {
    v5 = 0;
    v6 = 0;
    if ( *(_QWORD *)(v1 + 648) && (v4 & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
    }
  }
  else
  {
    v5 = 0;
    v6 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 88, (_QWORD *)(v1 + 648));
    dword_14008BD48 = 0;
    pszDest[0] = 0;
    FreeDataBuffs(a1 + 88, 1uLL);
    if ( v6 < 0 )
    {
      v13 = *(_QWORD *)(v1 + 8);
      v14 = byte_140073290;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v15 = *(const char **)(v1 + 608);
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v14 = *(const char **)(v1 + 616);
        }
      }
      else
      {
        v15 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x3Eu,
          (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
          v6,
          v1,
          v15,
          v14);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x20uLL);
    }
  }
  if ( (*(_DWORD *)(a1 + 84) & 8) != 0 )
  {
    if ( (*(_DWORD *)(v1 + 1008) & 0x2000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 1008), 0xFFFFFFFFFFFFCFFFuLL);
    }
    else if ( ACPIDeviceHasFirmwareDependencies(v1) )
    {
      *(_DWORD *)(a1 + 32) = 0;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x1000uLL);
      v10 = *(_QWORD *)(v1 + 8);
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(v1 + 608);
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v2 = *(const char **)(v1 + 616);
        }
      }
      else
      {
        v11 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(WPP_GLOBAL_Control->AutoLogContext, 4u, 6u, 0x3Fu, v12, v1, v11, v2);
      }
      goto LABEL_16;
    }
  }
  if ( (*(_DWORD *)(a1 + 84) & 1) == 0 )
  {
    goto LABEL_16;
  }
  v6 = ACPIGet((__int64 *)v1, 1096045407, -1610348542, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, a1 + 128, 0LL);
  v7 = byte_140073290;
  if ( v1 )
  {
    v8 = *(_QWORD *)(v1 + 8);
    v5 = v1;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x40u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v6,
      v5,
      v2,
      v7);
  }
  result = 259LL;
  if ( v6 != 259 )
  {
LABEL_16:
    ACPIBuildCompleteMustSucceed(0LL, v6, 0LL, a1);
    return (unsigned int)v6;
  }
  return result;
}
