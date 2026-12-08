/*
 * XREFs of ExpWnfGenerateStateName
 * Callers:
 *     NtCreateWnfStateName
 * Callees:
 *     ExpWnfAllocateNextPersistentNameSequence
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall ExpWnfGenerateStateName(unsigned __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  unsigned __int8 v5; // di
  int v7; // ebx
  _EJOB *v8; // rax
  volatile signed __int64 *CurrentServerSiloGlobals; // rax
  _EJOB *v10; // r10
  signed __int64 v11; // rdx
  bool v12; // zf
  unsigned __int64 v13; // rdx
  __int64 result; // rax
  unsigned __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v15[0] = 0LL;
  v4 = a4;
  v5 = a3;
  v7 = a2;
  if ( (unsigned int)(a3 - 4) > 1 )
  {
    PsGetCurrentServerSilo();
    CurrentServerSiloGlobals = (volatile signed __int64 *)PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v8 = (_EJOB *)PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
    CurrentServerSiloGlobals = (volatile signed __int64 *)PsGetServerSiloGlobals(v8);
  }
  if ( (unsigned int)(v7 - 2) > 1 )
  {
    result = ExpWnfAllocateNextPersistentNameSequence(v10, v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = v15[0];
  }
  else
  {
    do
    {
      v11 = _InterlockedExchangeAdd64(CurrentServerSiloGlobals + 116, 1uLL);
      v12 = v11 == -1;
      v13 = v11 + 1;
      v15[0] = v13;
    }
    while ( v12 );
  }
  if ( (v13 & 0xFFE0000000000000uLL) != 0 )
  {
    return 3221225473LL;
  }
  *a1 = (v13 << 11) | (v4 != 0 ? 0x400 : 0) | (16 * (_BYTE)v7) & 0x30 ^ (unsigned __int64)((v5 << 6) & 0x3C0) ^ 1;
  return 0LL;
}
