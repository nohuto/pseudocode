/*
 * XREFs of NtfsRestartVolume @ 0x14023AC68
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     ReleaseRestartState @ 0x1400BC6A0 (ReleaseRestartState.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 *     UndoPass @ 0x1401C917C (UndoPass.c)
 *     LfsResetUndoTotal @ 0x14023AE40 (LfsResetUndoTotal.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 */

char __fastcall NtfsRestartVolume(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  void *v8; // [rsp+38h] [rbp-130h] BYREF
  __int64 v9; // [rsp+40h] [rbp-128h] BYREF
  LARGE_INTEGER v10[3]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v11[224]; // [rsp+60h] [rbp-108h] BYREF

  v10[1].QuadPart = a2;
  v6 = 0;
  v9 = 0LL;
  v10[0].QuadPart = 0LL;
  v8 = 0LL;
  memset(v11, 0, sizeof(v11));
  InitializeRestartState(a1, a2, v11, &v8, &v9, a3, 0);
  if ( v9 )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
      AnalysisPass(a1, a2, v9, (struct _ERESOURCE *)v11, (__int64)v10);
    if ( *(_WORD *)(*(_QWORD *)&v11[208] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1E0151u);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 1966417LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4892) < 2u )
        OpenAttributesForRestart(a1, a2, (__int64)v11);
      RedoPass(a1, a2, v10[0], (__int64)v11);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
  ReleaseRestartState(a2, (struct _ERESOURCE *)v11, v8, 1);
  return v6;
}
