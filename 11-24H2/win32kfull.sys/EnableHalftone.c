/*
 * XREFs of EnableHalftone
 * Callers:
 *     <none>
 * Callees:
 *     HT_InitializeSessionGlobals
 *     HT_InitSaneLimits
 *     HT_UninitializeSessionGlobals
 */

__int64 __fastcall EnableHalftone(int a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // rbx
  HSEMAPHORE Semaphore; // rax
  int v6; // edx
  int v7; // ecx
  HSEMAPHORE v8; // rax
  HSEMAPHORE v9; // rax

  if ( (unsigned int)HT_InitializeSessionGlobals(a1, a2) )
  {
    v4 = *(_QWORD *)(W32GetSessionState(v3, v2) + 112);
    Semaphore = EngCreateSemaphore();
    *(_QWORD *)(v4 + 24) = Semaphore;
    if ( Semaphore )
    {
      *(_QWORD *)(v4 + 48) = 0LL;
      *(_QWORD *)(v4 + 60) = 0LL;
      *(_DWORD *)(v4 + 56) = 0;
      v8 = EngCreateSemaphore();
      *(_QWORD *)(v4 + 8) = v8;
      if ( v8 )
      {
        *(_WORD *)(v4 + 68) = 0;
        v9 = EngCreateSemaphore();
        *(_QWORD *)(v4 + 16) = v9;
        if ( v9 )
        {
          *(_WORD *)(v4 + 70) = 0;
          HT_InitSaneLimits(v7, v6);
          return 1LL;
        }
      }
    }
    HT_UninitializeSessionGlobals(v7, v6);
  }
  return 0LL;
}
