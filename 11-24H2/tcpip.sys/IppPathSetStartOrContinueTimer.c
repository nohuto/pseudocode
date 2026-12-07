/*
 * XREFs of IppPathSetStartOrContinueTimer
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     IppPathSetTimeout
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 */

void __fastcall IppPathSetStartOrContinueTimer(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r11d
  unsigned int v5; // edx
  int v7; // r9d
  unsigned int v8; // edx
  int v9; // r8d

  v3 = a1[81];
  v5 = a1[91];
  if ( v5 >= 2 * v3 )
  {
    v7 = 2;
  }
  else
  {
    v7 = v5 >= v3;
  }
  if ( v7 == 2 || a1[93] )
  {
    v8 = a2 + 1;
    if ( a2 == -1 )
    {
      v8 = 1;
    }
  }
  else
  {
    if ( v7 != 1 )
    {
      return;
    }
    v8 = a2 + 60;
    if ( a2 == -60 )
    {
      v8 = 1;
    }
  }
  v9 = a1[80];
  if ( !v9 || (int)(v8 - v9) < 0 )
  {
    a1[80] = v8;
    if ( a3 )
    {
      IppTimerUpdateNextExpirationTick(a2, v8);
    }
  }
}
