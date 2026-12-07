/*
 * XREFs of ?FlushCaptionCacheForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     HMAssignmentUnlock
 */

void __fastcall FlushCaptionCacheForProcess(struct tagPROCESSINFO *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 *v8; // rdi

  v4 = 5LL;
  v6 = W32GetUserSessionState(a1, a2, a3) + 44352;
  v8 = (__int64 *)v6;
  do
  {
    if ( *(_QWORD *)v6 )
    {
      if ( *(struct tagPROCESSINFO **)(*(_QWORD *)v6 + 24LL) == a1 )
      {
        HMAssignmentUnlock(v8, v5, v7);
      }
    }
    v8 += 2;
    v6 += 16LL;
    --v4;
  }
  while ( v4 );
}
