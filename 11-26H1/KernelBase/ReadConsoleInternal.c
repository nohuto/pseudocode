/*
 * XREFs of ReadConsoleInternal @ 0x180118C80
 * Callers:
 *     ReadConsoleW @ 0x180118C30 (ReadConsoleW.c)
 *     ReadConsoleA @ 0x180161180 (ReadConsoleA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800DE6B0 (ConsoleCallServerGeneric.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ReadConsoleInternal(
        HANDLE FileHandle,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        unsigned __int8 a6)
{
  _DWORD *v10; // rbx
  unsigned __int16 v11; // di
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // eax
  NTSTATUS v16; // ecx
  unsigned int v17; // eax
  _OWORD v18[2]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+78h] [rbp-D0h]
  __int64 v21[2]; // [rsp+80h] [rbp-C8h] BYREF
  int v22; // [rsp+90h] [rbp-B8h]
  __int64 v23; // [rsp+98h] [rbp-B0h]
  __int64 v24; // [rsp+A0h] [rbp-A8h]
  _BYTE v25[80]; // [rsp+B0h] [rbp-98h] BYREF

  v10 = a5;
  memset(v18, 0, sizeof(v18));
  HIDWORD(v19) = 0;
  WORD4(v18[0]) = a6;
  if ( ExeNameInitialized )
  {
    RtlAcquireSRWLockShared(&ExeNameLock);
    v11 = ExeNameLength;
    if ( (unsigned __int16)ExeNameLength >= 0x28u )
      v11 = 40;
    memcpy_0(v25, &gExeNameBuffer, 2LL * v11);
    RtlReleaseSRWLockShared(&ExeNameLock);
  }
  else
  {
    v11 = 0;
  }
  WORD5(v18[0]) = v11;
  v12 = 2 * a3;
  if ( !a6 )
    v12 = a3;
  DWORD2(v18[1]) = v12;
  v13 = 0;
  *(_QWORD *)((char *)v18 + 12) = 0LL;
  DWORD1(v18[1]) = 0;
  if ( a6 && a5 && *a5 == 16 )
  {
    v14 = a5[1];
    if ( v14 > a3 )
      return 3221225485LL;
    v13 = 2 * v14;
    HIDWORD(v18[0]) = 2 * v14;
    LODWORD(v18[1]) = a5[2];
  }
  else
  {
    v10 = 0LL;
    v24 = 0LL;
  }
  v21[1] = (__int64)v25;
  LODWORD(v21[0]) = 2 * v11;
  v23 = a2;
  v22 = v13;
  v20 = a2;
  LODWORD(v19) = v12;
  v16 = ConsoleCallServerGeneric(FileHandle, 0LL, v18, 16777221, 20, (__int64)v21, 2u, (__int64)&v19, 1u);
  if ( v16 >= 0 )
  {
    v17 = DWORD2(v18[1]);
    *a4 = DWORD2(v18[1]);
    if ( a6 )
    {
      *a4 = v17 >> 1;
      if ( v10 )
        v10[3] = DWORD1(v18[1]);
    }
  }
  if ( v16 == 257 || v16 == -1073741536 )
  {
    NtYieldExecution();
    return (unsigned int)-1073741536;
  }
  return (unsigned int)v16;
}
