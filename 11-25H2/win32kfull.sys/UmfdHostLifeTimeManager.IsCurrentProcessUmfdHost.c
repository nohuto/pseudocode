/*
 * XREFs of ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     FinishStockFontInit
 *     GreTextInitialized
 *     NtGdiExtEscape
 * Callees:
 *     <none>
 */

bool __fastcall UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  bool v6; // bl

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 24256LL;
  GreAcquirePushLockShared(v2);
  v5 = *(_QWORD *)(W32GetSessionState(v4, v3) + 96);
  v6 = *(_QWORD *)(v5 + 24192) == PsGetCurrentProcess();
  if ( v2 )
  {
    GreReleasePushLockShared(v2);
  }
  return v6;
}
