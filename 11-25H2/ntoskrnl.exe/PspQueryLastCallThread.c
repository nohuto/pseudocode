/*
 * XREFs of PspQueryLastCallThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PspQueryLastCallThread(PETHREAD a1, __int64 a2, int a3, int *a4)
{
  LONG SpareLong; // r11d
  void *FirstArgument; // rbx
  __int16 SystemCallNumber; // di
  unsigned __int64 v7; // rcx
  int v8; // eax
  signed __int32 v10[4]; // [rsp+0h] [rbp-28h] BYREF
  __int64 WaitTime; // [rsp+10h] [rbp-18h]

  if ( ((a3 - 16) & 0xFFFFFFF7) != 0 )
  {
    return 3221225476LL;
  }
  if ( a1 == KeGetCurrentThread() )
  {
    return 3221225485LL;
  }
  SpareLong = a1->WaitBlock[0].SpareLong;
  _InterlockedOr(v10, 0);
  if ( a1->WaitBlockFill6[68] != 5 )
  {
    return 3221225473LL;
  }
  if ( a1->PreviousMode != 1 )
  {
    return 3221225473LL;
  }
  FirstArgument = a1->FirstArgument;
  SystemCallNumber = a1->SystemCallNumber;
  WaitTime = a1->WaitTime;
  _InterlockedOr(v10, 0);
  if ( SpareLong != a1->WaitBlock[0].SpareLong )
  {
    return 3221225473LL;
  }
  v7 = KeMaximumIncrement * (unsigned __int64)(unsigned int)(SharedUserData.TickCount.LowPart - WaitTime);
  *(_QWORD *)a2 = FirstArgument;
  *(_WORD *)(a2 + 8) = SystemCallNumber;
  v8 = 16;
  if ( a3 != 16 )
  {
    *(_QWORD *)(a2 + 16) = v7;
  }
  if ( a4 )
  {
    if ( a3 != 16 )
    {
      v8 = 24;
    }
    *a4 = v8;
  }
  return 0LL;
}
