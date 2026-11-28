/*
 * XREFs of IppPathSetStartOrContinueTimer @ 0x140044388
 * Callers:
 *     IppPathSetTimeout @ 0x140045888 (IppPathSetTimeout.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppPathSetStartOrContinueTimer(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r11d
  unsigned int v5; // edx
  __int64 result; // rax
  int v8; // r9d
  __int64 v9; // rdx
  int v10; // r8d

  v3 = a1[81];
  v5 = a1[91];
  result = 2 * v3;
  if ( v5 >= (unsigned int)result )
    v8 = 2;
  else
    v8 = v5 >= v3;
  if ( v8 == 2 || a1[93] )
  {
    v9 = a2 + 1;
    if ( a2 == -1 )
      v9 = 1LL;
  }
  else
  {
    result = 1LL;
    if ( v8 != 1 )
      return result;
    v9 = a2 + 60;
    if ( a2 == -60 )
      v9 = 1LL;
  }
  v10 = a1[80];
  if ( !v10 || (int)v9 - v10 < 0 )
  {
    a1[80] = v9;
    if ( a3 )
      return IppTimerUpdateNextExpirationTick(a2, v9);
  }
  return result;
}
