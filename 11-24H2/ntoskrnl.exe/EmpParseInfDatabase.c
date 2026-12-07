/*
 * XREFs of EmpParseInfDatabase
 * Callers:
 *     EmInitSystem
 * Callees:
 *     CmpFreeLineList
 *     CmpParseInfBuffer
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRules
 *     EmpParseStrings
 *     EmpParseTargetRules
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EmpParseInfDatabase(const char *a1, unsigned int a2)
{
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rbx
  __int64 ***v7; // rax
  __int64 ***v8; // rdi
  int v9; // ebx
  __int64 **v10; // rsi
  __int64 *v11; // rbp
  __int64 *v12; // rcx
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = KeAbPreAcquire((__int64)&EmpParseLock, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&EmpParseLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpParseLock, (char *)v4, (__int64)&EmpParseLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v14 = 0;
  v7 = (__int64 ***)CmpParseInfBuffer(a1, a2, &v14);
  v8 = v7;
  if ( v7 )
  {
    v9 = EmpParseEntryTypes(v7);
    if ( v9 >= 0 )
    {
      v9 = EmpParseCallbacks(v8);
      if ( v9 >= 0 )
      {
        v9 = EmpParseRules(v8);
        if ( v9 >= 0 )
        {
          v9 = EmpParseStrings(v8);
          if ( v9 >= 0 )
          {
            v9 = EmpParseTargetRules(v8);
          }
        }
      }
    }
    v10 = *v8;
    if ( *v8 )
    {
      do
      {
        v11 = *v10;
        if ( *((_BYTE *)v10 + 24) )
        {
          v12 = v10[1];
          if ( v12 )
          {
            ExFreePoolWithTag(v12, 0);
          }
        }
        CmpFreeLineList(v10[2]);
        ExFreePoolWithTag(v10, 0);
        v10 = (__int64 **)v11;
      }
      while ( v11 );
    }
    ExFreePoolWithTag(v8, 0);
  }
  else
  {
    v9 = -1073741816;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpParseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpParseLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpParseLock);
  return (unsigned int)v9;
}
