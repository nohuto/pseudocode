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

bool UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(void)
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  bool v2; // bl

  v0 = *(_QWORD *)(W32GetSessionState() + 96) + 24256LL;
  GreAcquirePushLockShared(v0);
  v1 = *(_QWORD *)(W32GetSessionState() + 96);
  v2 = *(_QWORD *)(v1 + 24192) == PsGetCurrentProcess();
  if ( v0 )
  {
    GreReleasePushLockShared(v0);
  }
  return v2;
}
