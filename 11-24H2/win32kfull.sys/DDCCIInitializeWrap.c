/*
 * XREFs of DDCCIInitializeWrap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DDCCIInitializeWrap(int a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v7 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'c2iG');
  v5 = Pool2;
  if ( Pool2 )
  {
    OPM::CMutex::CMutex((__int64)Pool2, (__int64)&v7);
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = -1071774324;
    OPM::CMutex::CMutex((__int64)(v5 + 4), (__int64)&v7);
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(v3 + 128) = v5;
  if ( v5 )
  {
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
