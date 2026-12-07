/*
 * XREFs of ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 * Callers:
 *     ?addpoints@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bMoveTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NPEBU_POINTL@@PEAU_POINTFIX@@_K@Z
 *     ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 * Callees:
 *     bCvtPts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     umptr_inpage_warning
 *     umptr_r__POINTL_::enumerate__POINTFIX__EXFORMOBJR::bXformRound_::_8_::_lambda_1___
 */

char __fastcall EXFORMOBJR::bXformRound(__int64 a1, _QWORD *a2, unsigned int *a3, unsigned __int64 a4)
{
  unsigned int *v5; // rbx
  __int64 v8; // r8
  int v9; // r14d
  unsigned int *v11; // rcx

  v5 = a3;
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2, a3);
  }
  v8 = *(unsigned int *)(*(_QWORD *)a1 + 32LL);
  if ( (v8 & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, a2, v8);
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 0x43) == 0x43 )
  {
    return umptr_r__POINTL_::enumerate__POINTFIX__EXFORMOBJR::bXformRound_::_8_::_lambda_1___(
             (__int64)a2,
             (__int64)v5,
             a4);
  }
  v9 = bCvtPts(*(_QWORD *)a1, *a2 + 8LL * a2[2], (__int64)v5, a4);
  if ( !v9 )
  {
    EngSetLastError(0x216u);
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    v11 = &v5[2 * a4];
    while ( v5 < v11 )
    {
      *v5 = (*v5 + 8) & 0xFFFFFFF0;
      v5[1] = (v5[1] + 8) & 0xFFFFFFF0;
      v5 += 2;
    }
  }
  return v9 != 0;
}
