/*
 * XREFs of ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalError
 *     ACPIDeviceCompleteGenericPhase
 *     ACPIGet
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qLqss
 */

__int64 __fastcall ACPIDevicePowerProcessPhase5WarmEjectSubPhase1(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  int v4; // esi
  int v5; // eax
  __int64 v6; // rdx
  int v7; // esi
  const char *v8; // rax
  const char *v9; // rcx
  __int64 result; // rax
  __int64 v11; // [rsp+50h] [rbp-28h]
  _WORD v12[12]; // [rsp+58h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  strcpy((char *)v12, "_EJ1_EJ2_EJ3_EJ4");
  HIBYTE(v12[8]) = 0;
  v12[9] = 0;
  v3 = *(int *)(a1 + 104);
  *(_DWORD *)(a1 + 212) = (*(_DWORD *)(a1 + 56) & 0x80u) != 0 ? 4 : 0;
  v4 = *(_DWORD *)&v12[2 * v3 - 4];
  if ( !AMLIIsNamedChildPresent(*(__int64 **)(v1 + 760), v4) )
  {
    ACPIInternalError(0xC2768uLL);
  }
  v5 = ACPIGet((__int64 *)v1, v4, 546308096, 1LL, 4, (__int64)ACPIDeviceCompleteGenericPhase, a1, 0LL, 0LL);
  v6 = *(_QWORD *)(v1 + 8);
  v7 = v5;
  v8 = byte_140073290;
  if ( (v6 & 0x200000000000LL) != 0 )
  {
    v9 = *(const char **)(v1 + 608);
    if ( (v6 & 0x400000000000LL) != 0 )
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
    WPP_RECORDER_SF_qLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x5Au,
      (GUID *)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v7,
      v1,
      v9,
      v8);
  }
  result = 259LL;
  if ( v7 != 259 )
  {
    ACPIDeviceCompleteGenericPhase(0LL, v7, 0LL, a1);
    return 0LL;
  }
  return result;
}
