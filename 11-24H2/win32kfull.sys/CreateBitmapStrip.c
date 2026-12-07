/*
 * XREFs of CreateBitmapStrip
 * Callers:
 *     xxxSetWindowNCMetrics
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     CleanupOEMBitmaps
 *     CreateGlobalDpiBitmapStrip
 *     GreTextInitialized
 */

__int64 CreateBitmapStrip()
{
  __int64 v0; // rcx
  __int64 v2; // rcx
  int v3; // ebp
  __int64 v4; // rsi
  __int64 v5; // rbx
  int i; // edi

  if ( !(unsigned int)GreTextInitialized() )
  {
    return 1LL;
  }
  CleanupOEMBitmaps(v0);
  v3 = 0;
  v4 = W32GetUserSessionState(v2) + 44352;
  v5 = v4;
  for ( i = 29; i < 39; i += 2 )
  {
    if ( *(_QWORD *)v5 )
    {
      HMAssignmentUnlock(v4 + 16LL * v3);
    }
    *(_DWORD *)(v5 + 8) = i;
    ++v3;
    v5 += 16LL;
  }
  return CreateGlobalDpiBitmapStrip(0LL);
}
