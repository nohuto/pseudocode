/*
 * XREFs of ?FlushCaptionCacheForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     HMAssignmentUnlock
 */

void __fastcall FlushCaptionCacheForProcess(struct tagPROCESSINFO *a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 *v7; // rdi

  v3 = 5LL;
  v5 = W32GetUserSessionState(a1, a2) + 44352;
  v7 = (__int64 *)v5;
  do
  {
    if ( *(_QWORD *)v5 )
    {
      if ( *(struct tagPROCESSINFO **)(*(_QWORD *)v5 + 24LL) == a1 )
      {
        HMAssignmentUnlock(v7, v4, v6);
      }
    }
    v7 += 2;
    v5 += 16LL;
    --v3;
  }
  while ( v3 );
}
