/*
 * XREFs of ExpCaptureWnfStateName
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfSubscribeWnfStateChange
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateNameInformation
 *     NtUnsubscribeWnfStateChange
 * Callees:
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpCaptureWnfStateName(__int64 *Source, unsigned __int64 *a2, char a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 Destination; // [rsp+38h] [rbp+10h] BYREF

  Destination = 0LL;
  if ( a3 )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Source < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)Source;
    }
    RtlCopyVolatileMemory(&Destination, (const volatile void *)v10, 8uLL);
    v4 = Destination;
  }
  else
  {
    v4 = *Source;
  }
  v5 = v4 ^ 0x41C64E6DA3BC0074LL;
  *a2 = v5;
  if ( (v5 & 0xF) != 1 )
  {
    return 3221225485LL;
  }
  v6 = (v5 >> 6) & 0xF;
  v7 = (v5 >> 10) & 1;
  v8 = (v5 >> 4) & 3;
  if ( (_DWORD)v8 != 3 && (_DWORD)v8 && (unsigned int)(v8 - 1) >= 2 )
  {
    return 3221225485LL;
  }
  if ( (_DWORD)v6 != 5 && (unsigned int)v6 > 2 && (unsigned int)(v6 - 3) > 1
    || (_DWORD)v7 && ((v6 & 0xFFFFFFF9) != 0 || (_DWORD)v6 == 6) )
  {
    return 3221225485LL;
  }
  else
  {
    return 0LL;
  }
}
