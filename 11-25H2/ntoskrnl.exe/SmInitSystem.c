/*
 * XREFs of SmInitSystem
 * Callers:
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 * Callees:
 *     EtwRegister
 *     SmGlobalsInitialize
 *     SmGlobalsStart
 *     SmpSystemStoreCreate
 */

__int64 __fastcall SmInitSystem(int a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)PspSystemPartition + 3);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( EtwRegister(&SmEventProvider, SmEtwEnableCallback, 0LL, &qword_140E28A68) >= 0 )
      {
        dword_140E28A70 |= 1u;
        dword_140E28A74 = 64;
      }
    }
    else if ( a1 == 2 && (*(_DWORD *)(v2 + 2224) & 3) != 0 )
    {
      SmpSystemStoreCreate(*((_QWORD *)PspSystemPartition + 3));
    }
  }
  else
  {
    SmGlobalsInitialize((__int64)&SmGlobals);
    result = SmGlobalsStart((__int64)&SmGlobals);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_QWORD *)(v2 + 2224) = SmGlobals;
  }
  dword_140E28A88 = a1 + 1;
  return 0LL;
}
