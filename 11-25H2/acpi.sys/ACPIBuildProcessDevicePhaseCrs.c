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
  __int64 v1; // rbx
  __int64 v2; // rdi
  void *v4; // r8
  __int64 v5; // rcx
  const char *v6; // rax
  const char *v7; // rdx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1 + 80;
  *(_DWORD *)(a1 + 32) = AMLIIsNamedChildPresent(*(__int64 **)(v1 + 760), 1397903455) ? 28 : 16;
  if ( *(_QWORD *)(a1 + 56) && *(int *)(a1 + 48) >= 0 )
  {
    if ( *(_WORD *)(v2 + 2) == 3 )
    {
      if ( (*(_DWORD *)(v1 + 8) & 0x4000000) != 0 )
      {
        ACPIMatchKernelPorts(v1, v2);
      }
      PnpBiosSetFlagsForNotableInterrupts(v1, *(char **)(v2 + 32), *(_DWORD *)(v2 + 24));
    }
    dword_140089668 = 0;
    pszDest = 0;
    FreeDataBuffs(v2, 1LL, v4);
  }
  v5 = *(_QWORD *)(v1 + 8);
  v6 = byte_1400753D8;
  v7 = byte_1400753D8;
  if ( (v5 & 0x200000000000LL) != 0 )
  {
    v6 = *(const char **)(v1 + 608);
    if ( (v5 & 0x400000000000LL) != 0 )
    {
      v7 = *(const char **)(v1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x23u,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      0,
      v1,
      v6,
      v7);
  }
  ACPIBuildCompleteGeneric(0LL, 0, 0LL, a1);
  return 0LL;
}
