/*
 * XREFs of EnableHalftone
 * Callers:
 *     <none>
 * Callees:
 *     HT_InitializeSessionGlobals
 *     HT_InitSaneLimits
 *     HT_UninitializeSessionGlobals
 */

__int64 __fastcall EnableHalftone(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  HSEMAPHORE Semaphore; // rax
  __int64 v4; // rcx
  HSEMAPHORE v5; // rax
  HSEMAPHORE v6; // rax

  if ( (unsigned int)HT_InitializeSessionGlobals(a1) )
  {
    v2 = *(_QWORD *)(W32GetSessionState(v1) + 112);
    Semaphore = EngCreateSemaphore();
    *(_QWORD *)(v2 + 24) = Semaphore;
    if ( Semaphore )
    {
      *(_QWORD *)(v2 + 48) = 0LL;
      *(_QWORD *)(v2 + 60) = 0LL;
      *(_DWORD *)(v2 + 56) = 0;
      v5 = EngCreateSemaphore();
      *(_QWORD *)(v2 + 8) = v5;
      if ( v5 )
      {
        *(_WORD *)(v2 + 68) = 0;
        v6 = EngCreateSemaphore();
        *(_QWORD *)(v2 + 16) = v6;
        if ( v6 )
        {
          *(_WORD *)(v2 + 70) = 0;
          HT_InitSaneLimits(v4);
          return 1LL;
        }
      }
    }
    HT_UninitializeSessionGlobals(v4);
  }
  return 0LL;
}
