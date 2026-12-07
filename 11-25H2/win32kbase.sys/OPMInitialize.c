/*
 * XREFs of OPMInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0COPM@@QEAA@PEAJ@Z
 */

__int64 __fastcall OPMInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v6; // rsi
  COPM *Pool2; // rax
  COPM *v8; // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 0;
  v10 = 0;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  Pool2 = (COPM *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x40uLL, 'MPOG');
  if ( Pool2 )
  {
    v8 = COPM::COPM(Pool2, &v10);
    v5 = v10;
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)(v6 + 3648) = v8;
  if ( !v8 )
  {
    return 3221225495LL;
  }
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  return v4;
}
