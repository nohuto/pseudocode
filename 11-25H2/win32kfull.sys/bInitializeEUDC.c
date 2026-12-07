/*
 * XREFs of ?bInitializeEUDC@@YAHXZ
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall bInitializeEUDC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  *(_WORD *)(v2 + 13544) = 0;
  GreInitializePushLock(v2 + 13480);
  result = GreCreateSemaphore();
  *(_QWORD *)(v2 + 13488) = result;
  if ( result )
  {
    GreInitializePushLock(v2 + 13496);
    result = 1LL;
    *(_QWORD *)(v2 + 14080) = 0LL;
    *(_DWORD *)(v2 + 14072) = 1;
  }
  return result;
}
