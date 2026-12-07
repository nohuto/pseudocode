/*
 * XREFs of ACPIBuildProcessDevicePhasePrr
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIWriteEventLogEntry
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrr(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 *v3; // rdx
  unsigned int v4; // esi
  __int64 *v6; // rax
  __int64 v7; // rdx
  const char *v8; // rax
  const char *v9; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1 + 80;
  v3 = *(__int64 **)(a1 + 56);
  v4 = 0;
  *(_DWORD *)(a1 + 32) = 0;
  if ( *(_QWORD *)(v1 + 448) )
  {
    if ( !v3 )
    {
      goto LABEL_9;
    }
    dword_14008BD48 = 0;
    pszDest = 0;
  }
  else
  {
    if ( !v3 )
    {
      goto LABEL_9;
    }
    if ( *(_WORD *)(a1 + 82) != 4 )
    {
      ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
      goto LABEL_9;
    }
    v4 = ACPIBuildDeviceResetPowerNode((_QWORD *)v1, v3, a1 + 80);
    dword_14008BD48 = 0;
    pszDest = 0;
  }
  FreeDataBuffs(v2, 1uLL);
LABEL_9:
  v6 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1414746719);
  v7 = *(_QWORD *)(v1 + 8);
  *(_QWORD *)(v1 + 496) = v6;
  v8 = byte_140073290;
  if ( (v7 & 0x200000000000LL) != 0 )
  {
    v9 = *(const char **)(v1 + 608);
    if ( (v7 & 0x400000000000LL) != 0 )
    {
      v8 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v9 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Fu,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v4,
      v1,
      v9,
      v8);
  }
  ACPIBuildCompleteMustSucceed(0LL, v4, 0LL, a1);
  return v4;
}
