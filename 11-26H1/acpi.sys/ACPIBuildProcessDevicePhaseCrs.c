/*
 * XREFs of ACPIBuildProcessDevicePhaseCrs
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     ACPIMatchKernelPorts
 *     AMLIIsNamedChildPresent
 *     FreeDataBuffs
 *     PnpBiosSetFlagsForNotableInterrupts
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseCrs(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  const char *v4; // rax
  const char *v5; // rdx

  v1 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = AMLIIsNamedChildPresent(*(__int64 **)(v1 + 760), 1397903455) ? 28 : 16;
  if ( *(_QWORD *)(a1 + 56) && *(int *)(a1 + 48) >= 0 )
  {
    if ( *(_WORD *)(a1 + 82) == 3 )
    {
      if ( (*(_DWORD *)(v1 + 8) & 0x4000000) != 0 )
      {
        ACPIMatchKernelPorts(v1, a1 + 80);
      }
      PnpBiosSetFlagsForNotableInterrupts(v1, *(char **)(a1 + 112), *(_DWORD *)(a1 + 104));
    }
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a1 + 80, 1uLL);
  }
  v3 = *(_QWORD *)(v1 + 8);
  v4 = byte_140073290;
  if ( (v3 & 0x200000000000LL) != 0 )
  {
    v5 = *(const char **)(v1 + 608);
    if ( (v3 & 0x400000000000LL) != 0 )
    {
      v4 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v5 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x23u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      0,
      v1,
      v5,
      v4);
  }
  ACPIBuildCompleteGeneric(0LL, 0, 0LL, a1);
  return 0LL;
}
