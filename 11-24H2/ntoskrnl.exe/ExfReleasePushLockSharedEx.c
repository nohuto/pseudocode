/*
 * XREFs of ExfReleasePushLockSharedEx
 * Callers:
 *     ExReleaseAutoExpandPushLockShared
 * Callees:
 *     ExpWakePushLock
 */

__int64 __fastcall ExfReleasePushLockSharedEx(signed __int64 *a1, __int64 *a2)
{
  signed __int64 v3; // rcx
  signed __int64 v4; // r8
  bool v5; // zf
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 i; // rax
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-18h]

  CurrentThread = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    DWORD2(v11) = CurrentThread->WaitBlock[0].SpareLong;
    *a2 = 0LL;
    *(_QWORD *)&v11 = __rdtsc();
  }
  _m_prefetchw(a1);
  v3 = *a1;
  while ( (v3 & 2) == 0 )
  {
    v4 = 0LL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
    {
      v4 = v3 - 16;
    }
    result = _InterlockedCompareExchange64(a1, v4, v3);
    v5 = v3 == result;
    v3 = result;
    if ( v5 )
    {
      if ( a2 )
      {
        result = __rdtsc();
        if ( CurrentThread->WaitBlock[0].SpareLong == DWORD2(v11) )
        {
          result -= v11;
          *a2 = result;
        }
      }
      return result;
    }
  }
  if ( (v3 & 8) != 0 )
  {
    for ( i = v3 & 0xFFFFFFFFFFFFFFF0uLL; ; i = *(_QWORD *)(i + 24) )
    {
      v10 = *(_QWORD *)(i + 32);
      if ( v10 )
      {
        break;
      }
    }
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 48));
    if ( (int)result > 0 )
    {
      return result;
    }
    v7 = -9LL;
  }
  else
  {
    v7 = -1LL;
  }
  while ( 1 )
  {
    if ( (v3 & 4) != 0 || (v8 = v7 + 4, (v3 & 2) == 0) )
    {
      v8 = v7;
    }
    result = _InterlockedCompareExchange64(a1, v8 + v3, v3);
    if ( v3 == result )
    {
      break;
    }
    v3 = result;
  }
  if ( (v3 & 6) == 2 )
  {
    return ExpWakePushLock(a1);
  }
  return result;
}
