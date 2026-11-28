/*
 * XREFs of ReadConsoleInternal @ 0x1800DE9D8
 * Callers:
 *     ReadConsoleW @ 0x1800DE980 (ReadConsoleW.c)
 *     ReadConsoleA @ 0x18015C560 (ReadConsoleA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800DEC10 (ConsoleCallServerGeneric.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ReadConsoleInternal(
        HANDLE FileHandle,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        char a6)
{
  _DWORD *v10; // rbx
  unsigned __int16 v11; // di
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // edx
  int v16; // ecx
  unsigned int v17; // [rsp+68h] [rbp-E0h]
  __int64 v18; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+78h] [rbp-D0h]
  __int64 v20[2]; // [rsp+80h] [rbp-C8h] BYREF
  int v21; // [rsp+90h] [rbp-B8h]
  __int64 v22; // [rsp+98h] [rbp-B0h]
  __int64 v23; // [rsp+A0h] [rbp-A8h]
  _BYTE v24[80]; // [rsp+B0h] [rbp-98h] BYREF

  v10 = a5;
  HIDWORD(v18) = 0;
  if ( ExeNameInitialized )
  {
    RtlAcquireSRWLockShared(&ExeNameLock);
    v11 = ExeNameLength;
    if ( (unsigned __int16)ExeNameLength >= 0x28u )
      v11 = 40;
    memcpy_0(v24, &ExeNameBuffer, 2LL * v11);
    RtlReleaseSRWLockShared(&ExeNameLock);
  }
  else
  {
    v11 = 0;
  }
  v12 = 2 * a3;
  if ( !a6 )
    v12 = a3;
  v17 = v12;
  v13 = 0;
  if ( a6 && a5 && *a5 == 16 )
  {
    v14 = a5[1];
    if ( v14 > a3 )
      return 3221225485LL;
    v13 = 2 * v14;
  }
  else
  {
    v10 = 0LL;
    v23 = 0LL;
  }
  v20[1] = (__int64)v24;
  LODWORD(v20[0]) = 2 * v11;
  v22 = a2;
  v21 = v13;
  v19 = a2;
  LODWORD(v18) = v12;
  v16 = ConsoleCallServerGeneric(FileHandle, 20, (__int64)v20, 2, (__int64)&v18, 1);
  if ( v16 >= 0 )
  {
    *a4 = v17;
    if ( a6 )
    {
      *a4 = v17 >> 1;
      if ( v10 )
        v10[3] = 0;
    }
  }
  if ( v16 == 257 || v16 == -1073741536 )
  {
    NtYieldExecution();
    return (unsigned int)-1073741536;
  }
  return (unsigned int)v16;
}
