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

__int64 __fastcall CreateBitmapStrip(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rbx
  int i; // edi

  if ( !(unsigned int)GreTextInitialized(a1, a2) )
  {
    return 1LL;
  }
  CleanupOEMBitmaps(v3, v2);
  v7 = 0;
  v9 = W32GetUserSessionState(v6, v5) + 44352;
  v10 = v9;
  for ( i = 29; i < 39; i += 2 )
  {
    if ( *(_QWORD *)v10 )
    {
      HMAssignmentUnlock(v9 + 16LL * v7);
    }
    *(_DWORD *)(v10 + 8) = i;
    ++v7;
    v10 += 16LL;
  }
  return CreateGlobalDpiBitmapStrip(0LL, v8);
}
